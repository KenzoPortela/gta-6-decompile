#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14206ab80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/peds/peds_140ba9370.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"

void sub_14206ab80(struct s_14206ab80_0 *a1)
{
    uint32_t v1, v6;
    uint64_t v2, v10, v11, v12;
    struct s_14206ab80_32 *v3;
    uint8_t v4;
    struct s_14206ab80_33 *v5;
    struct s_14206ab80_34 *v7;
    struct s_14206ab80_35 *v8;
    uint128_t v9;
    uint8_t local_b8[92];

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = sub_144dc06d0(a1->f0x1a20_32, v1);
    if ((uint32_t)v2 < *(uint32_u *)&g_14a950b6c) {
        return;
    }
    v3 = (struct s_14206ab80_32 *)sub_145451dc0(a1);
    v4 = v3->f0x450_8;
    if ((v4 & 0x10) == 0) {
        v5 = (struct s_14206ab80_33 *)sub_140a404f0(v3->f0x344_32);
        if (v5 == NULL) {
            return;
        }
    } else {
        if ((v4 & 8) != 0) {
            return;
        }
        v5 = ((struct s_1403930b0_47 *)(((char *)((void *)v3)) + 584));
    }
    if ((v5->f0x32_8 & 4) == 0) {
        return;
    }
    v6 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v7 = (struct s_14206ab80_34 *)sub_144dd79f0(v6);
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_14206ab80_35 *)v7->f0x11e8_64;
    if (v8 == NULL) {
        return;
    }
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b8))->ctor_5();
    if ((uint8_t)sub_145156580(v8->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v8->f0x2760_8, *(uint32_u *)&local_b8[64], *(uint32_u *)&local_b8[88]) == 0) {
        return;
    }
    v9 = *(uint32_u *)&g_14a950a5c;
    if ((v_fcmp_uge32x4(*(uint128_t *)(((char *)((void *)v8)) + 0x2810), v_shuffle32x4(v9, v9, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v10 = sub_144e6ea40(v6);
        if (v10 != 0) {
            a1->f0x1a20_32 = v1;
            v11 = *(uint64_u *)&g_146df5b88;
            v12 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
            *(uint64_u *)&g_146df5b88 = v12;
            if (!((float)(int32_t)((uint32_t)v12 & 0x7fff) * 3.051851e-5f > a1->f0x173c_f32)) {
                sub_140437e10(((struct s_140437e10_0 *)(sub_144e6e9f0(((void *)(v10))))), 0xd2668e2a, 0);
            }
        }
    }
    return;
}
