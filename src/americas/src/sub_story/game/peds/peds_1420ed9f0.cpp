#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420ed9f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

int8_t class_146601190::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420ed9f0_32 *v1;
    uint32_t v2;
    struct s_1420ed9f0_33 *v3;
    uint64_t v4;
    uint8_t v5, v11;
    struct s_1420ed9f0_34 *v6;
    struct s_1420ed9f0_35 *v7;
    float v8, v9, v10, v13, v18;
    void *v12;
    uint128_t v14, v15, v16, v17;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[92];

    v1 = (struct s_1420ed9f0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1420ed9f0_33 *)sub_144da10f0(v2);
    if (v3 != NULL) {
        v4 = sub_144f3ea40(((struct class_146628a10 *)(v3->f0x650_64)), 442);
        if (v4 != 0) {
            v5 = 0;
            goto L_b7;
        }
    }
    if (this->f0x1c_8 != 0) {
        return 0;
    }
    v5 = 1;
    v4 = 0;
L_b7:
    v6 = (struct s_1420ed9f0_34 *)sub_144dd79f0(v2);
    if (v6 != NULL) {
        v7 = (struct s_1420ed9f0_35 *)v6->f0x11e8_64;
        if (v7 != NULL) {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_c8))->ctor_5();
            if ((uint8_t)sub_145156580(v7->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v7->f0x2760_8, *(uint32_u *)&local_c8[64], *(uint32_u *)&local_c8[88]) != 0) {
                local_e8 = u128(0x447a0000447a0000, 0x447a0000447a0000);
                sub_140e5d3b0(((struct s_140e5d3b0_0 *)(v7)), local_c8, 0, &local_e8);
                v8 = this->f0x18_f32;
                v9 = *(float_u *)local_c8;
                if (!(0.0f >= v8) && !(v8 >= v9)) {
                    return 0;
                }
                v10 = this->f0x14_f32;
                v11 = 1;
                if (0.0f > v10 || v9 >= v10) {
                    return v11;
                }
                return 0;
            }
        }
    }
    if (v5 != 0) {
        return 0;
    }
    v12 = (void *)(v4 + 1136);
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v12))) == 0) {
        return 0;
    }
    sub_144fa06a0(((struct s_1401013c0_1 *)(v12)), local_c8);
    local_f8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_f8, &local_d8);
    v13 = this->f0x18_f32;
    v14 = v_fsub32x4(local_d8, *(uint128_u *)local_c8);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    if (0.0f >= v13 || v13 * v13 >= as_f32((uint32_t)v17)) {
        v18 = this->f0x14_f32;
        if (0.0f > v18 || as_f32((uint32_t)v17) >= v18 * v18) {
            return 1;
        }
    }
    return 0;
}
