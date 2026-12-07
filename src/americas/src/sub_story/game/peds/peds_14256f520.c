#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14256f520.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_145a76ba0.h"
#include "americas/src/sub_story/game/peds/peds_145a76bc0.h"

void sub_14256f520(uint64_t a1, struct s_14256f520_1 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145a76bc0(a2);
        sub_145a76ba0((void *)a2 + 88);
        a2->f0x70_64 = 0;
        a2->f0x78_32 = 0;
    }
    return;
}
