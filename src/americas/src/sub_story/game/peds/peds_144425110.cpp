#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144425110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"
#include "americas/src/sub_story/game/peds/peds_144425080.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

uint64_t class_146604b50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144425110_32 *v1;
    uint64_t v2;
    struct s_144425110_33 *v3;
    struct s_144425110_34 *v4;
    float v5, v9, v10, v11;
    uint128_t v6, v7, v8, v12;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[92];

    v1 = (struct s_144425110_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_144425110_33 *)sub_144dd79f0(v1->f0x9c_32);
    if (v3 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = (struct s_144425110_34 *)v3->f0x11e8_64;
    if (v4 != NULL) {
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_c8))->ctor_5();
        if ((uint8_t)sub_145156580(v4->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v4->f0x2760_8, *(uint32_u *)&local_c8[64], *(uint32_u *)&local_c8[88]) != 0) {
            v5 = v4->f0x2810_f32;
            local_e8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_e8, local_c8);
            sub_14022bfc0(((char *)((void *)v4)) + 9104, &local_d8);
            v6 = v_fsub32x4(*(uint128_t *)local_c8, local_d8);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
            v10 = as_f32(rsqrtss(as_u32(v9)));
            v11 = v5 / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v9) & as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9));
            if (!(this->f0x14_f32 > v11)) {
                v12 = this->f0x18_32;
                v2 = (uint32_t)(v_fcmp_ugt32x4(0, v12) | v_fcmp_uge32x4(v12, (uint128_t)as_u32(v11)));
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
