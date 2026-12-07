#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c3980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14028b800.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ed86f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/animation/animation_14521f360.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

int32_t sub_1456c3980(void *a1, uint32_t a2, void *a3, uint128_t a4, uint32_t a5)
{
    uint128_t v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[64];

    v1 = *(uint128_t *)a1;
    v2 = a5;
    *(uint64_u *)&local_88[16] = 0x3f8000003f800000;
    *(uint64_u *)&local_88[24] = 0x3f8000003f800000;
    *(uint64_u *)&local_88[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_88[40] = 0x3f8000003f800000;
    *(uint64_u *)&local_88[48] = 0x3f8000003f800000;
    *(uint64_u *)&local_88[56] = 0x3f8000003f800000;
    *(uint128_t *)local_88 = 0;
    local_a8 = v1;
    if ((uint8_t)sub_1456c3b30(&local_a8, a2, a4, v2, local_88) == 0) {
        v3 = 0;
    } else {
        local_b8 = *(uint128_t *)(a3 + 112);
        sub_144dc3790(&local_b8, &local_98);
        local_c8 = local_98;
        v3 = sub_144ed86f0(local_88, &local_c8);
    }
    return v3;
}

int8_t sub_1456c3a20(struct s_1456c3a20_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v3, v5, v6, v8, v11, v12;
    struct s_1456c3a20_0 *v2, *v7, *v9;
    struct s_1456c3a20_32 *v4;
    struct s_1456c3a20_33 *v10;

    *(uint64_u *)a2 = 0;
    *(uint64_u *)a3 = 0;
    v1 = a1->f0x9c_32;
    v2 = (struct s_1456c3a20_0 *)sub_145226dc0(v1);
    if (v2 == NULL) {
        return (*(uint64_u *)a2 != 0) & 0;
    }
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        *(ptr_u *)a2 = a1;
        v3 = v2->f0x660_32;
        if (v3 != 0x1ffff) {
            v4 = *(ptr_u *)&g_14abb6918;
            v5 = v3 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v4->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                v7 = (struct s_1456c3a20_0 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
                *(ptr_u *)a3 = v7;
                return (*(uint64_u *)a2 != 0) & (v7 != NULL);
            }
        }
        v7 = NULL;
        *(ptr_u *)a3 = v7;
        return (*(uint64_u *)a2 != 0) & (v7 != NULL);
    }
    v8 = v2->f0x664_32;
    if (v8 == 0x1ffff) {
        v9 = NULL;
    } else {
        v10 = *(ptr_u *)&g_14abb6918;
        v11 = v8 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) != 0) {
            v9 = NULL;
        } else if ((v12 & 0x7fe0000) != (v8 & 0xfffe0000)) {
            v9 = NULL;
        } else {
            v9 = (struct s_1456c3a20_0 *)(v11 * v10->f0x8_32 + v10->f0x0_64);
        }
    }
    *(ptr_u *)a2 = v9;
    *(ptr_u *)a3 = a1;
    return (*(uint64_u *)a2 != 0) & 1;
}

int8_t sub_1456c3b30(void *a1, uint32_t a2, uint128_t a3, float a4, uint64_t a5)
{
    uint128_t v1, v3, v5, v7, v8, v9, v10, v13, v14, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v29, v30, v31, v32, v33, v34, v35;
    uint64_t v2, v16;
    void *v4;
    struct s_14521f360_0 *v6;
    float v11, v12, v27, v28, v36;
    struct s_1456c3b30_32 *v15;
    uint32_t local_e0;
    uint32_t local_dc;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = *(uint128_t *)a1;
    v2 = sub_144eb4210(a2);
    if (v2 == 0) {
        return v2 != 0;
    }
    v3 = v_fmul32x4(v1, v1);
    v4 = (void *)(v2 + 192);
    v5 = *(uint128_t *)v4;
    v6 = (struct s_14521f360_0 *)a5;
    v7 = (uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = rsqrtps(v8);
    v10 = v_fcmp_olt32x4(0, v8) & v_fmul32x4(v1, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9));
    sub_144dc7690(v4, &local_e0, &local_dc);
    v11 = as_f32((uint32_t)a3) * 0.5f;
    v12 = as_f32(local_dc);
    v13 = (uint128_t)as_u32(v12 + v11);
    v14 = v_fmuladd32x4(v10, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v5);
    v15 = (struct s_1456c3b30_32 *)sub_144fe39f0(a2);
    if (v15 != NULL && (v15->f0x5c8_8 & 2) != 0) {
        v16 = *(uint64_u *)atan2f;
        v17 = v_fmuladd32x4(v10, v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0), v5);
        v18 = v_fsub32x4(*(uint128_t *)((void *)v15 + 1440), v17);
        v19 = v_fmul32x4(v18, v18);
        v20 = (uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = rsqrtps(v21);
        v23 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22);
        v24 = v_fcmp_olt32x4(0, v21) & v_fmul32x4(v23, v18);
        v25 = ((fn_t)v16)(v_shuffle32x4(v10, v10, 1, 1, 3, 3), &local_e0, &local_dc, v23);
        v26 = ((fn_t)v16)(v_shuffle32x4(v24, v24, 1, 1, 7, 7), v24);
        v27 = as_f32((uint32_t)v26) - as_f32((uint32_t)v25);
        v28 = as_f32((uint32_t)v25) + as_f32((uint32_t)v_select32x4(insert128(v26, (uint32_t)-(int32_t)(v27 < -0.2617994f), 0, 32), u128(0xbe860a92be860a92, 0xbe860a92be860a92), insert128(0x3e860a92, as_u32(f32_min_x86(0.2617994f, v27)), 0, 32)));
        v29 = sinf(v28);
        v30 = cosf(v28);
        v31 = v_shuffle32x4(v30, v29, 0, 4, 2, 3);
        v32 = v_fmul32x4(v31, v31);
        v33 = (uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
        v35 = rsqrtps(v34);
        v10 = v_fcmp_olt32x4(0, v34) & v_fmul32x4(v_shuffle32x4(v31, v30, 0, 1, 4, 4), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35));
        v14 = v_fmuladd32x4(v10, v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0), v17);
    }
    v36 = a4 + as_f32(local_e0);
    local_c8 = v10;
    local_d8 = v14;
    sub_14521f360(v6, &local_d8, &local_c8, a3, v36 + v36, 1);
    return v2 != 0;
}
