#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145314c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1400f12f0.h"
#include "americas/src/sub_story/game/system/system_14011d5b0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c9a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405ca140.h"
#include "americas/src/sub_story/game/animation/animation_14147e170.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_144fcff50.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/audio/audio_14515d890.h"

void sub_145314c80(struct s_145314c80_0 *a1)
{
    void *v1, *v2, *v6, *v15;
    struct s_145314c80_32 *v3;
    uint32_t v4, v5, v7, v8, v9, v10, v11, v13, v14, v17, v18, v19, v20;
    uint128_t v12, v16;
    float v21, v22, v23, v26, v27;
    bool v24, v25, v28;
    uint8_t v29;
    struct s_145314f90_0 *v30;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = (struct s_145314c80_32 *)sub_144fe37f0(*(uint32_u *)v2);
    v4 = v3->f0x30_32;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v5 = 0xffffffff;
        v6 = (void *)v3->f0x38_64;
    } else {
        v7 = v4 - 1;
        v8 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
        v9 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
        v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
        v6 = (void *)v3->f0x38_64;
        v11 = (v10 >> 16) ^ v10;
        v12 = (uint8_t)v11 & 0x7f;
        v13 = v11 >> 7;
        for (;;) {
            v14 = v13 & v7;
            v15 = v6 + (uint64_t)v14 * 144;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v17 != 0) {
                v18 = (uint16_t)v17;
                do {
                    v19 = ctz32(v18);
                    if (*(uint32_u *)(v15 + ((uint64_t)v19 << 3) + 16) == v8) {
                        v5 = v19 | (v14 << 4);
                        goto break_b9;
                    }
                    v20 = (v18 - 1) & v18;
                    v18 = v20;
                } while (v18 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                v5 = 0xffffffff;
                break;
            }
            v13 = v14 + 1;
        }
    }
break_b9:
    v21 = *(float_u *)(*(uint64_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(v6 + (uint64_t)(v5 >> 4) * 144 + ((uint64_t)(v5 & 0xf) << 3) + 20) << 3)) + 12);
    v22 = as_f32((uint32_t)sub_14515d890(a1->f0x460_32, a1->f0x464_32));
    v23 = f32_fma(v22, 0.01f, 1.0f);
    v24 = f32_unordered(v22, 0.0f);
    v25 = f32_lessgreater(v22, 0.0f);
    if ((v25 || v24 || !(v23 > 0.01f)) && (v25 || f32_unordered(v22, 0.0f))) {
        v26 = f32_max_x86(v23, 0.01f);
        v21 = v21 / (v26 * v26);
    }
    v27 = a1->f0x440_f32;
    v28 = f32_unordered(v21, v27);
    if (f32_lessgreater(v21, v27) || v28) {
        a1->f0x440_f32 = v21;
    }
    v29 = *(uint8_t *)(v1 + 250);
    if ((uint8_t)(v29 - 7) < 2) {
        sub_1405c9a70(v1); return;
    }
    if ((uint8_t)(v29 - 9) < 3) {
        sub_145314ef0(*(uint32_u *)v2); return;
    }
    if (v29 == 0 || v29 == 2) {
        v30 = (struct s_145314f90_0 *)sub_145314ea0(*(uint32_u *)v2);
        if (v30 != NULL) {
            sub_145314f90(v30); return;
        }
    }
    return;
}

void *sub_145314ea0(uint32_t a1)
{
    uint16_t v1;
    struct s_145314ea0_32 *v2;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbe000;
            return (void *)(v1 * v2->f0x8_64 + v2->f0x0_64);
        }
    }
    return NULL;
}

void sub_145314ef0(uint32_t a1)
{
    struct s_145314ef0_32 *v1;
    struct s_145314ef0_36 *v2;
    float v3, v5;
    uint128_t v4;
    uint64_t v6;

    v1 = (struct s_145314ef0_32 *)sub_144eb3750(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_145314ef0_36 *)sub_144da6540(v1->f0x9c_32);
        v3 = *(float_u *)(sub_144db7a10(a1) + 1088);
        if (v2 == NULL) {
            v4 = (uint128_t)as_u32(v3);
        } else {
            v5 = v2->f0x198_f32;
            if (!(v5 > 0.0f)) {
                v4 = (uint128_t)as_u32(v3);
            } else {
                v4 = (uint128_t)as_u32(v5 * v3);
            }
        }
    } else {
        v4 = *(uint32_u *)(sub_144db7a10(a1) + 1088);
    }
    v6 = *(uint64_u *)(*(uint64_u *)(sub_144e25990(a1) + 24) + 8) + 144;
    *(uint128_t *)v6 = v_shuffle32x4(v_shuffle32x4(v4, v4, 0, 4, -1, -1), *(uint128_u *)v6, 0, 1, 2, 7);
    return;
}

void sub_145314f90(struct s_145314f90_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v10, v15, v16, v17, v18, v19, v20, v23, v24, v27, v28, v29, v30, v33;
    struct s_145314f90_32 *v3;
    struct s_145314f90_33 *v4;
    struct s_145314f90_34 *v5;
    struct s_145314f90_35 *v6;
    float v7, v8, v9, v14, v32;
    struct s_145314f90_36 *v11;
    struct s_14011d5b0_0 *v12;
    uint128_t v13, v22, v26, v35, v36, v37, v39, v40, v41, v42, v43;
    void *v21, *v25, *v34, *v38, *v44, *v45, *v46;
    struct s_145314f90_38 *v31;

    v1 = a1->f0x8_64;
    v2 = *(uint32_u *)((v1 & 0xfffffffffffffff0) + 156);
    v3 = (struct s_145314f90_32 *)sub_144eb3750(v2);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = (struct s_145314f90_33 *)sub_144da6540(v3->f0x9c_32);
    } else {
        v4 = NULL;
    }
    v5 = (struct s_145314f90_34 *)sub_144e25990(v2);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_145314f90_35 *)v5->f0x18_64;
    v7 = a1->f0x440_f32 * 0.9f;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v8 = v4->f0x198_f32;
        if (v8 > 0.0f) {
            v9 = v8 * v7;
            if (__builtin_expect(!!(v9 > v7), 0)) {
                v7 = v9;
            }
        }
        v10 = (uint32_t)sub_1405ca140(v1, a1->f0x480_32);
    } else {
        v10 = 0;
    }
    v11 = (struct s_145314f90_36 *)sub_144fe37f0(v2);
    v12 = (struct s_14011d5b0_0 *)sub_144fcff50(v2);
    v13 = sub_145315230(v12, v11);
    if (v11 == NULL) {
        v14 = 0.0f;
    } else {
        v15 = v11->f0x30_32;
        if (v15 == 0) {
            v14 = 0.0f;
        } else {
            v16 = v15 - 1;
            v17 = *(uint32_u *)(*(uint64_u *)&g_146c4ea38 + 104);
            v18 = ((v17 >> 16) ^ v17) * 0x85ebca6b;
            v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
            v20 = (v19 >> 16) ^ v19;
            v21 = (void *)v11->f0x38_64;
            v22 = (uint8_t)v20 & 0x7f;
            v23 = v20 >> 7;
            for (;;) {
                v24 = v23 & v16;
                v25 = v21 + (uint64_t)v24 * 144;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v27 != 0) {
                    v28 = (uint16_t)v27;
                    do {
                        v29 = ctz32(v28);
                        if (*(uint32_u *)(v25 + ((uint64_t)v29 << 3) + 16) != v17) goto continue_1453150b5;
                        v30 = (v24 << 4) | v29;
                        if (v30 == -1) {
                            v14 = 0.0f;
                            goto break_b19;
                        }
                        v31 = *(ptr_u *)(v11->f0x28_64 + ((uint64_t)*(uint32_u *)(v21 + (uint64_t)(v30 >> 4) * 144 + ((uint64_t)(v29 & 0xf) << 3) + 20) << 3));
                        if (__builtin_expect(!!(as_f32((uint32_t)v13) > 1.0f || 0.0f > as_f32((uint32_t)v13) || v31 == NULL), 0)) {
                            if (v31 == NULL) {
                                v14 = 0.0f;
                                goto break_b19;
                            }
                            v32 = as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v13) < 0.0f) & as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v13))));
                        } else {
                            v32 = as_f32((uint32_t)v13);
                        }
                        v14 = v32 * v31->f0x28_f32;
                        goto break_b19;
                    continue_1453150b5:
                        v33 = (v28 - 1) & v28;
                        v28 = v33;
                    } while (v28 != 0);
                }
                if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) {
                    v14 = 0.0f;
                    break;
                }
                v23 = v24 + 1;
            }
        }
    }
break_b19:
    v34 = (void *)v6->f0x8_64;
    v35 = v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0);
    v36 = v_fneg32x4(v_shuffle32x4((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0));
    v37 = v_fmuladd32x4(v36, v35, v35);
    v38 = *(ptr_u *)(v6->f0x1a8_64 + 16);
    v39 = *(uint128_t *)(v38 + 112);
    v40 = *(uint128_t *)(v38 + 128);
    v41 = v_fmuladd32x4(v36, v39, v39);
    v42 = v_fmuladd32x4(v36, v40, v40);
    v43 = v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0);
    v44 = v34 + 112;
    *(uint128_t *)v44 = v_shuffle32x4(v_fmuladd32x4(v43, v41, v41), *(uint128_u *)v44, 0, 1, 2, 7);
    v45 = v34 + 128;
    *(uint128_t *)v45 = v_shuffle32x4(v_fmuladd32x4(v43, v42, v42), *(uint128_u *)v45, 0, 1, 2, 7);
    v46 = v34 + 144;
    *(uint128_t *)v46 = v_shuffle32x4(v_fmuladd32x4(v43, v37, v37), *(uint128_u *)v46, 0, 1, 2, 7);
    return;
}

uint128_t sub_145315230(struct s_14011d5b0_0 *a1, struct s_145315230_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v22;
    void *v7, *v11;
    uint128_t v8, v12, v23;
    struct s_145315230_33 *v17;
    struct s_145315230_34 *v18;
    struct s_145315230_35 *v19;
    float v20, v21;

    if (__builtin_expect(!!(((a2 == NULL) | (a1 == NULL)) != 0), 0)) {
        return 0;
    }
    v1 = a2->f0x30_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = *(uint32_u *)(*(uint64_u *)&g_146c4ea38 + 104);
    v4 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (void *)a2->f0x38_64;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & v2;
        v11 = v7 + (uint64_t)v10 * 144;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) != v3) goto continue_1453152e2;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    return 0;
                }
                v17 = *(ptr_u *)(a2->f0x28_64 + ((uint64_t)*(uint32_u *)(v7 + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 20) << 3));
                if (v17 == NULL) {
                    return 0;
                }
                v18 = (struct s_145315230_34 *)sub_14011d5b0(a1, v17->f0xc_32);
                v19 = (struct s_145315230_35 *)sub_14011d5b0(a1, v17->f0x8_32);
                if (__builtin_expect(!!(v19 == NULL), 1)) {
                    return 0;
                }
                if (__builtin_expect(!!(v18 != NULL), 0)) {
                    v20 = v18->f0x8_f32;
                    if (0.0f > v20 || !(f32_min_x86(1.0f, v20) >= 0.99f)) {
                        return 0;
                    }
                }
                v21 = v19->f0x8_f32;
                return ~(uint128_t)(uint32_t)-(int32_t)(v21 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v21)), 0, 32);
            continue_1453152e2:
                v22 = (v14 - 1) & v14;
                v14 = v22;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
            v23 = 0;
            break;
        }
        v9 = v10 + 1;
    }
    return v23;
}
