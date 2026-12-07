#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1406234e0.h"
#include "americas/src/sub_story/game/peds/peds_140427a00.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5070.h"
#include "americas/src/sub_story/game/frontend/frontend_141208af0.h"
#include "americas/src/sub_story/game/audio/audio_142316fd0.h"
#include "americas/src/sub_story/game/animation/animation_142a52680.h"

void sub_1406234e0(struct s_1406234e0_0 *a1, void *a2, struct s_1406234e0_2 *a3, struct s_1406234e0_3 *a4, uint8_t a5, uint32_t a6)
{
    uint8_t v1, v4, v5, v13, v15, v16;
    struct s_1406234e0_33 *v2;
    uint32_t v3, v11, v12, v14, v17, v18, v19, v20, v21;
    bool v6;
    float v7, v9;
    uint128_t v8, v10, v26;
    int32_t v22, v23, v24, v25;
    uint8_t local_40[16];

    v1 = a5;
    if ((a1->f0x115_8 & 2) != 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_1406234e0_33 *)sub_142a52680(((struct s_142a4a230_0 *)(a1)), *(uint32_u *)(a4->f0x18_64 + 12));
    }
    v3 = a1->f0xf8_32;
    *(uint32_u *)a2 = v3;
    v4 = a1->f0x118_8;
    v5 = a3->f0x46_8;
    a3->f0x46_8 = v4;
    v6 = v2 == NULL;
    if ((~v1 & v6 & (v5 == v4)) != 0) {
        return;
    }
    v7 = as_f32(a6);
    if (v6) {
        v8 = 0x3f800000;
    } else {
        v8 = v2->f0x5c_32;
    }
    v9 = as_f32((uint32_t)v8) * v7;
    v10 = insert128(v8, as_u32(v9), 0, 32);
    if (1e-6f > as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v9 < 0.0f), 0, 32), (uint128_t)as_u32(f32_fma(-as_f32((uint32_t)v8), v7, -0.0f)), v10)) && (a1->f0x114_8 & 0x40) != 0) {
        v10 = v2->f0x3c_32;
    }
    v11 = (f32_to_i32_trunc(as_f32((uint32_t)v10) * (float)(int32_t)(v3 >> 24)) << 24) | (v3 & 0xffffff);
    *(uint32_u *)a2 = v11;
    v12 = a1->f0xf0_32;
    v13 = a3->f0x4c_8;
    v14 = a1->f0xf4_32;
    v15 = f32_to_i32_trunc(as_f32((uint32_t)v10) * (float)(int32_t)(v12 >> 24));
    if ((v6 | v1 | (v5 != v4)) == 0) {
        v16 = v13 & 8;
        if (v16 == 0) {
            v17 = v12;
            v18 = v14;
        } else {
            v19 = (uint32_t)v15 << 24;
            v17 = (v12 & 0xffffff) | v19;
            v18 = (v14 & 0xffffff) | v19;
        }
        sub_141208af0(a3, v15, v16 >> 3);
    } else {
        v20 = (v12 & 0xffffff) | ((uint32_t)v15 << 24);
        v21 = (v14 & 0xffffff) | (f32_to_i32_trunc(as_f32((uint32_t)v10) * (float)(int32_t)(v14 >> 24)) << 24);
        sub_1406c5070(a3, v20, v21, v11, (v13 & 8) >> 3);
        v17 = v20;
        v18 = v21;
    }
    if ((v13 & 8) != 0) {
        sub_14052fbe0(a3->f0x0_32, ((void *)(a3->f0x8_64)), ((struct class_14658ff50 *)(local_40)), 5);
        v22 = f32_to_i32_trunc(f32_fma(*(float_u *)&g_147bc6834, 255.0f, 0.5f));
        v23 = f32_to_i32_trunc(f32_fma(255.0f, *(float_u *)&g_147bc6830, 0.5f));
        v24 = v23 > 254 ? 255 : v23;
        v25 = v22 < 255 ? v22 : 255;
        v26 = v_shlv32x4(v_smax32x4(v_smin32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_shuffle32x4((uint128_t)*(uint32_u *)&g_147bc6838, (uint128_t)*(uint32_u *)&g_147bc683c, 0, 4, 2, 3), u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x3f0000003f000000, 0x3f0000003f000000))), u128(0xff000000ff, 0xff000000ff)), 0), 0x1800000010);
        sub_142317470(((struct s_1422b4290_0 *)(local_40)), v17, v18, (uint32_t)(v26 >> 32) | (uint32_t)v26 | (((~(v25 >> 31) & v25) << 8) | (*(uint32_u *)(a4->f0x18_64 + 12) > 1 ? ~(v24 >> 31) & v24 : 0)), *(uint32_u *)&g_147bc6840);
        ((struct class_1461ac380 *)((struct class_1461ac380 *)local_40))->dtor();
    }
    return;
}
