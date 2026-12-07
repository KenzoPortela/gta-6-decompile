#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_140054280.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7aff0.h"
#include "americas/src/sub_story/game/audio/audio_144ea6020.h"
#include "americas/src/sub_story/game/audio/audio_144eed290.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/camera/camera_1451c9fb0.h"
#include "americas/src/sub_story/game/camera/camera_1451ca010.h"
#include "americas/src/sub_story/game/camera/camera_1451ca070.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/audio/audio_145211c60.h"

int8_t sub_1403032c0(void)
{
    sub_1403032d0();
    return 1;
}

void sub_1403032d0(void)
{
    sub_1403032e0(); return;
}

void sub_1403032e0(void)
{
    int64_t v1, v8, v10;
    uint128_t v2, v3, v5, v7;
    void *v4, *v11;
    float v6;
    struct s_1403035b0_0 *v9;
    uint8_t local_79;
    uint8_t local_78[16];
    uint8_t local_68[16];

    if ((uint8_t)sub_145211da0(*(uint32_u *)&g_149eb2ed0) != 0) {
        sub_140303660(g_149e8e210);
    }
    if (__builtin_expect(!!((uint8_t)sub_145211da0(*(uint32_u *)&g_149ed7ba0) != 0), 1)) {
        sub_140303660(&g_149eb2ee0);
    }
    sub_140303ae0();
    local_79 = 0;
    v1 = sub_1450c5b80(&local_79, 0);
    if ((local_79 & 1) != 0) {
        v2 = 0x3f800000;
    } else {
        v2 = 0;
    }
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v2 = 0x3f800000;
    }
    sub_144ef0d70(&g_149ed887c, 0.001f, 0.001f);
    ((int8_t (*)(FD_ANYARGS))sub_145123bd0)(&g_149ed887c, v2, *(uint32_u *)&g_149f13f40,   &v3);
    v4 = (void *)g_149e8e210 + (int64_t)*(int8_t *)&g_149ed8878 * 150736;
    v5 = sub_1450c3a50(v4, 7, 4);
    *(uint32_u *)local_68 = (uint32_t)sub_1450c3a50(v4, 8, 0);
    *(uint32_u *)&local_68[4] = (uint32_t)sub_1450c3a50(v4, 8, 1);
    *(uint32_u *)&local_68[8] = (uint32_t)sub_1450c3a50(v4, 8, 2);
    *(uint32_u *)&local_68[12] = (uint32_t)sub_1450c3a50(v4, 8, 3);
    *(uint32_u *)local_78 = (uint32_t)((float (*)(FD_ANYARGS))sub_1451c9fb0)(0, 8, 3);
    *(uint32_u *)&local_78[4] = (uint32_t)((float (*)(FD_ANYARGS))sub_1451c9fb0)(1, 8, 3);
    *(uint32_u *)&local_78[8] = (uint32_t)((float (*)(FD_ANYARGS))sub_1451c9fb0)(2, 8, 3);
    *(uint32_u *)&local_78[12] = (uint32_t)((float (*)(FD_ANYARGS))sub_1451c9fb0)(3, 8, 3);
    v6 = as_f32((uint32_t)((uint128_t (*)(FD_ANYARGS))sub_144d9ff70)(&g_149ed8890, v5, 3));
    v7 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f != v6), insert128(0x3f800000, as_u32(1.0f / v6), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v8 = sub_144ea6020(0);
    if (v8 != 0) {
        v9 = (struct s_1403035b0_0 *)(v8 + 672);
        sub_1403035b0(v9, v5);
        sub_1403035e0(v9, local_68);
        sub_140303620(v9, (void *)&g_149e8e5c0 + (int64_t)*(int8_t *)&g_149ed8878 * 150736);
        sub_140303700(v9, local_78);
        sub_1403035c0(v9, v7);
        sub_1403035d0(v9, v3);
    }
    v10 = sub_144ea6020(1);
    if (v10 != 0) {
        v11 = (void *)(v10 + 672);
        sub_1403035b0(v11, v5);
        sub_1403035e0(v11, local_68);
        sub_140303620(v11, (void *)&g_149e8e5c0 + (int64_t)*(int8_t *)&g_149ed8878 * 150736);
        sub_140303700(v11, local_78);
        sub_1403035c0(v11, v7);
        sub_1403035d0(v11, v3);
    }
    return;
}

void sub_1403035b0(struct s_1403035b0_0 *a1, float a2)
{
    a1->f0xdc0_32 = as_u32(a2);
    return;
}

void sub_1403035c0(struct s_1403035c0_0 *a1, float a2)
{
    a1->f0xdc4_32 = as_u32(a2);
    return;
}

void sub_1403035d0(struct s_1403035d0_0 *a1, float a2)
{
    a1->f0xdc8_32 = as_u32(a2);
    return;
}

void sub_1403035e0(struct s_1403035e0_0 *a1, struct s_1403035e0_1 *a2)
{
    a1->f0x260_32 = a2->f0x0_32;
    a1->f0x264_32 = a2->f0x4_32;
    a1->f0x268_32 = a2->f0x8_32;
    a1->f0x26c_32 = a2->f0xc_32;
    return;
}

void sub_140303620(struct s_140303620_0 *a1, struct s_140303620_1 *a2)
{
    a1->f0x250_32 = a2->f0x0_32;
    a1->f0x254_32 = a2->f0x4_32;
    a1->f0x258_32 = a2->f0x8_32;
    a1->f0x25c_32 = a2->f0xc_32;
    return;
}

uint64_t sub_140303660(struct s_140303780_0 *a1)
{
    sub_1403036a0((void *)a1 + 0x12c50);
    sub_1403036a0((void *)a1 + 992);
    sub_140303780(a1, __noarg, __noarg, __noarg);
    return ((uint64_t (*)(FD_ANYARGS))sub_1451ca070)(a1);
}

void sub_1403036a0(struct s_1403036a0_0 *a1)
{
    uint32_t v1, v2;

    VCALL(a1, 5)(a1);
    if (__builtin_expect(!!(a1->f0x20_8 == 1), 0)) {
        a1->f0x20_8 = 0;
    }
    v1 = a1->f0x28_32 + a1->f0xc_32;
    v2 = a1->f0x8_32;
    if (v1 >= v2) {
        a1->f0xc_64 = 0;
        a1->f0x14_32 = 0;
        a1->f0x18_32 = v2;
        VCALL(a1, 2)(a1, v1); return;
    }
    sub_144e777c0((void *)a1 + 12, v1); return;
}

void sub_140303700(struct s_140303700_0 *a1, struct s_140303700_1 *a2)
{
    float v1, v2, v3, v4;

    v1 = a2->f0x0_f32;
    a1->f0xda0_32 = (uint32_t)~(int32_t)-(int32_t)(v1 < 0.0f) & as_u32(f32_min_x86(1.0f, v1));
    v2 = a2->f0x4_f32;
    a1->f0xda4_32 = (uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2));
    v3 = a2->f0x8_f32;
    a1->f0xda8_32 = (uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3));
    v4 = a2->f0xc_f32;
    a1->f0xdac_32 = ~(uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32);
    return;
}

void sub_140303780(struct s_140303780_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t xmm12;
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v11, v19, v20, v21, v29, v30, v31;
    uint32_t v7, v8, v9, v10, v13, v15, v17, v23, v25;
    struct s_140303780_32 *v12;
    struct s_140303780_33 *v14;
    struct s_140303780_34 *v16;
    struct s_140303780_35 *v18;
    uint8_t v22, v24;
    float v26, v27, v28;

    v1 = *(uint64_u *)&g_149ed84a8;
    v2 = v_add32x4((uint128_t)v1, v_eq32x4(a4, a4));
    v3 = *(uint64_u *)&g_149ed84b0;
    v4 = v_fdiv32x4(v_fmuladd32x4(v3, u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fround_rdn32x4(v_fmul32x4(u128(0x42c8000042c80000, 0x42c8000042c80000), *(uint128_u *)((void *)a1 + 0x24c90))), u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), (uint128_t)*(uint64_u *)&g_149ed84a0)) ^ u128(0x8000000080000000, 0x8000000080000000), v3);
    v5 = v_fmax_x86_32x4(0, v_fround_rdn32x4(v4));
    v6 = v_ftosi_rtz32x4(v5);
    v7 = f32_to_i64_trunc(f32_max_x86(0.0f, f32_round_ceil(as_f32((uint32_t)v4))));
    v8 = (uint32_t)v2 < v7 ? (uint32_t)v2 : v7;
    v9 = f32_to_i64_trunc(f32_max_x86(0.0f, f32_round_ceil(as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3)))));
    v10 = (uint32_t)(v2 >> 32) < v9 ? (uint32_t)(v2 >> 32) : v9;
    v11 = v_umin32x4(v2, v6 | (v_ftosi_rtz32x4(v_fsub32x4(v5, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v6, 31)));
    v12 = (struct s_140303780_32 *)((void * (*)(FD_ANYARGS))sub_144e7a630)((uint32_t)v1 <= (uint32_t)v11 ? 0xffffffff : ((uint32_t)(v1 >> 32) <= (uint32_t)(v11 >> 32) ? 0xffffffff : (uint32_t)(v11 >> 32) * (uint32_t)v1 + (uint32_t)v11), (uint8_t)(uint32_t)(v1 >> 32), (uint8_t)v1);
    v13 = *(uint32_u *)&g_149ed84a8;
    v14 = (struct s_140303780_33 *)((void * (*)(FD_ANYARGS))sub_144e7a630)(v13 <= (uint32_t)v11 ? 0xffffffff : (*(uint32_u *)&g_149ed84ac <= v10 ? 0xffffffff : v10 * v13 + (uint32_t)v11), (uint8_t)v13);
    v15 = *(uint32_u *)&g_149ed84a8;
    v16 = (struct s_140303780_34 *)((void * (*)(FD_ANYARGS))sub_144e7a630)(v15 <= v8 ? 0xffffffff : (*(uint32_u *)&g_149ed84ac <= (uint32_t)(v11 >> 32) ? 0xffffffff : (uint32_t)(v11 >> 32) * v15 + v8), (uint8_t)v15);
    v17 = *(uint32_u *)&g_149ed84a8;
    v18 = (struct s_140303780_35 *)((void * (*)(FD_ANYARGS))sub_144e7a630)(v17 <= v8 ? 0xffffffff : (*(uint32_u *)&g_149ed84ac <= v10 ? 0xffffffff : v17 * v10 + v8), (uint8_t)v17);
    if (v12 == NULL || v14 == NULL || v16 == NULL || v18 == NULL) {
        return;
    }
    v19 = v_fsub32x4(v4, (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2((uint64_t)v11) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))));
    v20 = (uint64_t)v19;
    v21 = v_shuffle64x2(v20, v20, 0, 0);
    v22 = movemask32x4(v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x0), v21));
    if ((v22 & 8) != 0) {
        v23 = 0x3f800000;
    } else {
        v23 = v_shuffle32x4(v19, v19, 1, 1, 3, 3);
    }
    v24 = movemask32x4(v_fcmp_olt32x4(v21, u128(0x3f8000003f800000, 0x0)));
    if ((v24 & 2) != 0) {
        v23 = 0;
    }
    if (__builtin_expect(!!((v22 & 4) != 0), 1)) {
        v25 = 0x3f800000;
    } else {
        v25 = v19;
    }
    if (__builtin_expect(!!((v24 & 1) != 0), 0)) {
        v25 = 0;
    }
    v26 = (float)(int32_t)(uint32_t)(uint8_t)sub_144e7aff0(1, v18->f0x8_64);
    v27 = (float)(int32_t)(uint32_t)(uint8_t)sub_144e7aff0(1, v16->f0x8_64);
    v28 = (float)(int32_t)(uint32_t)(uint8_t)sub_144e7aff0(1, v14->f0x8_64);
    v29 = sub_140303ab0(insert128(xmm12, as_u32((float)(int32_t)(uint32_t)(uint8_t)sub_144e7aff0(1, v12->f0x8_64)), 0, 32), v28, v27, v26, v25, v23);
    v30 = *(uint64_u *)&g_149ed84b0;
    v31 = v_fmul32x4(v30, v30);
    a1->f0x24cc4_f32 = f32_max_x86(0.0f, f32_fma(f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)))), -0.5f, as_f32((uint32_t)v29)));
    return;
}

float sub_140303ab0(float a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v3;

    v1 = as_f32(a5);
    v2 = 1.0f - v1;
    v3 = f32_fma(v2, a1, v1 * a3);
    return f32_fma(f32_fma(a4, v1, -f32_fma(-v2, a2, v3)), as_f32(a6), v3);
}

void sub_140303ae0(void)
{
    float v1, v3, v47, v49, v51, v53, v55, v56, v59, v60, v61, v62, v63, v65, v66, v69, v70, v71, v72,
        v73, v75, v76, v79, v81, v83, v84, v85, v86, v87, v89, v90, v91, v94, v95, v96, v97, v98, v100,
        v101, v102;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v45, v54, v57, v58, v64, v67, v68, v74, v77, v78, v80, v82, v88, v92, v93, v99;
    uint64_t v41, v43, v44, v46, v48, v50, v52, v103, v105;
    void *v42, *v106;
    struct s_1403041c0_0 *v104;
    uint8_t local_1c8[208];
    uint8_t local_f8[44];

    sub_14520bce0(local_f8);
    v1 = *(float_u *)&local_f8[40];
    v2 = *(uint128_t *)local_f8;
    *(uint128_t *)&local_1c8[112] = 0;
    *(uint128_t *)&local_1c8[96] = 0;
    *(uint128_t *)&local_1c8[80] = 0;
    *(uint128_t *)&local_1c8[64] = 0;
    *(uint128_t *)&local_1c8[48] = 0;
    v3 = f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1);
    v4 = *(uint128_t *)&local_f8[16];
    *(float_u *)&local_1c8[44] = v3;
    *(float_u *)&local_1c8[40] = f32_fma(-v3, 0.25f, 0.25f);
    v5 = v_shuffle32x4(v_fmul32x4(v2, 0x3f800000), 0, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v4, 0x3f800000), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v5, v6, 0, 2, 4, 6), v_shuffle32x4(v5, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(0, v6, 0, 2, 4, 6), v_shuffle32x4(0, v6, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v7, v8, 0, 2, 4, 6), v_shuffle32x4(v7, v8, 1, 3, 5, 7));
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    *(uint128_t *)&local_1c8[176] = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v12), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9), 0x3f800000);
    v14 = v_shuffle32x4(v_fmul32x4(v2, u128(0xbf80000000000000, 0xbf80000000000000)), 0, 0, 1, 2, 7);
    v15 = v_shuffle32x4(v_fmul32x4(v4, u128(0xbf80000000000000, 0xbf80000000000000)), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v14, v15, 0, 2, 4, 6), v_shuffle32x4(v14, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(0, v15, 0, 2, 4, 6), v_shuffle32x4(0, v15, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v16, v17, 0, 2, 4, 6), v_shuffle32x4(v16, v17, 1, 3, 5, 7));
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    *(uint128_t *)&local_1c8[160] = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v21), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18), 0x3f800000);
    v23 = v_shuffle32x4(v_fmul32x4(v2, 0xbf800000), 0, 0, 1, 2, 7);
    v24 = v_shuffle32x4(v_fmul32x4(v4, 0xbf800000), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v23, v24, 0, 2, 4, 6), v_shuffle32x4(v23, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(0, v24, 0, 2, 4, 6), v_shuffle32x4(0, v24, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v25, v26, 0, 2, 4, 6), v_shuffle32x4(v25, v26, 1, 3, 5, 7));
    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = rsqrtps(v30);
    *(uint128_t *)&local_1c8[144] = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v30), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v27), 0x3f800000);
    v32 = v_shuffle32x4(v_fmul32x4(v2, u128(0x3f80000000000000, 0x3f80000000000000)), 0, 0, 1, 2, 7);
    v33 = v_shuffle32x4(v_fmul32x4(v4, u128(0x3f80000000000000, 0x3f80000000000000)), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v32, v33, 0, 2, 4, 6), v_shuffle32x4(v32, v33, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(0, v33, 0, 2, 4, 6), v_shuffle32x4(0, v33, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v34, v35, 0, 2, 4, 6), v_shuffle32x4(v34, v35, 1, 3, 5, 7));
    v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = rsqrtps(v39);
    *(uint128_t *)&local_1c8[128] = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v39), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v36), 0x3f800000);
    v41 = 0;
    v42 = (void *)&g_146681b50;
    do {
        v43 = (uint64_t)local_1c8 + v41;
        v44 = v43 + 64;
        v45 = *(uint128_t *)v42;
        v46 = v43 + 112;
        v47 = *(float_u *)v46;
        v48 = v43 + 96;
        v49 = *(float_u *)v48;
        v50 = v43 + 80;
        v51 = *(float_u *)v50;
        v52 = v43 + 48;
        v53 = *(float_u *)v52;
        *(uint32_u *)&local_1c8[36] = *(uint32_u *)v44;
        v54 = v_fmul32x4(v45, *(uint128_u *)&local_1c8[176]);
        *(uint128_t *)&local_1c8[192] = v45;
        v55 = *(float_u *)&local_1c8[44];
        v56 = *(float_u *)&local_1c8[40];
        v57 = v_shuffle32x4(v54, 0, 0, 1, 2, 7);
        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v59 = f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7))));
        v60 = f32_fma(v55, v59 * v59, v56);
        v61 = f32_fma(v60, as_f32((uint32_t)sub_1451c9fb0(0)), v47);
        v62 = f32_fma(v60, as_f32((uint32_t)sub_1450c5a40(0, 1.0f, 1.0f, 0)), v49);
        v63 = f32_fma(v60, as_f32((uint32_t)sub_1450c6100(0)), v51);
        v64 = sub_1450c5c20(0);
        v65 = f32_fma(v60, as_f32((uint32_t)v64), *(float_u *)&local_1c8[36]);
        v66 = f32_fma(v60, *(float_u *)&g_149ed7bb0, v53);
        *(uint32_u *)&local_1c8[36] = (uint32_t)sub_1451ca010(0);
        v67 = v_shuffle32x4(v_fmul32x4(v45, *(uint128_u *)&local_1c8[160]), 0, 0, 1, 2, 7);
        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        v69 = f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7))));
        v70 = f32_fma(v55, v69 * v69, v56);
        v71 = f32_fma(v70, as_f32((uint32_t)sub_1451c9fb0(1)), v61);
        v72 = f32_fma(v70, as_f32((uint32_t)sub_1450c5a40(1, 1.0f, 1.0f, 0)), v62);
        v73 = f32_fma(v70, as_f32((uint32_t)sub_1450c6100(1)), v63);
        v74 = sub_1450c5c20(1);
        v75 = f32_fma(v70, *(float_u *)&g_149ed7bb4, v66);
        v76 = f32_fma(v70, as_f32((uint32_t)v74), v65);
        v77 = sub_1451ca010(1);
        v78 = *(uint128_t *)&local_1c8[192];
        v79 = f32_fma(v60, *(float_u *)&local_1c8[36], as_f32((uint32_t)v77) * v70);
        v80 = v_shuffle32x4(v_fmul32x4(v78, *(uint128_u *)&local_1c8[144]), 0, 0, 1, 2, 7);
        v81 = *(float_u *)&local_1c8[40];
        v82 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
        v83 = f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7))));
        v84 = f32_fma(v55, v83 * v83, v81);
        v85 = f32_fma(v84, as_f32((uint32_t)sub_1451c9fb0(2)), v71);
        v86 = f32_fma(v84, as_f32((uint32_t)sub_1450c5a40(2, 1.0f, 1.0f, 0)), v72);
        v87 = f32_fma(v84, as_f32((uint32_t)sub_1450c6100(2)), v73);
        v88 = sub_1450c5c20(2);
        v89 = f32_fma(v84, *(float_u *)&g_149ed7bb8, v75);
        v90 = f32_fma(v84, as_f32((uint32_t)v88), v76);
        v91 = f32_fma(v84, as_f32((uint32_t)sub_1451ca010(2)), v79);
        v92 = v_shuffle32x4(v_fmul32x4(v78, *(uint128_u *)&local_1c8[128]), 0, 0, 1, 2, 7);
        v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
        v94 = f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7))));
        v95 = f32_fma(v94 * v94, *(float_u *)&local_1c8[44], v81);
        v96 = f32_fma(v95, as_f32((uint32_t)sub_1451c9fb0(3)), v85);
        v97 = f32_fma(v95, as_f32((uint32_t)sub_1450c5a40(3, 1.0f, 1.0f, 0)), v86);
        v98 = f32_fma(v95, as_f32((uint32_t)sub_1450c6100(3)), v87);
        v99 = sub_1450c5c20(3);
        v100 = f32_fma(v95, *(float_u *)&g_149ed7bbc, v89);
        v101 = f32_fma(v95, as_f32((uint32_t)v99), v90);
        v102 = f32_fma(v95, as_f32((uint32_t)sub_1451ca010(3)), v91);
        *(float_u *)(g_149ed7bd4 + v41) = v96;
        *(float_u *)(g_149ed7be4 + v41) = v97;
        *(float_u *)(g_149ed7bf4 + v41) = v98;
        *(float_u *)(g_149ed7c14 + v41) = v101;
        *(float_u *)(g_149ed7bc4 + v41) = v100;
        *(float_u *)v46 = v96;
        *(float_u *)v48 = v97;
        *(float_u *)v50 = v98;
        *(float_u *)v44 = v101;
        *(float_u *)v52 = v100;
        *(float_u *)(g_149ed7c04 + v41) = v102;
        v41 = v41 + 4;
        v42 = v42 + 16;
    } while (v41 != 16);
    v103 = sub_144ea6020(0);
    if (v103 != 0) {
        v104 = (struct s_1403041c0_0 *)(v103 + 672);
        sub_1403041c0(v104);
        sub_140304250(v104);
    }
    v105 = sub_144ea6020(1);
    if (v105 == 0) {
        return;
    }
    v106 = (void *)(v105 + 672);
    sub_1403041c0(v106);
    sub_140304250(v106); return;
}

void sub_1403041c0(struct s_1403041c0_0 *a1)
{
    float v1, v2, v3, v4;

    v1 = *(float_u *)&g_149ed7bc4;
    a1->f0xd80_32 = (uint32_t)~(int32_t)-(int32_t)(v1 < 0.0f) & as_u32(f32_min_x86(1.0f, v1));
    v2 = *(float_u *)&g_149ed7bc8;
    a1->f0xd84_32 = (uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2));
    v3 = *(float_u *)&g_149ed7bcc;
    a1->f0xd88_32 = (uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3));
    v4 = *(float_u *)&g_149ed7bd0;
    a1->f0xd8c_32 = ~(uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32);
    return;
}

void sub_140304250(struct s_140304250_0 *a1)
{
    float v1, v2, v3, v4;

    v1 = *(float_u *)&g_149ed7bd4;
    a1->f0xd90_32 = (uint32_t)~(int32_t)-(int32_t)(v1 < 0.0f) & as_u32(f32_min_x86(1.0f, v1));
    v2 = *(float_u *)&g_149ed7bd8;
    a1->f0xd94_32 = (uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2));
    v3 = *(float_u *)&g_149ed7bdc;
    a1->f0xd98_32 = (uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3));
    v4 = *(float_u *)&g_149ed7be0;
    a1->f0xd9c_32 = ~(uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32);
    return;
}
