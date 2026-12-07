#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417fbc60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/scene/scene_14308abd0.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1417fbc60(struct s_1417fbc60_0 *a1, struct s_1417fbc60_1 *a2, uint64_t a3)
{
    uint32_t v1, v10, v11, v13, v14, v15;
    uint64_t v2, v9, v19;
    struct s_1417fbc60_33 *v3;
    struct s_140264ac0_0 *v4;
    uint16_t v5, v7;
    void *v6, *v8, *v18;
    uint8_t v12;
    struct s_14308bdd0_0 *v16;
    struct s_1417fbc60_34 *v17;
    uint8_t local_2a;
    uint8_t local_29;

    v1 = a1->f0x9c_32;
    v2 = sub_144e6ea40(v1);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_1417fbc60_33 *)sub_144f12500(v1);
    if (v3 != NULL) {
        v3->f0x21b_8 = v3->f0x21b_8 | 0x40;
    }
    v4 = (struct s_140264ac0_0 *)sub_144e6e9f0(v2);
    v5 = a2->f0x18_16;
    if (v5 != 0) {
        v6 = (void *)a2->f0x10_64;
        v7 = v5;
        v8 = v6;
        v9 = a3;
        do {
            v10 = *(uint32_u *)v6;
            if (v10 != (uint32_t)a3) {
                sub_140264ac0(v4, v10, v6 + 4, 1);
                v7 = a2->f0x18_16;
                v8 = (void *)a2->f0x10_64;
                v9 = __clobbered_r8;
            }
            v6 = v6 + 8;
        } while ((uint64_t)v6 != (uint64_t)v8 + ((uint64_t)v7 << 3));
        a3 = v9;
    }
    v11 = a2->f0x4_32;
    if (((uint8_t)v11 & 1) == 0) {
        v12 = v11;
    } else {
        local_29 = 1;
        sub_140264ac0(v4, 0x6dfbf0e3, &local_29, 1);
        v12 = a2->f0x4_32;
        a3 = __clobbered_r8;
    }
    if ((v12 & 2) != 0) {
        local_2a = 1;
        sub_140264ac0(v4, 0x21caa9ee, &local_2a, 1);
        a3 = __clobbered_r8;
    }
    v13 = a2->f0x8_32;
    v14 = a1->f0x9c_32;
    if (v13 == -1) {
        v15 = v14;
    } else if (sub_144da10f0(v14) == 0) {
        v15 = v14;
    } else {
        v16 = (struct s_14308bdd0_0 *)sub_140d6b730(v14, 0, 0);
        if (v16 == NULL) {
            v15 = v14;
            a3 = __clobbered_r8;
        } else {
            sub_14308bdd0(v16, v13);
            v15 = a1->f0x9c_32;
            a3 = __clobbered_r8;
        }
    }
    v17 = (struct s_1417fbc60_34 *)sub_144d9f7c0(v15);
    if (v17 == NULL) {
        return;
    }
    v18 = (void *)v17 + 8144;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v19 = (__clobbered_r8 & 0xffffffffffffff00) | a2->f0x0_8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
            v19 = (uint32_t)v19;
        }
    } else {
        v19 = (a3 & 0xffffffffffffff00) | a2->f0x0_8;
    }
    sub_1431fd830(v18, 60, v19, ~(uint8_t)v19 & 0x3e);
    v17->f0x177_8 = v17->f0x177_8 | 4;
    return;
}
