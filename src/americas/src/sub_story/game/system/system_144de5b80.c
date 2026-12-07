#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144de5b80.h"

int8_t sub_144de5b80(struct s_144de5b80_0 *a1)
{
    uint64_t v1, v2;
    uint8_t v3;

    if (a1->f0x28_8 != 1) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x29_8 == 1), 0)) {
        a1->f0x29_8 = 0;
        return 1;
    }
    a1->f0x28_8 = 0;
    if (a1->f0x38_64 != 0) {
        v1 = sub_144de5b80(a1->f0x30_64);
        a1->f0x28_8 = a1->f0x28_8 | (uint8_t)v1;
        v2 = sub_144de5b80(a1->f0x38_64);
        v3 = (uint8_t)v2 | a1->f0x28_8;
        a1->f0x28_8 = v3;
        return v3;
    }
    return 0;
}
