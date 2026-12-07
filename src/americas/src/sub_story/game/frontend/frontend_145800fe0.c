#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145800fe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/network/network_1419e4b80.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_145360260.h"

int32_t sub_145800fe0(struct s_145800fe0_0 *a1, struct s_145800fe0_1 *a2, void *a3)
{
    uint64_t rbx;
    uint64_t v1, v19;
    struct s_144e40a00_0 *v2;
    uint128_t v3, v4, v5, v6, v14, v17;
    float v7, v8, v10, v11, v12, v13, v15, v16, v18;
    void *v9;
    uint32_t v20;
    uint128_t local_48;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (a2 == NULL) {
        return v1;
    }
    if ((uint8_t)sub_145801150(a2, a1->f0xc_32) != 0) {
        *(uint32_u *)a3 = 0;
    } else {
        v2 = (struct s_144e40a00_0 *)sub_1450bb780(a2->f0x9c_32);
        if (v2 == NULL) {
            v3 = 0;
        } else {
            sub_144e40a00(v2, &local_48);
            v4 = local_48;
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
            v8 = as_f32(rsqrtss(as_u32(v7)));
            v3 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32);
            v1 = (uint64_t)&local_48;
        }
        v9 = (void *)sub_144e76200();
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 5))(v9)   != 0) {
            v10 = (float)(int64_t)(uint64_t)a1->f0x20_32;
        } else {
            v11 = a1->f0x10_f32;
            v12 = a1->f0x14_f32;
            v13 = (float)(int64_t)(uint64_t)a1->f0x18_32;
            v14 = insert128(__clobbered_xmm4, as_u32(v13), 0, 32);
            v15 = v12 - v11;
            v16 = (float)(int64_t)(uint64_t)a1->f0x1c_32;
            v17 = insert128(__clobbered_xmm5, as_u32(v16), 0, 32);
            if (v15 >= 1e-6f) {
                v18 = (as_f32((uint32_t)v3) - v11) / v15;
                v10 = f32_fma(as_f32((uint32_t)(~insert128(v3, (uint32_t)-(int32_t)(v18 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v18)), 0, 32))), v13 - v16, v16);
            } else {
                v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v12 <= as_f32((uint32_t)v3)), v14, v17));
            }
        }
        ((void (*)(FD_ANYARGS))sub_1419e4b80)(1,   &v19);
        v20 = (uint32_t)v19 + *(uint32_u *)a3;
        *(uint32_u *)a3 = v20;
        v1 = (v1 & 0xffffffffffffff00) | (uint8_t)(v10 > (float)(int64_t)(uint64_t)v20);
    }
    return v1;
}

int8_t sub_145801150(struct s_145801150_0 *a1, float a2)
{
    struct s_145360260_0 *v1;
    uint8_t v2;
    uint32_t v3;
    float v4;
    uint128_t v5;

    v1 = (struct s_145360260_0 *)sub_144edc640(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = -(int32_t)(a2 < 0.0f);
        v4 = f32_min_x86(1.0f, a2);
        ((void (*)(FD_ANYARGS))sub_145360260)(v1, 0, 0,   &v5);
        v2 = as_f32((uint32_t)v5) >= as_f32(~v3 & as_u32(v4));
    }
    return v2;
}
