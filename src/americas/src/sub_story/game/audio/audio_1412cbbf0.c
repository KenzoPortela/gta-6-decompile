#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412cbbf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/text/text_140e9e6b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1412cc0e0.h"
#include "americas/src/sub_story/game/audio/audio_1412cc170.h"
#include "americas/src/sub_story/game/audio/audio_1412cc310.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb42c0.h"
#include "americas/src/sub_story/game/network/network_14502f880.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/task/ai_14524fc10.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f6e20.h"

void sub_1412cbbf0(struct s_1412cbbf0_0 *a1, struct s_1412cbbf0_1 *a2, uint8_t a3, struct s_1412cbbf0_3 *a4)
{
    uint32_t v1, v12, v14;
    struct s_1412cbbf0_32 *v2;
    float v3, v5, v32, v38, v43;
    uint64_t v4, v6, v7, v17, v18, v19, v21, v22, v23, v25, v27, v28, v29, v31, v33, v34, v35, v37, v40,
        v41, v44;
    uint8_t v8, v9, v13, v15, v26;
    void *v10;
    struct s_1412cbbf0_34 *v11;
    struct s_1412cbbf0_35 *v16;
    struct s_1452f6e20_2 *v20, *v24, *v30, *v36, *v42;
    int64_t v39;
    uint32_t local_b4;
    uint8_t local_ad;
    uint32_t local_ac;
    uint8_t local_a8[48];
    uint8_t local_78[16];

    if (a2->f0x2_8 != 0) {
        return;
    }
    if (a2->f0x0_8 != 1) {
        return;
    }
    v1 = a2->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1412cbbf0_32 *)sub_145105480(a1);
    v3 = v2->f0x10_f32;
    v4 = v2->f0x8_64;
    if (v4 == 0) {
        v4 = *(uint64_u *)(v2->f0x0_64 + 16) + 8;
    }
    v5 = v3 / *(float_u *)v4;
    if ((((a3 & 0x20) == 0) & (uint8_t)(v_fcmp_olt32x4((uint128_t)as_u32(v5), 0) | v_fcmp_une32x4(insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5)), 0, 32), 0x3f800000))) != 1 || (a4->f0x119a_8 & 2) != 0) {
        *(uint8_t *)local_a8 = 0;
        sub_1412cc170(&g_149e49790, a1, local_a8);
        sub_1412cc0e0(*(uint64_u *)&g_149e49798, a1);
        sub_1412cc0e0(*(uint64_u *)&g_149e497a0, a1); return;
    }
    v6 = (uint64_t)v1 * 120;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    do {
        v10 = (void *)a2 + v7;
        v11 = *(ptr_u *)(v10 + 88);
        v12 = *(uint32_u *)((v11 == NULL ? (uint64_t)&g_14a9b1b90 : ((*(uint8_t *)(v10 + 144) & 1) != 0 ? (uint64_t)v11 : (uint64_t)&g_14a9b1b90)) + 6156);
        v13 = (*(float_u *)(v10 + 96) > 0.0f) & (v12 == 8);
        v14 = v13 == 0 ? (uint32_t)((v12 == 11) | v8) : (uint32_t)v8;
        v15 = v9 | v13;
        v7 = v7 + 120;
        v8 = v14;
        v9 = v15;
    } while (v6 != v7);
    local_ac = 0x7f7fffff;
    sub_14051b850(a4, local_78);
    v16 = (struct s_1412cbbf0_35 *)sub_1412cc310(local_78, &local_ac);
    v17 = a1->f0x8_64;
    v18 = a1->f0x0_64;
    v19 = a1->f0x28_64;
    v20 = (struct s_1452f6e20_2 *)a1->f0x20_64;
    *(uint128_t *)local_a8 = 0;
    *(uint32_u *)&local_a8[16] = 0;
    *(uint128_u *)&local_a8[24] = 0;
    *(uint64_u *)&local_a8[40] = 0;
    sub_1452f6e20(local_a8, v18, v20, v19, v17);
    if (*(uint8_t *)sub_14502f880(&g_149e49790, local_a8) != 0) {
        v21 = a1->f0x0_64;
        v22 = a1->f0x8_64;
        v23 = a1->f0x28_64;
        v24 = (struct s_1452f6e20_2 *)a1->f0x20_64;
        *(uint128_t *)local_a8 = 0;
        *(uint32_u *)&local_a8[16] = 0;
        *(uint128_u *)&local_a8[24] = 0;
        *(uint64_u *)&local_a8[40] = 0;
        sub_1452f6e20(local_a8, v21, v24, v23, v22);
        v25 = sub_144fb42c0(&g_149e49798, local_a8);
        local_b4 = as_u32(*(float_u *)&g_14abbef4c + *(float_u *)v25);
        sub_14524fc10(&g_149e49798, a1, &local_b4);
        if (v16 == NULL) {
            v26 = 0;
        } else {
            v26 = (v16->f0x124_8 & 8) >> 3;
        }
        if (((v26 | (uint8_t)v14) & 1) != 0) {
            v27 = a1->f0x0_64;
            v28 = a1->f0x8_64;
            v29 = a1->f0x28_64;
            v30 = (struct s_1452f6e20_2 *)a1->f0x20_64;
            *(uint128_t *)local_a8 = 0;
            *(uint32_u *)&local_a8[16] = 0;
            *(uint128_u *)&local_a8[24] = 0;
            *(uint64_u *)&local_a8[40] = 0;
            sub_1452f6e20(local_a8, v27, v30, v29, v28);
            v31 = sub_144fb42c0(&g_149e497a0, local_a8);
            v32 = *(float_u *)&g_14abbef4c + *(float_u *)v31;
            *(float_u *)local_a8 = v32;
            sub_14524fc10(&g_149e497a0, a1, local_a8);
            if (v32 >= 2.0f) {
                local_ad = 0;
                sub_1412cc170(&g_149e49790, a1, &local_ad);
            }
        }
    } else {
        sub_1412cc0e0(*(uint64_u *)&g_149e49798, a1);
        sub_1412cc0e0(*(uint64_u *)&g_149e497a0, a1);
        if (((~v15 | (v16 == NULL)) & 1) == 0) {
            if (v16->f0xc4_32 - 3 < 2) goto L_1412cbf57;
            v33 = a1->f0x0_64;
            v34 = a1->f0x8_64;
            v35 = a1->f0x28_64;
            v36 = (struct s_1452f6e20_2 *)a1->f0x20_64;
            *(uint32_u *)&local_a8[16] = 0;
            *(uint128_t *)local_a8 = 0;
            *(uint128_u *)&local_a8[24] = 0;
            *(uint64_u *)&local_a8[40] = 0;
            sub_1452f6e20(local_a8, v33, v36, v35, v34);
            v37 = sub_144fb42c0(&g_149e497a8, local_a8);
            if (((uint8_t)v14 & 1) != 0) {
                v38 = 0.0f;
            } else {
                v38 = *(float_u *)&g_14abbef4c + *(float_u *)v37;
            }
            v39 = *(uint32_u *)&g_14abbef40;
            local_b4 = as_u32(v38);
            v40 = a1->f0x0_64;
            v41 = a1->f0x28_64;
            v42 = (struct s_1452f6e20_2 *)a1->f0x20_64;
            v43 = (float)v39;
            v44 = a1->f0x8_64;
            *(uint32_u *)&local_a8[16] = 0;
            *(uint128_t *)local_a8 = 0;
            *(uint128_u *)&local_a8[24] = 0;
            *(uint64_u *)&local_a8[40] = 0;
            sub_1452f6e20(local_a8, v40, v42, v41, v44);
            if (f32_fma(v43, 0.001f, -*(float_u *)sub_144fb42c0(&g_149e497b0, local_a8)) > 3.0f) {
                local_b4 = 0;
            } else if (v38 >= 3.0f) {
                *(uint8_t *)local_a8 = 1;
                sub_1412cc170(&g_149e49790, a1, local_a8);
                goto L_1412cbf57;
            }
            sub_14524fc10(&g_149e497a8, a1, &local_b4);
            goto L_1412cbf57;
        }
    }
    if ((v15 & 1) == 0) {
        return;
    }
L_1412cbf57:
    *(float_u *)local_a8 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40 * 0.001f;
    sub_14524fc10(&g_149e497b0, a1, local_a8);
    return;
}
