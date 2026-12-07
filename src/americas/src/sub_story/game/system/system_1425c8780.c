#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1425c8780.h"
#include "americas/src/sub_story/game/system/system_1425c8730.h"

void sub_1425c8780(uint64_t a1, struct s_1425c8780_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
        a2->f0x10_64 = 0;
        *(uint64_u *)((void *)a2 + 24) = 0x1c0000001c;
        *(uint64_u *)((void *)a2 + 32) = 0x10000000100;
        a2->f0x28_64 = 0xffff000000000000;
    }
    return;
}
