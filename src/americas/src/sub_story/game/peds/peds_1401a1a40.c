#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401a1a40.h"
#include "americas/src/sub_story/game/system/system_1401a1a80.h"

uint64_t sub_1401a1a40(struct s_1401a1a40_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0xe8_64;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        if ((a1->f0xf0_8 & 1) == 0) {
            return sub_1401a1a80(a1->f0x44_32, a1->f0x48_64, a1->f0xd0_32);
        }
        v1 = a1->f0xe0_64;
    }
    return v1;
}
