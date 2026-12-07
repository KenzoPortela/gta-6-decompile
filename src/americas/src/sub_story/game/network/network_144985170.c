#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144985170.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"

void sub_144985170(struct s_144db7a60_0 *a1, struct s_144985170_1 *a2)
{
    uint32_t v1, v2, v5, v9;
    struct s_144985170_33 *v3;
    struct s_144985170_34 *v4;
    uint8_t v6;
    bool v7;
    float v8;

    v1 = a2->f0x0_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = *(uint32_u *)(sub_144db7a60(a1) + 156);
    v3 = (struct s_144985170_33 *)sub_144d9f7c0(v2);
    v4 = (struct s_144985170_34 *)v3->f0x1eb0_64;
    if (v4 == NULL) {
        return;
    }
    v5 = v1 - 1;
    v6 = v1 != 3;
    v7 = v5 > 4;
    if (!v7) {
        switch ((uint64_t)v5) {
        case 0:
            v4->f0x58c_32 = 0x3e23d70a;
            v6 = 1;
            goto L_b12;
        case 1: case 4:
            v8 = v4->f0x58c_f32 - *(float_u *)&g_14abbef4c;
            v4->f0x58c_f32 = v8;
            if (__builtin_expect(!!(v8 > 0.0f), 1)) {
                v6 = 0;
            }
            break;
        case 2:
            break;
        case 3:
            v4->f0x58c_32 = 0x3e23d70a;
            v6 = 1;
            goto L_b15;
        default:
            __unreachable();
        }
    }
    if (__builtin_expect(!!(v1 - 4 >= 3), 1)) {
        if (v1 - 2 < 2) {
            a2->f0x19_8 = 0;
            goto L_b18;
        }
        if (v1 != 1) goto L_b18;
    L_b12:
        if ((a2->f0x4_32 | 2) != 3) {
            a2->f0x18_16 = 1;
            a2->f0x1a_8 = 1;
            goto L_b20;
        }
        a2->f0x1a_8 = 1;
        a2->f0x18_16 = 257;
        goto L_b20;
    }
L_b15:
    if (a2->f0x4_32 - 1 > 1) {
        a2->f0x19_8 = 0;
    } else {
        a2->f0x19_8 = 1;
    }
L_b18:
    if (__builtin_expect(!!(v7), 0)) {
        if (v1 != 6) {
            a2->f0x18_8 = 1;
        } else {
            a2->f0x1a_8 = 0;
            a2->f0x18_8 = 1;
        }
    } else {
        a2->f0x1a_8 = 1;
        a2->f0x18_8 = 1;
    }
L_b20:
    if (v6 != 0) {
        v9 = (v1 + 1) / 7;
        a2->f0x0_32 = v1 + (uint64_t)(v9 - (v9 << 3)) + 1;
    }
    a2->f0x8_64 = 0x3e23d70a3e23d70a;
    return;
}
