#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141884420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/task/ai_144dd4a00.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb42c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4770.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/network/network_14502f880.h"
#include "americas/src/sub_story/game/network/network_14502fd00.h"
#include "americas/src/sub_story/game/network/network_14502fd80.h"
#include "americas/src/sub_story/game/network/network_14502fdc0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f6e20.h"

uint64_t class_146336350__vf5(uint64_t a1, uint64_t a2, uint64_t a3, struct s_141884420_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_144e40a00_0 *v1;
    uint64_t v2, v3, v4, v6, v7, v8, v9, v23, v24, v25, v28, v29, v30, v33, v34, v35, v38, v39, v40, v43,
        v44, v45, v47, v48, v49, v50;
    struct s_1452f6e20_2 *v5, *v10, *v26, *v31, *v36, *v41, *v46, *v51;
    uint8_t v11, v52, v54;
    int32_t v12, v13;
    uint32_t v14;
    struct s_141884420_32 *v15;
    uint128_t v16, v17, v18, v19, v20, v21;
    float v22, v27, v32, v37, v42, v55, v56, v57;
    void *v53;
    uint8_t local_f8[48];
    uint8_t local_c8[64];

    v1 = (struct s_144e40a00_0 *)sub_1450bb780(*(uint32_u *)(a4->f0x18_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = a4->f0x8_64;
    v3 = a4->f0x0_64;
    v4 = a4->f0x28_64;
    v5 = (struct s_1452f6e20_2 *)a4->f0x20_64;
    *(uint32_u *)&local_c8[16] = 0;
    *(uint128_t *)local_c8 = 0;
    *(uint128_u *)&local_c8[24] = 0;
    *(uint64_u *)&local_c8[40] = 0;
    sub_1452f6e20(local_c8, v3, v5, v4, v2);
    v6 = sub_14502f880(&g_149e48578, local_c8);
    v7 = a4->f0x8_64;
    v8 = a4->f0x0_64;
    v9 = a4->f0x28_64;
    v10 = (struct s_1452f6e20_2 *)a4->f0x20_64;
    v11 = *(uint8_t *)v6;
    *(uint32_u *)&local_c8[16] = 0;
    *(uint128_t *)local_c8 = 0;
    *(uint128_u *)&local_c8[24] = 0;
    *(uint64_u *)&local_c8[40] = 0;
    sub_1452f6e20(local_c8, v8, v10, v9, v7);
    v12 = *(uint32_u *)sub_1418847f0(local_c8);
    v13 = v12 < 2 ? v12 : 2;
    v14 = ~(v13 >> 31) & v13;
    if (__builtin_expect(!!(v11 != 1), 0)) {
        sub_144e40a00(v1, local_c8);
    } else {
        sub_144fe4920(v1, local_c8);
    }
    v15 = (struct s_141884420_32 *)a4->f0x18_64;
    v16 = *(uint128_t *)local_c8;
    v17 = v_shuffle32x4(v_fmul32x4(v16, *(uint128_u *)((void *)v15 + 64)), 0, 0, 1, 2, 7);
    v18 = v_shuffle32x4(v_fmul32x4(v16, *(uint128_u *)((void *)v15 + 80)), 0, 0, 1, 2, 7);
    v19 = v_shuffle32x4(v_fmul32x4(v16, *(uint128_u *)((void *)v15 + 96)), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v18, 0, 2, 4, 6), v_shuffle32x4(v19, v18, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v17, v18, 0, 2, 4, 6), v_shuffle32x4(v17, v18, 1, 3, 5, 7));
    *(uint128_t *)&local_c8[48] = v_fadd32x4(v_shuffle32x4(v21, v20, 0, 2, 4, 6), v_shuffle32x4(v21, v20, 1, 3, 5, 7));
    v22 = *(float_u *)(local_f8 + ((uint64_t)v14 << 2) + 96);
    v23 = a4->f0x0_64;
    v24 = a4->f0x8_64;
    v25 = a4->f0x28_64;
    v26 = (struct s_1452f6e20_2 *)a4->f0x20_64;
    *(uint32_u *)&local_c8[16] = 0;
    *(uint128_t *)local_c8 = 0;
    *(uint128_u *)&local_c8[24] = 0;
    *(uint64_u *)&local_c8[40] = 0;
    sub_1452f6e20(local_c8, v23, v26, v25, v24);
    v27 = *(float_u *)sub_144fb42c0(&g_149e48588, local_c8);
    v28 = a4->f0x0_64;
    v29 = a4->f0x8_64;
    v30 = a4->f0x28_64;
    v31 = (struct s_1452f6e20_2 *)a4->f0x20_64;
    *(uint32_u *)&local_c8[16] = 0;
    *(uint128_t *)local_c8 = 0;
    *(uint128_u *)&local_c8[24] = 0;
    *(uint64_u *)&local_c8[40] = 0;
    sub_1452f6e20(local_c8, v28, v31, v30, v29);
    v32 = *(float_u *)sub_144fb42c0(&g_149e48590, local_c8);
    v33 = a4->f0x0_64;
    v34 = a4->f0x8_64;
    v35 = a4->f0x28_64;
    v36 = (struct s_1452f6e20_2 *)a4->f0x20_64;
    *(uint32_u *)&local_c8[16] = 0;
    *(uint128_t *)local_c8 = 0;
    *(uint128_u *)&local_c8[24] = 0;
    *(uint64_u *)&local_c8[40] = 0;
    sub_1452f6e20(local_c8, v33, v36, v35, v34);
    v37 = *(float_u *)sub_144fb42c0(&g_149e48598, local_c8);
    v38 = a4->f0x0_64;
    v39 = a4->f0x8_64;
    v40 = a4->f0x28_64;
    v41 = (struct s_1452f6e20_2 *)a4->f0x20_64;
    *(uint32_u *)&local_c8[16] = 0;
    *(uint128_t *)local_c8 = 0;
    *(uint128_u *)&local_c8[24] = 0;
    *(uint64_u *)&local_c8[40] = 0;
    sub_1452f6e20(local_c8, v38, v41, v40, v39);
    v42 = *(float_u *)sub_144fb42c0(&g_149e485a0, local_c8);
    v43 = a4->f0x0_64;
    v44 = a4->f0x8_64;
    v45 = a4->f0x28_64;
    v46 = (struct s_1452f6e20_2 *)a4->f0x20_64;
    *(uint32_u *)&local_c8[16] = 0;
    *(uint128_t *)local_c8 = 0;
    *(uint128_u *)&local_c8[24] = 0;
    *(uint64_u *)&local_c8[40] = 0;
    sub_1452f6e20(local_c8, v43, v46, v45, v44);
    v47 = sub_14502f880(&g_149e485a8, local_c8);
    v48 = a4->f0x8_64;
    v49 = a4->f0x0_64;
    v50 = a4->f0x28_64;
    v52 = *(uint8_t *)v47;
    v51 = (struct s_1452f6e20_2 *)a4->f0x20_64;
    *(uint32_u *)&local_c8[16] = 0;
    *(uint128_t *)local_c8 = 0;
    *(uint128_u *)&local_c8[24] = 0;
    *(uint64_u *)&local_c8[40] = 0;
    sub_1452f6e20(local_c8, v49, v51, v50, v48);
    v1 = (struct s_144e40a00_0 *)sub_14502f880(&g_149e485b0, local_c8);
    if (v27 > v32) {
        return (uint64_t)v1;
    }
    v53 = (void *)a6;
    v54 = *(uint8_t *)v1;
    v1 = (struct s_144e40a00_0 *)(((uint64_t)v1 & 0xffffffffffffff00) | v54);
    if (__builtin_expect(!!((v52 == 0 || !(v27 > v22)) && (v54 == 0 || !(v22 > v32))), 1)) {
        v55 = v32 - v27;
        v1 = (struct s_144e40a00_0 *)a5;
        if (__builtin_expect(!!(!(v55 >= 1e-6f)), 0)) {
            v56 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v32 <= v22), (uint128_t)as_u32(v42), (uint128_t)as_u32(v37)));
        } else {
            v57 = (v22 - v27) / v55;
            v56 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v57 < 0.0f) & as_u32(f32_min_x86(1.0f, v57))), v42 - v37, v37);
        }
        *(float_u *)v1 = v56 * *(float_u *)v1;
    } else {
        *(uint8_t *)v53 = 1;
    }
    return (uint64_t)v1;
}

void *sub_1418847f0(struct s_1418847f0_0 *a1)
{
    struct s_1418847f0_32 *v1;
    void *v2, *v12;
    uint64_t v3, v9;
    uint32_t v4, v6, v8;
    struct s_144fb4770_0 *v5;
    bool v7;
    uint8_t v10;
    struct s_1418847f0_33 *v11;
    struct s_1418847f0_34 *v13;

    v1 = *(ptr_u *)&g_149e48580;
    if (__builtin_expect(!!(a1->f0x0_64 == 0 || a1->f0x18_64 == 0), 0)) {
        return (void *)v1 + 20;
    }
    v2 = (void *)a1->f0x20_64;
    if (v2 == NULL) {
        return (void *)v1 + 20;
    }
    if (v1->f0x8_32 == 0x8451f94f) {
        return (void *)v1 + 20;
    }
    v3 = sub_14502fdc0(a1);
    v4 = *(uint32_u *)*(uint64_u *)a1->f0x28_64;
    v5 = (struct s_144fb4770_0 *)sub_14502fd00(v2);
    v6 = v1->f0x24_32;
    v7 = v3 == 0;
    if (__builtin_expect(!!(v7), 0)) {
        v8 = v1->f0xc_32;
        v9 = sub_14502fd80(v2, v6, 0);
        v10 = 0;
    } else {
        v8 = v1->f0xc_32;
        v9 = sub_14502fd80(v2, v6, *(uint32_u *)(*(uint64_u *)(*(uint64_u *)v3 + 16) + 4));
        v11 = *(ptr_u *)v3;
        v10 = v11->f0x0_32 != *(uint32_u *)v11->f0x10_64;
    }
    if ((uint8_t)v9 != 0 || v8 == 1 || v10 != 0) {
        v12 = (void *)sub_144fb4770(v5, v1, v4);
        if (__builtin_expect(!!(v12 != NULL), 0)) {
            return v12;
        }
    }
    if (v7) {
        v13 = NULL;
    } else {
        v13 = *(ptr_u *)(*(uint64_u *)v3 + 16);
    }
    return sub_141884910(a1->f0x8_64, v13);
}

uint64_t sub_141884910(void *a1, void *a2)
{
    struct s_141884910_32 *v1;
    void *v2;
    uint64_t v3, v5, v10, v11;
    int32_t v4, v7, v8, v9;
    uint8_t v6;

    v1 = *(ptr_u *)&g_149e48580;
    v2 = (void *)v1 + 20;
    if (v1->f0x8_32 == 0x8451f94f) {
        return (uint64_t)v2;
    }
    if (a2 == NULL) {
        if (__builtin_expect(!!(v1->f0xc_32 == 1), 0)) {
            v3 = 0;
            goto L_b8;
        }
        v4 = v1->f0x24_32;
        v5 = (uint64_t)a1 + ((uint64_t)(v4 >> 5) << 2) + 136;
        v6 = v4 & 0x1f;
        v7 = 0;
        v3 = 0;
    } else {
        v3 = *(uint32_u *)a2;
        if (v1->f0xc_32 == 1) goto L_b8;
        v8 = v1->f0x24_32;
        v9 = v8 & 0x1f;
        v10 = v8 >> 5 << 2;
        v5 = (uint64_t)a1 + v10 + 136;
        v6 = v9;
        v7 = lshr32(*(uint32_u *)(a2 + v10 + 112), (uint8_t)v9) & 1;
    }
    if ((((*(uint32_u *)v5 >> (v6 & 0x1f)) & 1) | v7) == 0) {
        return (uint64_t)v2;
    }
L_b8:
    v11 = sub_144fb4770(a1 + 88, v1, v3);
    if (v11 != 0) {
        return v11;
    }
    return (uint64_t)v2;
}
