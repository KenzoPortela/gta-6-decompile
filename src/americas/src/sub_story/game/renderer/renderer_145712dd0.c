#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145712dd0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"

uint64_t sub_145712dd0(struct s_145712dd0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v2, v3;

    v1 = a1->f0x518_64;
    if (((uint8_t)v1 & 1) == 0) {
        v1 = v1 | 1;
        a1->f0x518_64 = v1;
    }
    a1->f0x778_32 = a2;
    if (__builtin_expect(!!(a2 == 18), 1)) {
        if (__builtin_expect(!!(!((v1 >> 33) & 1)), 0)) {
            v2 = 0x200000000;
            v1 = v1 | v2;
            a1->f0x518_64 = v1;
        }
    } else if (a2 == 3 && !((v1 >> 38) & 1)) {
        v3 = 0x4000000000;
        v1 = v1 | v3;
        a1->f0x518_64 = v1;
    }
    if ((a3 & 1) != 0) {
        v1 = a1->f0x530_64;
        if (!((v1 >> 11) & 1)) {
            v1 = v1 | 0x800;
            a1->f0x530_64 = v1;
        }
    }
    return v1;
}
