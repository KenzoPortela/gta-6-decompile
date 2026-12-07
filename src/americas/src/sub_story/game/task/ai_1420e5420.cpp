#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420e5420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

int32_t class_146610070::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e5420_32 *v1;
    uint32_t v2, v12;
    struct s_1420e5420_33 *v3;
    struct s_1420e5420_34 *v4;
    uint128_t v5, v6, v9;
    float v7, v8, v10, v11;
    uint128_t local_e8;
    uint8_t local_d8[92];

    v1 = (struct s_1420e5420_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1420e5420_33 *)sub_144dd79f0(v2);
    if (v3 != NULL && v3->f0x13b0_64 != 0) {
        v4 = (struct s_1420e5420_34 *)v3->f0x11e8_64;
        if (v4 != NULL) {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_d8))->ctor_5();
            if ((uint8_t)sub_145156580(v4->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v4->f0x2760_8, *(uint32_u *)&local_d8[64], *(uint32_u *)&local_d8[88]) != 0) {
                local_e8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_e8, local_d8);
                v5 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v4)) + 0x27a0), *(uint128_u *)local_d8);
                v6 = sub_144f7b090(v5, v_shuffle32x4(v5, v5, 1, 1, 3, 3));
                v7 = as_f32((uint32_t)v6) - as_f32((uint32_t)sub_1406d8a90(v2));
                v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v9 = fmodf(v8 + v7, 6.2831855f);
                v10 = this->f0x10_f32;
                v11 = as_f32((uint32_t)v9) - v8;
                v12 = v4->f0x2870_f32 > v10;
                return -3.1415927f >= v11 ? v12 : (!(0.0f > v11) ? v12 : (uint32_t)(v4->f0x2860_f32 > v10));
            }
        }
    }
    return 0;
}
