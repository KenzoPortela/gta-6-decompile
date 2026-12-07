#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b9a830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_1400f50c0.h"
#include "americas/src/sub_story/game/stats/stats_14034fbf0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404e5d90.h"
#include "americas/src/sub_story/game/task/ai_1405489f0.h"
#include "americas/src/sub_story/game/task/ai_140548a60.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/network/network_14079e6b0.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/renderer/renderer_140b71a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddcff0.h"
#include "americas/src/sub_story/game/camera/camera_143b66fe0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/system/system_144dece80.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/weapons/weapons_144f820f0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/task/ai_144fb8980.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/audio/audio_1450f80c0.h"
#include "americas/src/sub_story/game/task/ai_145235a60.h"

void sub_140b9a830(void)
{
    uint64_t v1;
    v256_t v2, v3, v4;
    struct s_140b9a830_32 *v5;
    float v6, v10, v11;
    uint8_t v7;
    struct s_140b9a830_33 *v8;
    struct s_140b9a830_34 *v9;
    uint8_t local_b8[132];

    sub_140b9ab10(local_b8, *(uint8_t *)&g_14926abed == 0 ? 0 : (uint64_t)&g_14926ac00);
    v1 = *(uint64_u *)&local_b8[16];
    v2 = *(v256_u *)&local_b8[24];
    v3 = *(v256_u *)&local_b8[56];
    *(uint128_t *)&g_14926e810 = *(uint128_t *)local_b8;
    *(uint64_u *)&g_14926e820 = v1;
    *(v256_u *)&g_14926e828 = v2;
    *(v256_u *)&g_14926e848 = v3;
    *(v256_u *)&g_14926e868 = *(v256_u *)&local_b8[88];
    v4 = *(v256_u *)&local_b8[100];
    v5 = *(ptr_u *)&g_14ab56e38;
    *(v256_u *)&g_14926e874 = v4;
    v6 = *(float_u *)&g_14926e838;
    if (v5 == NULL) {
        v7 = 0;
    } else {
        v8 = (struct s_140b9a830_33 *)sub_144da6540(v5->f0x9c_32);
        if (v8 == NULL) {
            v7 = 0;
        } else {
            v9 = (struct s_140b9a830_34 *)v8->f0x10a8_64;
            if (__builtin_expect(!!(v9 == NULL), 1)) {
                v7 = 0;
            } else if (v9->f0xcb2_8 > 63) {
                v7 = (uint8_t)sub_143b69050(v5);
            } else {
                v7 = 0;
            }
        }
    }
    v10 = v6 * 0.025f;
    v11 = f32_max_x86(1.0f, as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v10 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10) * 22.0f), 0, 32))));
    *(uint128_t *)&g_1492def50 = *(uint128_t *)&g_14926e810;
    *(uint8_t *)&g_1492def64 = (uint32_t)sub_144f86280() < 4;
    *(uint8_t *)&g_1492def65 = *(uint32_u *)&g_14926e83c != 0;
    *(uint8_t *)&g_1492def66 = v7;
    *(float_u *)&g_1492def60 = v11;
    sub_140b9a9a0(&g_1492def50, 0x3fffff); return;
}

void sub_140b9a9a0(struct s_140b9a9a0_0 *a1, uint32_t a2)
{
    uint32_t local_1c;

    a1->f0x28_32 = a2;
    a1->f0x18_32 = (uint32_t)sub_140b9a9e0(a1->f0x15_8, a2);
    sub_140b9aa30(&local_1c, a2);
    a1->f0x2c_32 = local_1c;
    return;
}

int32_t sub_140b9a9e0(uint8_t a1, uint32_t a2)
{
    uint32_t v1;
    struct s_140b9a9e0_32 *v2;

    if (__builtin_expect(!!((a1 & 1) != 0), 1)) {
        v1 = 1;
    } else if ((~a2 & 0x3fffff) != 0) {
        v2 = (struct s_140b9a9e0_32 *)sub_144e929d0(a2);
        if (v2 == NULL) {
            v1 = 2;
        } else {
            v1 = v2->f0x1b0_32;
        }
    } else {
        v1 = 2;
    }
    return v1;
}

void sub_140b9aa30(void *a1, uint32_t a2)
{
    uint32_t v1, v3, v7;
    struct s_140b9aa30_32 *v2;
    struct s_144fb8980_0 *v4;
    struct s_140b9aa30_33 *v5;
    uint64_t v6;

    if ((~a2 & 0x3fffff) == 0) {
        v1 = 0x1adcbf33;
        *(uint32_u *)a1 = v1;
        return;
    }
    v2 = (struct s_140b9aa30_32 *)sub_144e929d0(a2);
    if (v2 == NULL) {
        v1 = 0x1adcbf33;
        *(uint32_u *)a1 = v1;
        return;
    }
    v3 = v2->f0x264_32;
    if ((uint8_t)sub_144ead9f0(v3) == 0) {
        v1 = 0x1adcbf33;
        *(uint32_u *)a1 = v1;
        return;
    }
    v4 = (struct s_144fb8980_0 *)sub_1450f80c0(v3);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        if (v2->f0x1c8_32 != 0) {
            v1 = 0x75fa4d0c;
            *(uint32_u *)a1 = v1;
            return;
        }
    } else {
        v5 = (struct s_140b9aa30_33 *)sub_144fb8980(v4, 0xffffffff, 0);
        v6 = sub_144db6300(v5->f0x20_64, v5->f0x28_64);
        v7 = v2->f0x1c8_32;
        if (*(uint8_t *)(v6 + 61) == 1) {
            if (v7 == 4) {
                v1 = 0x7f8bac0c;
                *(uint32_u *)a1 = v1;
                return;
            }
            if (v7 - 3 < 2) {
                v1 = 0xff7121c9;
                *(uint32_u *)a1 = v1;
                return;
            }
            v1 = v7 - 1 < 2 ? (uint32_t)0xbc6892d8 : 0x8d920bbe;
            *(uint32_u *)a1 = v1;
            return;
        }
        if (v7 != 0) {
            if (__builtin_expect(!!(*(uint8_t *)(v6 + 55) != 1), 0)) {
                v1 = 0x75fa4d0c;
                *(uint32_u *)a1 = v1;
                return;
            }
            if (*(uint8_t *)(v6 + 56) != 0) {
                v1 = 0x32cfaa55;
                *(uint32_u *)a1 = v1;
                return;
            }
            v1 = 0x75fa4d0c;
            *(uint32_u *)a1 = v1;
            return;
        }
    }
    v1 = 0xa6423111;
    *(uint32_u *)a1 = v1;
    return;
}

void sub_140b9ab10(struct s_140b9ab10_0 *a1, struct s_140b9ab10_1 *a2)
{
    void *v1, *v2, *v3, *v4;
    uint128_t v5, v6, v11, v12, v21, v23, v24, v25, v27, v29, v30, v32, v33, v36, v39, v49, v50, v55;
    float v7, v8, v26, v34, v51, v52, v56, v57, v58, v59, v60, v61;
    int64_t v9, v14, v15, v16, v17, v19, v22, v35, v37, v44, v54;
    uint32_t v10, v13, v28, v38, v40, v42, v46, v47, v48;
    struct s_140b9ab10_32 *v18, *v20;
    struct s_140b9ab10_35 *v31;
    struct s_140b9ab10_33 *v41;
    struct s_140b9b080_1 *v43;
    int64_t v45;
    uint8_t v53;
    uint32_t local_bc;
    uint8_t local_b8[16];
    uint8_t local_a8[12];
    uint128_t local_98;

    v1 = (void *)a1 + 48;
    *(v256_u *)&a1->f0x20_32 = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x40_8 = 0;
    a1->f0x60_8 = 0;
    v2 = (void *)a1 + 80;
    *(uint128_t *)v2 = 0;
    v3 = (void *)a1 + 112;
    *(uint128_t *)v3 = 0;
    a1->f0x80_32 = 0;
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        *(uint128_t *)a1 = *(uint128_t *)a2;
        a1->f0x2c_32 = a2->f0x2c_32;
        v4 = (void *)a2 + 48;
        *(uint128_t *)v1 = *(uint128_t *)v4;
        v5 = *(uint128_t *)v4;
        v6 = v_fmul32x4(v5, v5);
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        a1->f0x28_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7);
        v9 = a2->f0x18_64;
        a1->f0x18_64 = v9;
        v10 = a2->f0x20_32;
        a1->f0x20_32 = v10;
        *(uint128_t *)v3 = *(uint128_t *)((void *)a2 + 112);
        a1->f0x80_32 = a2->f0x80_32;
        v11 = v9;
        v12 = v10;
    } else {
        sub_14034fbf0(local_a8);
        v13 = *(uint32_u *)&local_a8[8];
        if (v13 == 0) {
            v14 = (uint64_t)local_a8;
        } else {
            v15 = *(uint64_u *)local_a8;
            v16 = sub_145235a60();
            v17 = (uint64_t)v13 << 4;
            v14 = 0;
            v18 = NULL;
            do {
                v19 = v15 + v14;
                v20 = *(ptr_u *)v19;
                if ((uint64_t)v20 != v16 && *(float_u *)(v19 + 8) > 1e-6f) {
                    v18 = v20;
                }
                v14 = v14 + 16;
            } while (v17 != v14);
            if (v18 != NULL) {
                v21 = *(uint128_t *)((void *)v18 + 432);
                v22 = *(uint64_u *)atan2f;
                v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)v2 = v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v21);
                v24 = v18->f0x180_32;
                v25 = v18->f0x1a0_32;
                v26 = v18->f0x198_f32;
                v27 = ((fn_t)v22)(v14, v20);
                v11 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v26) ^ 0x80000000), v26) + -1.0f), ((fn_t)v22)(v25, v24), v27);
                a1->f0x18_32 = v11;
                v28 = v18->f0x1d0_32;
                goto L_b9;
            }
        }
        v29 = *(uint128_t *)(sub_145073c10() + 432);
        v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)v2 = v_fmuladd32x4(v_shuffle64x2(v30, v30, 1, 3), 0x4200000042000000, v29);
        v31 = (struct s_140b9ab10_35 *)sub_145073c10();
        v32 = v31->f0x180_32;
        v33 = v31->f0x1a0_32;
        v34 = v31->f0x198_f32;
        v35 = *(uint64_u *)atan2f;
        v36 = ((fn_t)v35)(v14, v31->f0x194_32);
        v11 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v34) ^ 0x80000000), v34) + -1.0f), ((fn_t)v35)(v33, v32), v36);
        a1->f0x18_32 = v11;
        v28 = *(uint32_u *)(sub_145073c10() + 464);
    L_b9:
        v37 = *(uint64_u *)&g_14a94d9f0;
        a1->f0x1c_32 = v28;
        if (v37 == 0) {
            v12 = 0x3f800000;
        } else {
            ((void (*)(FD_ANYARGS))sub_140b9b060)(  &v12);
        }
        a1->f0x20_32 = v12;
        sub_144f8c5c0(a1);
        v38 = *(uint32_u *)&g_14ab56f70;
        a1->f0x2c_32 = 0;
        if (v38 != 0) {
            v39 = *(uint128_t *)&g_14ab56f50;
            v40 = *(uint32_u *)&g_14926abf4;
        } else {
            v39 = 0;
            v40 = 0;
        }
        *(uint128_t *)v3 = v39;
        a1->f0x80_32 = v40;
        v41 = (struct s_140b9ab10_33 *)sub_144f8c620();
        if (__builtin_expect(!!(v41 == NULL), 0)) {
            local_98 = *(uint128_t *)a1;
            sub_144dece80(local_b8, &local_98, 0);
            v42 = *(uint32_u *)local_b8;
            v43 = (struct s_140b9b080_1 *)sub_144f57850(v42);
            sub_144d9d8a0((uint16_t)(v42 >> 16), &local_bc);
            v44 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            v45 = local_bc;
        } else {
            if ((~v41->f0xa4_32 & 0x7ffe) == 0) goto L_140b9ad10;
            v46 = v41->f0xa0_32;
            v47 = v46 >> 16;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v46, v47) == 0 || !(((uint32_t)28 >> (v41->f0x30_32 & 0x1f)) & 1)) goto L_140b9ad10;
            v43 = (struct s_140b9b080_1 *)sub_144f57850(v46);
            sub_144d9d8a0((uint16_t)v47, local_b8);
            v44 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            v45 = *(uint32_u *)local_b8;
        }
        a1->f0x2c_32 = (uint32_t)sub_140b9b080(v44, v43, v45);
    L_140b9ad10:
        sub_140548a60(local_b8);
        v48 = *(uint32_u *)&g_14ab56f20;
        *(uint128_t *)v1 = *(uint128_t *)local_b8;
        v49 = *(uint128_t *)v1;
        v50 = v_fmul32x4(v49, v49);
        v51 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)));
        v52 = as_f32(rsqrtss(as_u32(v51)));
        a1->f0x28_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v51) & as_u32(f32_fma(f32_fma(v52 * v52 * v51, -0.5f, 0.5f), v52, v52) * v51);
        if (v48 == 0) {
            v53 = *(uint8_t *)(sub_144f820f0() + 824);
            v54 = *(uint64_u *)&g_14ab760c8;
            a1->f0x40_8 = ((uint8_t)(v53 << 5) >> 7) & v53;
            a1->f0x60_8 = v54 != 0;
        }
    }
    v55 = sinf(v11);
    v56 = as_f32((uint32_t)as_u128(cosf(v11)));
    v57 = f32_fma(as_f32((uint32_t)v55), as_f32((uint32_t)v55), v56 * v56);
    v58 = as_f32(rsqrtss(as_u32(v57)));
    v59 = v58 * -0.5f * f32_fma(v58, v57 * v58, -3.0f);
    v60 = v59 * as_f32((uint32_t)v55 ^ 0x80000000);
    if (__builtin_expect(!!(v57 > 0.0f), 0)) {
        v61 = v59 * v56;
    } else {
        v61 = 0.0f;
    }
    a1->f0x10_32 = (uint32_t)-(int32_t)(0.0f < v57) & as_u32(v60);
    a1->f0x14_f32 = v61;
    a1->f0x24_32 = (uint32_t)as_u128(cosf(atan2f(v12, 1.0f)));
    return;
}

void sub_140b9b060(void)
{
    sub_144e3bfa0(*(uint64_u *)&g_14a94d9f0);
    return;
}

int32_t sub_140b9b080(uint8_t a1, struct s_140b9b080_1 *a2, int32_t a3)
{
    uint32_t v1;
    struct s_140b9b080_32 *v2;
    struct s_140b9b080_33 *v3;

    if (a2 == NULL) {
        return 0;
    }
    if (a3 < 1) {
        return 0;
    }
    if (a1 == 0) {
        v1 = (uint32_t)((uint32_t)sub_144ee6450(a2->f0x164_32, a2->f0x168_64, (uint32_t)a3) == 0) + 1;
        return v1;
    }
    v2 = *(ptr_u *)&g_14ab56e38;
    if (v2 != NULL) {
        v3 = (struct s_140b9b080_33 *)sub_144e63d10(v2->f0x9c_32);
        if (v3 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_1400cbe90(v3->f0x8_64) != 0), 0)) {
                return 1;
            }
        }
    }
    v1 = (uint32_t)((uint32_t)sub_144ee6450(a2->f0x164_32, a2->f0x168_64, (uint32_t)a3) == 0) + 1;
    return v1;
}
