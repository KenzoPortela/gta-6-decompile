#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d9cb80.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"

void sub_142d9cb80(struct s_142d9cb80_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = a1->f0x90_64;
        if (v1 != 0) {
            ((fn_t)v1)(((uint64_t)a1 + 15) & 0xfffffffffffffff0); return;
        }
    }
    return;
}
