#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403d2d10.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/scene/scene_14031c8d0.h"
#include "americas/src/sub_story/game/scene/scene_140345430.h"
#include "americas/src/sub_story/game/stats/stats_14034efb0.h"
#include "americas/src/sub_story/game/task/ai_1403d3b30.h"
#include "americas/src/sub_story/game/network/network_1406afb00.h"
#include "americas/src/sub_story/game/task/ai_1412a8bb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145245b60.h"
#include "americas/src/sub_story/game/task/ai_145245c60.h"
#include "americas/src/sub_story/game/task/ai_145245ce0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1403d2d10(void *a1, struct s_1403d2d10_1 *a2)
{
    uint64_t v1, v2, v3;
    uint128_t local_68;
    uint8_t local_50[56];

    if (*(uint32_u *)(a2->f0x0_64 + 12) != 1) {
        v1 = *(uint64_u *)a1;
        v2 = a2->f0x10_64;
        v3 = a2->f0x18_64;
        local_68 = *(uint128_u *)((void *)a2 + 48);
        sub_1403d2d80(local_50, v2, v3, v1, __unset(stack_28), __unset(stack_30));
        sub_1403d3920(a1, local_50, a2);
        sub_1403d2db0(*(uint64_u *)(*(uint64_u *)a1 + 1744), local_50);
    }
    return;
}

struct s_1403d2d80_0 *sub_1403d2d80(struct s_1403d2d80_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2;

    v1 = a5;
    v2 = a6;
    a1->f0x0_64 = a2;
    a1->f0x8_64 = a4;
    a1->f0x10_64 = v1;
    *(uint128_u *)((void *)a1 + 24) = 0;
    a1->f0x28_64 = a3;
    a1->f0x30_64 = v2;
    return a1;
}

void sub_1403d2db0(void *a1, struct s_1403d2e00_0 *a2)
{
    if (a1 == NULL) {
        return;
    }
    sub_1403d2e00(a2, a1 + 152, a1 + 80);
    sub_1403d2e20(a1 + 168, a2);
    sub_1403d2e10(a2); return;
}

void sub_1403d2e00(struct s_1403d2e00_0 *a1, void *a2, void *a3)
{
    a1->f0x18_64 = (uint64_t)a2;
    a1->f0x20_64 = (uint64_t)a3;
    return;
}

uint128_t sub_1403d2e10(void *a1)
{
    *(uint128_u *)(a1 + 24) = 0;
    return 0;
}

void sub_1403d2e20(struct s_1403d2e20_0 *a1, struct s_1403d2e20_1 *a2)
{
    uint8_t local_1040[16];
    uint8_t local_830[16];

    __chkstk();
    if (a1->f0x8_16 != 0) {
        *(uint32_u *)&local_830[12] = 0;
        *(uint64_u *)&local_830[4] = 0;
        *(uint32_u *)local_830 = 1024;
        *(uint32_u *)&local_1040[12] = 0;
        *(uint64_u *)&local_1040[4] = 0;
        *(uint32_u *)local_1040 = 1024;
        sub_1403d30d0(a1->f0x0_64, a2->f0x0_64, 0, local_830, local_1040);
        sub_1403d2fc0(a1, a2, local_830, local_1040);
        sub_1403d2ec0(a1, a2, local_1040);
    }
    return;
}

void sub_1403d2ec0(void *a1, struct s_1403d2ec0_1 *a2, struct s_1403d2ec0_2 *a3)
{
    uint32_t v1, v2, v4, v5, v6, v12;
    struct s_1403d2ec0_32 *v3;
    void *v7;
    float v8, v10;
    bool v9, v11;
    uint16_t local_4c;
    uint16_t local_4a;

    v1 = a3->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = v1;
    for (;;) {
        v3 = (struct s_1403d2ec0_32 *)a2->f0x10_64;
        if (v3->f0x4_32 == v3->f0x0_32) break;
        v4 = a3->f0x8_32;
        v5 = a3->f0x0_32;
        v6 = v4 + 1;
        v7 = (void *)(*(uint64_u *)a1 + ((uint32_t)*(uint16_u *)((void *)a3 + ((uint64_t)v4 << 1) + 16) << 6));
        a3->f0x8_32 = v6 - (v6 < v5 ? 0 : v5);
        a3->f0x4_32 = v2 - 1;
        sub_1403d3a60(a2, v7);
        v8 = *(float_u *)(v7 + 44);
        v9 = f32_unordered(v8, -1.0f);
        if (__builtin_expect(!!(f32_lessgreater(v8, -1.0f) || v9), 0)) {
            local_4a = f32_to_i32_trunc(v8);
            sub_1412a8ca0(a3, &local_4a);
        }
        v10 = *(float_u *)(v7 + 60);
        v11 = f32_unordered(v10, -1.0f);
        if (f32_lessgreater(v10, -1.0f) || v11) {
            local_4c = f32_to_i32_trunc(v10);
            sub_1412a8ca0(a3, &local_4c);
        }
        v12 = a3->f0x4_32;
        if (v12 == 0) break;
        v2 = v12;
    }
    return;
}

void sub_1403d2fc0(void *a1, struct s_1403d2fc0_1 *a2, struct s_1403d2fc0_2 *a3, uint64_t a4)
{
    uint32_t v1, v2, v4, v5, v6, v12;
    struct s_1403d2fc0_32 *v3;
    void *v7, *v9;
    uint128_t v8;
    float v10, v11;
    uint128_t local_58;

    v1 = a3->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    do {
        v3 = (struct s_1403d2fc0_32 *)a2->f0x10_64;
        if (v3->f0x4_32 == v3->f0x0_32) break;
        v4 = a3->f0x8_32;
        v5 = a3->f0x0_32;
        v6 = v4 + 1;
        v7 = (void *)(*(uint64_u *)a1 + ((uint32_t)*(uint16_u *)((void *)a3 + ((uint64_t)v4 << 1) + 16) << 6));
        a3->f0x8_32 = v6 - (v6 < v5 ? 0 : v5);
        v8 = *(uint128_u *)v7;
        a3->f0x4_32 = v2 - 1;
        v9 = (void *)a2->f0x0_64;
        local_58 = v_shuffle32x4(v8, v8, 0, 1, 2, 0);
        if ((uint8_t)sub_145245ce0(v9, &local_58) != 0) {
            sub_1403d3a60(a2, v7);
        } else {
            sub_145245b60(a2, v7);
        }
        v10 = *(float_u *)(v7 + 44);
        if (v10 != -1.0f) {
            sub_1403d30d0(*(uint64_u *)a1, a2->f0x0_64, (uint16_t)f32_to_i32_trunc(v10), a3, a4);
        }
        v11 = *(float_u *)(v7 + 60);
        if (v11 != -1.0f) {
            sub_1403d30d0(*(uint64_u *)a1, a2->f0x0_64, (uint16_t)f32_to_i32_trunc(v11), a3, a4);
        }
        v12 = a3->f0x4_32;
        v2 = v12;
    } while (v2 != 0);
    return;
}

void sub_1403d30d0(void *a1, void *a2, uint16_t a3, struct s_1403d30d0_3 *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5;
    uint32_t v6, v7, v8, v9;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1 + ((uint32_t)a3 << 6);
    v2 = *(uint128_u *)(v1 + 48);
    v3 = v_shuffle32x4(v2, v2, 0, 1, 2, 0);
    v4 = *(uint128_u *)(v1 + 32);
    v5 = v_shuffle32x4(v4, v4, 0, 1, 2, 0);
    local_58 = v3;
    local_48 = v5;
    if ((uint8_t)sub_1403d31c0(a2, &local_48, &local_58) == 0) {
        return;
    }
    local_68 = v5;
    if (__builtin_expect(!!((uint8_t)sub_145245ce0(a2, &local_68) != 0), 0)) {
        local_78 = v3;
        if (__builtin_expect(!!((uint8_t)sub_145245ce0(a2, &local_78) != 0), 0)) {
            a4 = (struct s_1403d30d0_3 *)a5;
        }
    }
    v6 = a4->f0x0_32;
    v7 = a4->f0x4_32;
    if (v7 == v6) {
        __trap("bp");
    }
    v8 = a4->f0xc_32;
    *(uint16_u *)((void *)a4 + ((uint64_t)v8 << 1) + 16) = a3;
    v9 = v8 + 1;
    a4->f0xc_32 = v9 - (v9 >= v6 ? v6 : 0);
    a4->f0x4_32 = v7 + 1;
    return;
}

int8_t sub_1403d31c0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v40, v41,
        v44, v45, v46, v47, v49, v50, v51, v52, v53, v54, v58, v60, v61, v62, v63, v64, v69, v70;
    uint64_t v4;
    uint8_t v5;
    float v38, v42, v43, v48, v55, v56, v57, v59, v65, v66, v67, v68, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90;
    uint8_t local_218[16];
    uint8_t local_208[16];
    uint8_t local_1f8[16];
    uint128_t local_1e8;
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint128_t local_148;
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)(a1 + 48);
    local_c8 = *(uint128_t *)(a1 + 144);
    local_b8 = v3;
    local_d8 = v2;
    local_e8 = v1;
    v4 = sub_1403d38d0(&local_b8, &local_c8, &local_d8, &local_e8);
    if ((uint8_t)v4 == 0) {
        v5 = 0;
    L_b16:
        return v5;
    }
    v6 = *(uint128_t *)(a1 + 64);
    v7 = *(uint128_t *)(a1 + 80);
    v8 = *(uint128_t *)(a1 + 96);
    v9 = v_fmul32x4(v_fsub32x4(v1, v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v10 = *(uint128_t *)(a1 + 128);
    v11 = v_fadd32x4(v9, v2);
    v12 = v_fmuladd32x4(v8, 0, v_fmuladd32x4(v7, 0, v6));
    v13 = (uint32_t)v11;
    v14 = v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v10), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fmuladd32x4(v8, v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v7, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmuladd32x4(v6, v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)(a1 + 112))));
    v18 = v_shuffle32x4(v_fmul32x4(v17, v12), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    if (f32_max_x86(as_f32((uint32_t)v20), as_f32((uint32_t)v20 ^ 0x80000000)) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) + as_f32((uint32_t)v9)) {
        return 0;
    }
    v21 = v_fmul32x4(v6, 0);
    *(uint128_t *)local_208 = v14;
    local_128 = v20;
    v22 = v_shuffle32x4(v9, v9, 1, 1, 3, 3);
    *(uint128_t *)local_1c8 = v22;
    v23 = v_fmuladd32x4(v8, 0, v_fadd32x4(v21, v7));
    *(uint128_t *)local_138 = v23;
    v24 = v_shuffle32x4(v_fmul32x4(v23, v17), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(uint128_t *)local_218 = v27;
    v28 = v26 ^ u128(0x8000000080000000, 0x8000000080000000);
    local_148 = v26;
    v29 = v_shuffle32x4(v_fmul32x4(v27, v10), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v26)), v26, v28)) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) + as_f32((uint32_t)v22)) {
        return 0;
    }
    v31 = v_fadd32x4(v8, v_fmuladd32x4(0, v7, v21));
    v32 = v_shuffle32x4(v_fmul32x4(v31, v17), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v36 = v_shuffle32x4(v_fmul32x4(v35, v10), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = as_f32((uint32_t)v_shuffle64x2(v9, v9, 1, 2));
    if (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v34)), v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))) + v38) {
        return 0;
    }
    v39 = *(uint128_t *)local_138;
    v40 = *(uint128_t *)local_208;
    v41 = *(uint128_t *)local_218;
    v42 = as_f32((uint32_t)local_128);
    v43 = f32_fma(as_f32((uint32_t)v39), as_f32((uint32_t)v28), -f32_fma(as_f32((uint32_t)v34), as_f32((uint32_t)v31), v42 * as_f32((uint32_t)v12)));
    if (f32_max_x86(as_f32(as_u32(v43) ^ 0x80000000), v43) > f32_fma(as_f32((uint32_t)v35), v38, f32_fma(as_f32((uint32_t)v41), *(float_u *)local_1c8, f32_fma(as_f32((uint32_t)v40), as_f32((uint32_t)v9), as_f32((uint32_t)v10))))) {
        return 0;
    }
    v44 = v_fmul32x4(v41, v9);
    v45 = v_shuffle32x4(v12, v12, 1, 1, 3, 3);
    v46 = v_shuffle32x4(v39, v39, 1, 1, 3, 3);
    *(uint128_t *)local_158 = v46;
    *(uint128_t *)local_178 = v45;
    v47 = v_shuffle32x4(v31, v31, 1, 1, 3, 3);
    *(uint128_t *)local_168 = v47;
    v48 = f32_fma(as_f32((uint32_t)v46), as_f32((uint32_t)v28), -f32_fma(v42, as_f32((uint32_t)v45), as_f32((uint32_t)v34) * as_f32((uint32_t)v47)));
    v49 = v_shuffle32x4(v10, v10, 1, 1, 3, 3);
    if (f32_max_x86(as_f32(as_u32(v48) ^ 0x80000000), v48) > f32_fma(v38, as_f32((uint32_t)v_shuffle32x4(v35, v35, 1, 1, 3, 3)), f32_fma(as_f32((uint32_t)v9), as_f32((uint32_t)v_shuffle32x4(v40, v40, 1, 1, 3, 3)), as_f32((uint32_t)v49)) + as_f32((uint32_t)v_shuffle32x4(v44, v44, 1, 1, 3, 3)))) {
        return 0;
    }
    v50 = v_shuffle64x2(v31, v31, 1, 2);
    *(uint128_t *)local_1d8 = v49;
    v51 = v_shuffle64x2(v12, v12, 1, 2);
    v52 = v_shuffle64x2(v39, v39, 1, 2);
    v53 = *(uint128_u *)local_208;
    v54 = *(uint128_u *)local_218;
    *(uint128_t *)local_188 = v50;
    *(uint128_t *)local_198 = v52;
    local_f8 = v51;
    v55 = f32_fma(as_f32((uint32_t)v52), as_f32((uint32_t)v28), -f32_fma(v42, as_f32((uint32_t)v51), as_f32((uint32_t)v34) * as_f32((uint32_t)v50)));
    v56 = as_f32((uint32_t)v_shuffle64x2(v10, v10, 1, 2));
    v57 = as_f32((uint32_t)*(uint128_t *)local_1c8);
    v58 = v_fmul32x4(v35, v9);
    if (f32_max_x86(as_f32(as_u32(v55) ^ 0x80000000), v55) > f32_fma(v57, as_f32((uint32_t)v_shuffle64x2(v54, v54, 1, 0)), f32_fma(as_f32((uint32_t)v9), as_f32((uint32_t)v_shuffle64x2(v53, v53, 1, 0)), v56)) + as_f32((uint32_t)v_shuffle64x2(v58, v58, 1, 2))) {
        return 0;
    }
    local_1e8 = v10;
    *(uint128_t *)local_1a8 = v12;
    v59 = as_f32((uint32_t)local_148);
    local_108 = v9;
    v60 = v_fadd32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), *(uint128_u *)local_208);
    v61 = v_fadd32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), *(uint128_u *)local_218);
    v62 = v_fadd32x4(v35, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    v63 = v_shuffle32x4(v60, v60, 1, 1, 3, 3);
    v64 = v_shuffle64x2(v60, v60, 1, 2);
    v65 = f32_fma(-as_f32((uint32_t)v34), as_f32((uint32_t)v39), v59 * as_f32((uint32_t)v31));
    v66 = f32_fma(as_f32((uint32_t)v64), *(float_u *)local_1d8, as_f32((uint32_t)v63) * v56);
    *(uint128_t *)local_208 = v63;
    if (f32_max_x86(as_f32(as_u32(v65) ^ 0x80000000), v65) >= f32_fma(as_f32((uint32_t)v62), v57, f32_fma(as_f32((uint32_t)v61), v38, v66))) {
        return 0;
    }
    v67 = as_f32((uint32_t)v34) * *(float_u *)local_158;
    v68 = as_f32((uint32_t)local_1e8);
    v69 = v_shuffle32x4(v61, v61, 1, 1, 3, 3);
    v70 = v_shuffle32x4(v62, v62, 1, 1, 3, 3);
    *(uint128_t *)local_1b8 = v64;
    *(uint128_t *)local_218 = v69;
    *(uint128_t *)local_1f8 = v70;
    v71 = f32_fma(v59, *(float_u *)local_168, -v67);
    if (f32_max_x86(as_f32(as_u32(v71) ^ 0x80000000), v71) >= f32_fma(as_f32((uint32_t)v70), v57, f32_fma(as_f32((uint32_t)v69), v38, f32_fma(as_f32((uint32_t)v64), v68, as_f32((uint32_t)v60) * v56)))) {
        return 0;
    }
    v72 = f32_fma(v59, *(float_u *)local_188, -(as_f32((uint32_t)v34) * *(float_u *)local_198));
    v73 = as_f32((uint32_t)*(uint128_t *)local_1d8);
    v74 = as_f32((uint32_t)v_shuffle64x2(v61, v61, 1, 2));
    v75 = as_f32((uint32_t)v_shuffle64x2(v62, v62, 1, 2));
    if (!(f32_max_x86(as_f32(as_u32(v72) ^ 0x80000000), v72) >= f32_fma(v75, v57, f32_fma(v74, v38, f32_fma(v68, *(float_u *)local_208, as_f32((uint32_t)v60) * v73))))) {
        v76 = as_f32((uint32_t)local_108);
        v77 = as_f32((uint32_t)v34) * *(float_u *)local_1a8;
        v78 = as_f32((uint32_t)local_128);
        local_118 = v62;
        v79 = f32_fma(-v78, as_f32((uint32_t)v31), v77);
        if (!(f32_max_x86(as_f32(as_u32(v79) ^ 0x80000000), v79) >= f32_fma(v74, v73, f32_fma(v56, *(float_u *)local_218, f32_fma(as_f32((uint32_t)v60), v38, as_f32((uint32_t)v62) * v76))))) {
            v80 = f32_fma(as_f32((uint32_t)v34), *(float_u *)local_178, -(v78 * *(float_u *)local_168));
            v81 = as_f32((uint32_t)local_1e8);
            if (!(f32_max_x86(as_f32(as_u32(v80) ^ 0x80000000), v80) >= f32_fma(v74, v81, f32_fma(as_f32((uint32_t)v61), v56, f32_fma(v76, *(float_u *)local_1f8, v38 * *(float_u *)local_208))))) {
                v82 = as_f32((uint32_t)local_f8);
                v83 = f32_fma(as_f32((uint32_t)v34), v82, -(v78 * *(float_u *)local_188));
                v84 = as_f32((uint32_t)*(uint128_t *)local_1c8);
                if (__builtin_expect(!!(!(f32_max_x86(as_f32(as_u32(v83) ^ 0x80000000), v83) >= f32_fma(v81, *(float_u *)local_218, f32_fma(as_f32((uint32_t)v61), v73, f32_fma(v75, v76, v38 * *(float_u *)local_1b8))))), 1)) {
                    v85 = as_f32((uint32_t)local_148);
                    v86 = f32_fma(-v85, as_f32((uint32_t)*(uint128_t *)local_1a8), v78 * *(float_u *)local_138);
                    if (__builtin_expect(!!(!(f32_max_x86(as_f32(as_u32(v86) ^ 0x80000000), v86) >= f32_fma(v75, v73, f32_fma(v56, *(float_u *)local_1f8, f32_fma(v84, as_f32((uint32_t)v60), v76 * as_f32((uint32_t)v61)))))), 1)) {
                        v87 = f32_fma(v78, as_f32((uint32_t)*(uint128_t *)local_158), -(v85 * *(float_u *)local_178));
                        v88 = as_f32((uint32_t)local_118);
                        v89 = as_f32((uint32_t)local_1e8);
                        if (!(f32_max_x86(as_f32(as_u32(v87) ^ 0x80000000), v87) >= f32_fma(v89, v75, f32_fma(v88, v56, f32_fma(v76, as_f32((uint32_t)*(uint128_t *)local_218), v84 * *(float_u *)local_208))))) {
                            v90 = f32_fma(v78, as_f32((uint32_t)*(uint128_t *)local_198), -(v85 * v82));
                            v5 = !(f32_max_x86(as_f32(as_u32(v90) ^ 0x80000000), v90) >= f32_fma(v89, *(float_u *)local_1f8, f32_fma(v88, as_f32((uint32_t)*(uint128_t *)local_1d8), f32_fma(v76, v74, v84 * *(float_u *)local_1b8))));
                            goto L_b16;
                        }
                    }
                }
            }
        }
    }
    return 0;
}

int8_t sub_1403d38d0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4;

    v1 = *(uint128_t *)a1;
    v2 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_fsub32x4(v1, *(uint128_u *)a4), v_fsub32x4(*(uint128_t *)a3, v1)), 0);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(*(uint128_t *)a2, v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
}

void sub_1403d3920(void *a1, struct s_145245c60_0 *a2, struct s_1403d3920_2 *a3)
{
    struct s_1403d3920_32 *v1, *v13;
    uint32_t v2, v3, v4, v6, v7;
    struct s_1403d3920_33 *v5;
    uint64_t v8, v9, v14, v15, v16, v17;
    struct s_145245c60_0 *v10;
    struct s_1403d3920_2 *v11;
    void *v12;
    uint8_t local_80[28];
    uint8_t local_60[40];

    if ((uint32_t)sub_1403d3a30() == 0) {
        return;
    }
    v1 = (struct s_1403d3920_32 *)a3->f0x30_64;
    v2 = v1->f0x0_32;
    v3 = v1->f0x4_32;
    v4 = v2 - v3;
    if (v2 == v3) {
        return;
    }
    v5 = *(ptr_u *)a1;
    v6 = v5->f0x4_32;
    v7 = v4 < v6 ? v4 : v6;
    *(uint64_u *)local_80 = 0;
    *(uint32_u *)&local_80[8] = 0;
    *(uint64_u *)&local_80[16] = 0;
    *(uint32_u *)&local_80[24] = 0;
    if (v7 != 0) {
        v8 = ((uint64_t)v7 << 5) + ((uint64_t)v7 << 7);
        v9 = 0;
        v10 = a2;
        v11 = a3;
        do {
            v12 = (void *)(v5->f0x8_64 + v9);
            if ((uint8_t)sub_1403d3a40(v12) == 0) goto continue_b5;
            if ((uint8_t)sub_145245c60(a2, ((uint64_t)v10 & 0xffffffffffff0000) | 0xffff, ((uint64_t)v11 & 0xffffffffffffff00) | 1, v12) != 0) {
                v10 = (struct s_145245c60_0 *)__clobbered_rdx;
                v11 = (struct s_1403d3920_2 *)__clobbered_r8;
            } else {
                v13 = (struct s_1403d3920_32 *)a3->f0x30_64;
                v14 = a3->f0x38_64;
                v15 = *(uint64_u *)a1;
                *(ptr_u *)local_60 = v12;
                *(uint64_u *)&local_60[8] = v15;
                *(ptr_u *)&local_60[16] = local_80;
                *(uint8_t *)&local_60[24] = 1;
                *(uint64_u *)&local_60[32] = v14;
                sub_1403d3b30(v13, local_60);
                v10 = (struct s_145245c60_0 *)__clobbered_rdx;
                v11 = (struct s_1403d3920_2 *)__clobbered_r8;
            }
        continue_b5:
            v9 = v9 + 160;
        } while (v8 != v9);
        if (__builtin_expect(!!(*(uint16_u *)&local_80[26] != 0), 0)) {
            v16 = *(uint64_u *)&local_80[16];
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
        }
    }
    if (__builtin_expect(!!(*(uint16_u *)&local_80[10] != 0), 0)) {
        v17 = *(uint64_u *)local_80;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    return;
}

int32_t sub_1403d3a30(void)
{
    return *(uint32_u *)&g_14929bbf8;
}

int8_t sub_1403d3a40(struct s_1403d3a40_0 *a1)
{
    uint8_t v1;

    if (__builtin_expect(!!(a1->f0x8_32 != -1), 0)) {
        if (a1->f0xc_32 != -1) {
            v1 = 1;
        } else {
            v1 = a1->f0x0_64 != -1;
        }
    } else {
        v1 = 0;
    }
    return v1;
}

void sub_1403d3a60(struct s_1403d3a60_0 *a1, struct s_1403d3a60_1 *a2)
{
    float v1;
    struct s_1403d3a60_32 *v2, *v8, *v11;
    int16_t v3;
    uint64_t v4, v5, v6, v7, v9, v10;
    uint8_t local_58[40];

    v1 = a2->f0xc_f32;
    v2 = (struct s_1403d3a60_32 *)a1->f0x10_64;
    v3 = f32_to_i32_trunc(v1);
    if ((uint16_t)sub_145245c30(v2->f0x0_32, v2->f0x4_32, v1, a2->f0x1c_32) <= v3) {
        return;
    }
    v4 = v3;
    v5 = (uint64_t)((uint32_t)v3 << 5) * 5;
    for (;;) {
        v6 = *(uint64_u *)a1->f0x18_64 + v5;
        if ((uint8_t)sub_1406afb00(a1, (uint16_t)v4, 0, v6) == 0) {
            v7 = a1->f0x8_64;
            v9 = a1->f0x30_64;
            v8 = (struct s_1403d3a60_32 *)a1->f0x10_64;
            v10 = a1->f0x20_64;
            *(uint64_u *)local_58 = v6;
            *(uint64_u *)&local_58[8] = v7;
            *(uint64_u *)&local_58[16] = v10;
            *(uint8_t *)&local_58[24] = 0;
            *(uint64_u *)&local_58[32] = v9;
            sub_1403d3b30(v8, local_58);
        }
        v11 = (struct s_1403d3a60_32 *)a1->f0x10_64;
        v4 = v4 + 1;
        if (v4 < (uint16_t)sub_145245c30(v11->f0x0_32, v11->f0x4_32, a2->f0xc_32, a2->f0x1c_32)) {
            v5 = v5 + 160;
        } else {
            break;
        }
    }
    return;
}
