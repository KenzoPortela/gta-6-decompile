#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141b8b780.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/control/control_1408fec60.h"

void sub_141b8b780(struct s_141b8b780_0 *a1, struct s_141b8b780_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8;

    a1->f0x38_32 = 0;
    v1 = a2->f0x8_32 - 1;
    if (v1 > 3) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)(g_1464726e8 + ((uint64_t)v1 << 2));
        a1->f0x38_32 = v3;
        a1->f0x3d_8 = (uint32_t)0x1010000 >> ((uint8_t)(v1 << 3) & 0x1f);
        v2 = v3;
    }
    v4 = a2->f0x10_32 - 1;
    if (__builtin_expect(!!(v4 < 5), 0)) {
        switch ((uint64_t)v4) {
        case 0:
            v2 = v2 | 2;
            a1->f0x38_32 = v2;
            goto L_b3;
        case 1:
            v2 = v2 | 1;
            a1->f0x38_32 = v2;
            goto L_b3;
        case 2:
            v2 = v2 | 8;
            a1->f0x38_32 = v2;
            goto L_b3;
        case 3:
            v2 = v2 | 4;
            break;
        case 4:
            v2 = v2 | 0x800000;
            break;
        default:
            __unreachable();
        }
        a1->f0x38_32 = v2;
        a1->f0x3d_8 = 0;
    }
L_b3:
    v5 = a2->f0xc_32;
    if (__builtin_expect(!!(v5 != 2), 0)) {
        if (v5 == 1) {
            v6 = v2 | 0x1000;
            a1->f0x38_32 = v6;
            v2 = v6;
        }
    } else {
        v7 = v2 | 0x1000;
        a1->f0x38_32 = v7;
        a1->f0x3d_8 = 1;
        v2 = v7;
    }
    if (a2->f0x14_32 == 1) {
        v8 = v2 | 0x2000;
        a1->f0x38_32 = v8;
        v2 = v8;
    }
    if (__builtin_expect(!!(a2->f0x18_32 == 1), 0)) {
        a1->f0x38_32 = v2 | 0x10000;
        a1->f0x3d_8 = 1;
    }
    return;
}
