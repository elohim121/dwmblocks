//Modify this file to change what commands output to your statusbar, and recompile using the make command.
static const Block blocks[] = {
	/*Icon*/	/*Command*/		/*Update Interval*/	/*Update Signal*/
	{"", "sb-memory",		10,		1},
	{"", "sb-clock",		60,		2},
	{"", "sb-battery",	5,		3},
	{"", "sb-internet", 5,		4},
};


//sets delimiter between status commands. NULL character ('\0') means no delimiter.
static char delim[] = " | ";
static unsigned int delimLen = 5;
