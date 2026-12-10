set term x11
set title "Direction field for dN/dt = r N (1-N/k), r=0.05, k=50"
set xlabel "time"
set ylabel "Population"
set xrange [0:100]
set yrange [0:100]
set size square

plot "direction-field.dat" u 1:2:3:4 w vectors title ""
