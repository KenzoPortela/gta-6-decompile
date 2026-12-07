#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b79c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/system/system_140b0a390.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/peds/peds_1452e3b70.h"

void class_14652f610__vf1(uint64_t a1, struct s_143b79c30_1 *a2, struct s_143b79c30_2 *a3)
{
    struct s_143b79c30_32 *v1;
    uint32_t v2, v3, v4, v8, v9, v10;
    struct s_143b79c30_33 *v5;
    struct s_143b79c30_34 *v6;
    struct s_143b79c30_35 *v7;
    uint64_t v11;
    struct s_140b0a390_0 *v12;
    void *v13;
    struct s_143b79c30_36 *v14;
    uint128_t v15;

    v1 = (struct s_143b79c30_32 *)a2->f0x78_64;
    if (v1 != NULL && v1->f0x10_32 == 254) {
        if (v1->f0xe5_8 == 1) {
            v2 = a3->f0x838_32;
            if (!((v2 >> 9) & 1)) {
                a3->f0x838_32 = v2 | 0x200;
            }
        }
        if (v1->f0xe6_8 == 1) {
            v3 = a3->f0x838_32;
            if (!((v3 >> 26) & 1)) {
                a3->f0x838_32 = v3 | 0x4000000;
            }
        }
        if (v1->f0xe7_8 == 1) {
            v4 = a3->f0x838_32;
            if (!((v4 >> 12) & 1)) {
                a3->f0x838_32 = v4 | 0x1000;
            }
        }
    }
    v5 = (struct s_143b79c30_33 *)a2->f0x8_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_143b79c30_34 *)sub_1452e3b70(v5->f0x9c_32);
    if (v6 == NULL) {
        v7 = (struct s_143b79c30_35 *)sub_144ef6380(v5->f0x9c_32);
        if (v7 == NULL) {
            v8 = 0;
            sub_14154fc60(a3, v8); return;
        }
        v9 = 0;
    } else {
        v10 = v6->f0x4_32;
        v7 = (struct s_143b79c30_35 *)sub_144ef6380(v5->f0x9c_32);
        if (v7 == NULL) {
            v8 = v10;
            sub_14154fc60(a3, v8); return;
        }
        if (v10 == 0x6411b6dc) {
            v11 = 0x6411b6dc;
            goto L_b21;
        }
        v9 = v10;
    }
    v12 = (struct s_140b0a390_0 *)v7->f0x40_64;
    if (v12 != NULL) {
        v13 = (void *)sub_140b0a390(v12, 0);
        if (v13 != NULL) {
            v9 = ((uint32_t (*)(FD_ANYARGS))VCALL(v13, 3))(v13)   == 2 ? 0x3580e65f : v9;
        }
    }
    v11 = v9;
L_b21:
    sub_14154fc60(a3, v11);
    v14 = (struct s_143b79c30_36 *)v7->f0x50_64;
    if (v14 != NULL) {
        v15 = v14->f0x4_64;
        a3->f0x9d8_64 = v_shuffle32x4(v15, v15, 1, 0, 6, 7);
    }
    return;
}
