#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140a05ee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/audio/audio_14055f9b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407955f0.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/scene/scene_143d13660.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140a05ee0(struct s_140a05ee0_0 *a1)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    float v1, v8, v11;
    uint32_t v2, v9;
    struct s_140a06140_0 *v3;
    int32_t v4;
    uint64_t v5, v6, v7, v10, v12, v13;
    struct s_140a05ee0_32 *v14;
    struct s_140a05ee0_33 *v15;
    uint8_t local_68[12];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbx;
    local_38 = xmm8;
    local_48 = xmm7;
    local_58 = xmm6;
    v1 = *(float_u *)&g_14abbef4c;
    v2 = a1->f0x10_32;
    a1->f0x10_32 = v2 & 0xfffffbff;
    if ((v2 >> 11) & 1) {
        return;
    }
    v3 = (struct s_140a06140_0 *)sub_140a06070(a1);
    v4 = (uint32_t)sub_140a06140(v3);
    if (v4 < 2) {
        return;
    }
    v5 = ((uint64_t)(uint32_t)v4 << 5) + ((uint64_t)(uint32_t)v4 << 6);
    __chkstk();
    v6 = (uint64_t)local_68 - v5;
    *(uint64_u *)local_68 = v6;
    *(uint32_u *)&local_68[8] = v4;
    v7 = sub_140a06260(local_68, v3, v1, __noarg);
    if ((int32_t)v7 < 2) {
        return;
    }
    v8 = 1.0f / v1;
    v9 = 99;
    for (;;) {
        v10 = v6 - 16;
        *(uint8_t *)v10 = 0;
        v11 = as_f32((uint32_t)sub_140a06e50(v6, (uint32_t)v7, v1, v8, __unset(stack_28)));
        if (((v9 == 0) | (0.001f > v11)) == 0) {
            v9 = v9 - 1;
        } else {
            break;
        }
    }
    if (v11 != 0.0f) {
        *(uint8_t *)v10 = 1;
        sub_140a06e50(v6, (uint32_t)v7, v1, v8, __unset(stack_28));
    }
    v12 = v6 + 80;
    v13 = (uint32_t)v7;
    do {
        if (*(uint8_t *)(v12 - 3) != 0) goto continue_b14;
        v14 = *(ptr_u *)v12;
        if (v14 == NULL) goto continue_b14;
        v15 = (struct s_140a05ee0_33 *)sub_1405ef460(v14->f0x9c_32);
        if (__builtin_expect(!!(v15 != NULL && *(uint8_t *)(v12 - 4) == 0), 1)) {
            v15->f0x1a4_32 = *(uint32_u *)(v12 - 76);
            v15->f0x1b8_64 = *(uint64_u *)(v12 - 12);
        }
    continue_b14:
        v12 = v12 + 96;
        v13 = v13 - 1;
    } while (v13 != 0);
    return;
}

void *sub_140a06070(struct s_140a06070_0 *a1)
{
    uint32_t v1;
    struct s_140a06070_0 *v2, *v3, *v5, *v7;
    struct s_140a06070_32 *v4;
    struct s_140a06070_33 *v6;

    if (__builtin_expect(!!(a1 != NULL), 1)) {
        v1 = atomic_add32((uint64_t)&g_1492e0e30, 1);
        if ((uint8_t)sub_140a06120(a1, v1) == 0) {
            return (void *)a1;
        }
        v2 = a1;
        v3 = NULL;
        for (;;) {
            v4 = (struct s_140a06070_32 *)v2->f0xc8_64;
            if (__builtin_expect(!!(v4 != NULL), 0)) {
                v5 = (struct s_140a06070_0 *)sub_140830a60(v4->f0x9c_32);
            } else {
                v5 = NULL;
            }
            v6 = (struct s_140a06070_33 *)v2->f0xd0_64;
            if (v6 != NULL) {
                v7 = (struct s_140a06070_0 *)sub_140830a60(v6->f0x9c_32);
            } else {
                v7 = NULL;
            }
            if (v5 != NULL && v5 != v3) goto continue_b16;
            if (v7 == NULL || v7 == v3) {
                a1 = v2;
                return (void *)a1;
            }
            v5 = v7;
        continue_b16:
            if ((uint8_t)sub_140a06120(v5, v1) != 0) {
                v3 = v2;
                v2 = v5;
            } else {
                break;
            }
        }
    }
    return (void *)a1;
}

int8_t sub_140a06120(struct s_140a06120_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1->f0xe0_32;
    if (v1 < a2) {
        a1->f0xe0_32 = a2;
    }
    return v1 < a2;
}

int32_t sub_140a06140(struct s_140a06140_0 *a1)
{
    uint32_t v1, v2, v9;
    struct s_140a06140_0 *v3, *v5, *v7;
    struct s_140a06140_32 *v4;
    struct s_140a06140_33 *v6;
    uint8_t v8;

    v1 = atomic_add32((uint64_t)&g_1492e0e30, 1);
    if (a1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140a06120(a1, v1) == 0) {
        return 0;
    }
    v2 = 0;
    v3 = NULL;
    for (;;) {
        v4 = (struct s_140a06140_32 *)a1->f0xc8_64;
        if (v4 != NULL) {
            v5 = (struct s_140a06140_0 *)sub_140830a60(v4->f0x9c_32);
        } else {
            v5 = NULL;
        }
        v6 = (struct s_140a06140_33 *)a1->f0xd0_64;
        if (v6 != NULL) {
            v7 = (struct s_140a06140_0 *)sub_140830a60(v6->f0x9c_32);
        } else {
            v7 = NULL;
        }
        v8 = a1->f0xd8_8;
        v9 = v2 + ((uint32_t)v8 & 1);
        v2 = (uint32_t)sub_140a06230(sub_140830a50(a1->f0x8_64)) + v9 + ((v8 >> 1) & 1);
        if (v5 != NULL && v5 != v3) goto continue_b14;
        if (v7 == NULL || v7 == v3) {
            return v2;
        }
        v5 = v7;
    continue_b14:
        if ((uint8_t)sub_140a06120(v5, v1) != 0) {
            v3 = a1;
            a1 = v5;
        } else {
            break;
        }
    }
    return v2;
}

int32_t sub_140a06230(struct s_140830a10_0 *a1)
{
    struct s_140a06230_32 *v1;
    uint32_t v2;

    v1 = (struct s_140a06230_32 *)sub_140830a10(a1);
    for (v2 = 0; v1 != NULL; v2 = v2 + 1, v1 = *(uint64_u *)(sub_144e2a320(v1->f0x9c_32) + 40)) {
    }
    return v2;
}

int32_t sub_140a06260(struct s_140a06260_0 *a1, struct s_140a06260_1 *a2, float a3, uint64_t a4)
{
    struct s_140a06260_1 *v1, *v3, *v5;
    struct s_140a06260_32 *v2;
    struct s_140a06260_33 *v4;
    bool v6, v8;
    uint8_t v7, v9;
    struct s_140a06260_36 *v10;
    struct s_140a06260_34 *v11;
    uint32_t local_5c;

    local_5c = 0;
    if (a2 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x8_32 == 0), 1)) {
        return 0;
    }
    v1 = NULL;
    do {
        a2->f0x11_8 = a2->f0x11_8 | 8;
        v2 = (struct s_140a06260_32 *)a2->f0xc8_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v3 = (struct s_140a06260_1 *)sub_140830a60(v2->f0x9c_32);
            a4 = __clobbered_r9;
        } else {
            v3 = NULL;
        }
        v4 = (struct s_140a06260_33 *)a2->f0xd0_64;
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            v5 = (struct s_140a06260_1 *)sub_140830a60(v4->f0x9c_32);
            a4 = __clobbered_r9;
        } else {
            v5 = NULL;
        }
        v6 = v3 != v1;
        v7 = v6 & (v3 != NULL);
        v8 = v5 != v1;
        v9 = v8 & (v5 != NULL);
        if (v7 != 0 || (v9 == 0 && !v8 && v1 != NULL && v6)) {
            if ((a2->f0xd8_8 & 2) != 0) {
                sub_143d13660(a1, &local_5c);
            }
            v10 = (struct s_140a06260_36 *)sub_140830ac0(a2->f0xb0_32);
            while (v10 != NULL) {
                sub_140a06480(v10, a1, &local_5c, 0, a3);
                v10 = *(ptr_u *)(sub_144e2a320(v10->f0x9c_32) + 32);
            }
            if ((a2->f0xd8_8 & 1) == 0) {
                a4 = __clobbered_r9;
            } else {
                sub_143d13660(a1, &local_5c);
                a4 = __clobbered_r9;
            }
        } else {
            if (__builtin_expect(!!((a2->f0xd8_8 & 1) != 0), 0)) {
                sub_143d13660(a1, &local_5c);
                a4 = __clobbered_r9;
            }
            v11 = (struct s_140a06260_34 *)sub_140830a50(a2->f0x8_64);
            if (v11 != NULL) {
                for (;;) {
                    sub_140a06480(v11, a1, &local_5c, (a4 & 0xffffffffffffff00) | 1, a3);
                    v11 = *(ptr_u *)(sub_144e2a320(v11->f0x9c_32) + 40);
                    if (v11 != NULL) {
                        a4 = __clobbered_r9;
                    } else {
                        a4 = __clobbered_r9;
                        break;
                    }
                }
            }
            if ((a2->f0xd8_8 & 2) != 0) {
                sub_143d13660(a1, &local_5c);
                a4 = __clobbered_r9;
            }
        }
        if ((v7 | v9) != 1) break;
        if (__builtin_expect(!!(((v7 ^ 1) | v9) == 1), 0)) {
            if ((v7 | (v9 ^ 1)) != 0) break;
            v3 = v5;
        }
        v1 = a2;
        a2 = v3;
    } while (local_5c < a1->f0x8_32);
    return local_5c;
}

void sub_140a06480(struct s_140a06480_0 *a1, struct s_140a06480_1 *a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2, v6, v24, v25, v26, v30;
    struct s_140a06480_32 *v3;
    struct s_140a06480_33 *v4;
    uint64_t v5, v9, v22, v23, v29, v31;
    uint128_t v7, v12, v13, v15, v16, v17, v19, v20, v27;
    float v8, v10, v14, v18, v21;
    uint8_t v11;
    struct s_140441670_0 *v28;
    uint8_t local_a8[24];
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint32_u *)a3;
    if (a2->f0x8_32 <= v1) {
        return;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_140a06480_32 *)sub_1450bb780(v2);
    v4 = (struct s_140a06480_33 *)sub_144e2a320(v2);
    v5 = a2->f0x0_64 + (uint64_t)v1 * 96;
    *(v256_u *)v5 = v256(0, 0, 0, 0);
    *(v256_u *)(v5 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(v5 + 64) = v256(0, 0, 0, 0);
    if (v3 == NULL) {
        v6 = 0x3f800000;
    } else {
        ((void (*)(FD_ANYARGS))sub_14033c480)(v3->f0x8_64,   &v7);
        v6 = v7;
    }
    v8 = as_f32(a5);
    v9 = a2->f0x0_64 + (uint64_t)*(uint32_u *)a3 * 96;
    *(uint32_u *)v9 = v6;
    v10 = v4->f0x1a4_f32;
    v11 = v4->f0x1e4_8;
    if (__builtin_expect(!!((v11 & 1) != 0), 0)) {
        if ((uint8_t)!(v10 > 0.0f) != (v11 & 2) >> 1) {
            v10 = 0.0f;
        }
    }
    *(float_u *)(v9 + 4) = v10;
    *(uint8_t *)(v9 + 78) = v4->f0x1e4_8 & 1;
    *(uint8_t *)(v9 + 79) = (v4->f0x1e4_8 & 2) == 0;
    v12 = powf(0.1f, v8 * 30.0f);
    if (__builtin_expect(!!((v4->f0x15_8 & 2) != 0), 0)) {
        v13 = 0;
    } else {
        v14 = v8 * 10.0f;
        if (v4->f0x28_64 == 0) {
            v15 = 0;
        } else {
            v16 = sub_140a067b0(v4, 1);
            v17 = (uint128_t)as_u32(v14) ^ u128(0x8000000080000000, 0x8000000080000000);
            v18 = (as_f32((uint32_t)v16) - v4->f0x1b8_f32) * as_f32((uint32_t)v12);
            v15 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v18 < as_f32((uint32_t)v17)), 0, 32), v17, (uint128_t)as_u32(f32_min_x86(v14, v18)));
        }
        v13 = v_shuffle32x4(0, v15, 4, 1, 2, 3);
        if (v4->f0x20_64 != 0) {
            v19 = sub_140a067b0(v4, 0);
            v20 = (uint128_t)as_u32(v14) ^ u128(0x8000000080000000, 0x8000000080000000);
            v21 = (as_f32((uint32_t)v19) - v4->f0x1bc_f32) * as_f32((uint32_t)v12);
            v13 = v_shuffle32x4(v13, v_select32x4(insert128(v19, (uint32_t)-(int32_t)(v21 < as_f32((uint32_t)v20)), 0, 32), v20, (uint128_t)as_u32(f32_min_x86(v14, v21))), 0, 4, 2, 3);
        }
    }
    v22 = v_fadd32x4(v13, (uint128_t)v4->f0x1b8_64);
    v23 = a2->f0x0_64 + (uint64_t)*(uint32_u *)a3 * 96;
    *(uint64_u *)(v23 + 8) = v22;
    if (v4->f0x20_64 == 0) {
        v24 = 0;
    } else {
        v24 = 0x3ca3d70a;
    }
    *(uint32_u *)(v23 + 16) = v24;
    if (v4->f0x28_64 == 0) {
        v25 = 0;
    } else {
        v25 = 0x3ca3d70a;
    }
    *(uint32_u *)(v23 + 20) = v25;
    *(uint8_t *)(v23 + 64) = a4;
    *(uint64_u *)(v23 + 68) = v22;
    v26 = a1->f0x9c_32;
    local_78 = *(uint128_t *)((void *)a1 + 80);
    sub_140a06b20(&local_78, v26, local_a8);
    *(uint128_t *)(v23 + 32) = *(uint128_t *)local_a8;
    local_88 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_88, local_a8);
    *(uint128_t *)(a2->f0x0_64 + (uint64_t)*(uint32_u *)a3 * 96 + 48) = *(uint128_t *)local_a8;
    *(uint64_u *)&local_a8[16] = *(uint64_u *)&g_14ab440d8;
    v27 = *(uint128_u *)&g_14ab440c8;
    v28 = (struct s_140441670_0 *)a1->f0x38_64;
    *(uint128_t *)local_a8 = v27;
    sub_144e43930(v28, &local_90);
    v29 = sub_140441670(v28, local_90, local_a8);
    v30 = *(uint32_u *)a3;
    v31 = a2->f0x0_64 + (uint64_t)v30 * 96;
    *(uint8_t *)(v31 + 76) = v29;
    *(uint8_t *)(v31 + 77) = 0;
    *(ptr_u *)(v31 + 80) = a1;
    *(uint32_u *)a3 = v30 + 1;
    return;
}

float sub_140a067b0(struct s_140a067b0_0 *a1, uint8_t a2)
{
    struct s_140a067b0_32 *v1;
    struct s_140a067b0_33 *v2;
    uint64_t v3, v10, v21;
    uint8_t v4, v11;
    bool v5;
    void *v6, *v14;
    uint128_t v7, v8, v9, v12, v13, v15, v17, v18, v19, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v34, v35, v36, v37, v38, v39, v42, v43, v44;
    uint32_t v16, v20, v33;
    float v40, v41, v45;
    uint8_t local_158[12];
    uint8_t local_148[12];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(ptr_u *)((void *)a1 + ((uint64_t)a2 << 3) + 32);
    if (v1 == NULL) {
        return 0.0f;
    }
    v2 = (struct s_140a067b0_33 *)sub_144e2a320(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0.0f;
    }
    v3 = v2->f0x8_64;
    v4 = v2->f0x14_32;
    v5 = a2 == 0;
    if (v5) {
        sub_140a06d00(v3, v4, local_148);
    } else {
        sub_140a06c30(v3, v4, local_148);
    }
    v6 = (void *)v1 + 112;
    v7 = *(uint128_t *)v6;
    v8 = *(uint32_u *)local_148;
    v9 = *(uint32_u *)&local_148[8];
    v10 = a1->f0x8_64;
    v11 = a1->f0x14_32;
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = *(uint32_u *)&local_148[4];
    v14 = (void *)v1 + 80;
    v15 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 96), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)v14, v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 64), v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v7))));
    if (v5) {
        sub_140a06c30(v10, v11, local_158);
        v16 = 0x3f800000;
    } else {
        sub_140a06d00(v10, v11, local_158);
        v16 = 0xbf800000;
    }
    v17 = *(uint32_u *)local_158;
    v18 = *(uint32_u *)&local_158[4];
    v19 = *(uint32_u *)&local_158[8];
    v20 = v1->f0x9c_32;
    v21 = a1->f0x8_64 & 0xfffffffffffffff0;
    v22 = *(uint128_t *)(v21 + 112);
    v23 = *(uint128_t *)(v21 + 80);
    v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v25 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)(v21 + 96), v_fmuladd32x4(v23, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)(v21 + 64), v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v22))));
    local_d8 = *(uint128_t *)v14;
    sub_140a06b20(&local_d8, v20, &local_98);
    local_e8 = v22;
    sub_144dc3790(&local_e8, &local_138);
    local_f8 = *(uint128_t *)v6;
    sub_144dc3790(&local_f8, &local_a8);
    v26 = v_fsub32x4(local_138, local_a8);
    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = rsqrtps(v29);
    v31 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v29), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v26), local_98);
    v32 = v_fmul32x4(v_fadd32x4(v25, v15), u128(0x3f0000003f000000, 0x3f0000003f000000));
    local_138 = v32;
    v33 = *(uint32_u *)(v21 + 156);
    local_108 = v23;
    v34 = v_shuffle32x4(v_fmul32x4(v31, v32), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    sub_140a06b20(&local_108, v33, &local_b8);
    v36 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v16, (uint128_t)v16, 0, 0, 0, 0), local_b8, v25);
    local_c8 = v25;
    local_128 = v36;
    local_118 = v_shuffle32x4(v31, v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)), 0, 1, 2, 7);
    sub_140a06de0(&local_118, &local_c8, &local_128, &local_138);
    v37 = v_fsub32x4(v25, local_138);
    v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)));
    v41 = as_f32(rsqrtss(as_u32(v40)));
    v42 = v_shuffle32x4(v_fmul32x4(v31, v37), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v40), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v41 * v41 * v40, -0.5f, 0.5f), v41, v41) * v40), 0, 32)));
    return v45 * as_f32((uint32_t)v_select32x4(insert128(v44, (uint32_t)-(int32_t)(as_f32((uint32_t)v44) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v44, (uint32_t)-(int32_t)(as_f32((uint32_t)v44) == 0.0f), 0, 32) & 0x3f800000));
}

void sub_140a06b20(void *a1, uint32_t a2, void *a3)
{
    struct s_140a06b20_32 *v1;
    uint32_t v2;

    v1 = (struct s_140a06b20_32 *)sub_144e2a320(a2);
    if ((uint8_t)sub_140a06b70(v1->f0x8_64, (uint8_t)v1->f0x14_32) != 0) {
        v2 = 0xbf800000;
    } else {
        v2 = 0x3f800000;
    }
    *(uint128_t *)a3 = v_fmul32x4(v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0), *(uint128_u *)a1);
    return;
}

int8_t sub_140a06b70(uint64_t a1, uint8_t a2)
{
    struct s_140a06b70_32 *v1;
    uint8_t v2;

    v1 = (struct s_140a06b70_32 *)sub_140a06bb0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x1c_8 != (uint8_t)((a2 >> 6) & 1);
    }
    return v2;
}

void *sub_140a06bb0(uint32_t a1)
{
    struct s_140a06bb0_32 *v1;
    int8_t v2;

    v1 = (struct s_140a06bb0_32 *)sub_140a06bf0(a1);
    if (v1 != NULL) {
        v2 = *(uint8_t *)(sub_144e2a320(a1) + 25);
        if (v2 >= 0) {
            return (void *)((int64_t)v2 * 40 + v1->f0x20_64);
        }
    }
    return NULL;
}

void *sub_140a06bf0(uint32_t a1)
{
    struct s_140a06bf0_32 *v1;
    uint32_t v2;

    v1 = (struct s_140a06bf0_32 *)sub_144e2a320(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0xffffffff;
    } else {
        v2 = (int8_t)v1->f0x18_8;
    }
    return (void *)(v2 < *(uint16_u *)&g_14a4a03d8 ? (uint64_t)v2 * 72 + *(uint64_u *)&g_14a4a03d0 : 0);
}

void sub_140a06c30(uint64_t a1, uint8_t a2, void *a3)
{
    void *v1;
    int32_t v2;
    uint64_t v3;
    struct s_140a06c30_33 *v4;
    uint32_t v5;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = (uint32_t)sub_140a06cd0(a1, a2);
    if (__builtin_expect(!!(v2 < 0), 0)) {
        v3 = sub_140a06b70(a1, a2);
        v4 = *(ptr_u *)(v1 + 32);
        if ((uint8_t)v3 == 0) {
            v5 = v4->f0x44_32;
        } else {
            v5 = v4->f0x34_32 ^ 0x80000000;
        }
        *(uint128_t *)a3 = v_fmul32x4(v_shuffle32x4((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0), 0x3f80000000000000);
    } else {
        *(uint128_t *)a3 = *(uint128_t *)(*(uint64_u *)(VCALL(v1, 22)(v1)   + 40) + (uint64_t)(uint32_t)v2 * 80 + 16);
    }
    return;
}

int32_t sub_140a06cd0(uint64_t a1, uint8_t a2)
{
    uint64_t v1, v2;

    v1 = a1 & 0xfffffffffffffff0;
    v2 = sub_140a06b70(a1, a2);
    return (int32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(v1 + 32) + 248) + ((uint64_t)(uint8_t)v2 << 1) + 1202);
}

uint64_t sub_140a06d00(uint64_t a1, uint8_t a2, void *a3)
{
    void *v1;
    int32_t v2;
    uint64_t v3;
    struct s_140a06d00_33 *v4;
    uint32_t v5;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = (uint32_t)sub_140a06da0(a1, a2);
    if (__builtin_expect(!!(v2 < 0), 0)) {
        v3 = sub_140a06b70(a1, a2);
        v4 = *(ptr_u *)(v1 + 32);
        if ((uint8_t)v3 == 0) {
            v5 = v4->f0x34_32;
        } else {
            v5 = v4->f0x44_32 ^ 0x80000000;
        }
        *(uint128_t *)a3 = v_fmul32x4(v_shuffle32x4((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0), 0x3f80000000000000);
    } else {
        v3 = *(uint64_u *)(VCALL(v1, 22)(v1)   + 40);
        *(uint128_t *)a3 = *(uint128_t *)(v3 + (uint64_t)(uint32_t)v2 * 80 + 16);
    }
    return v3;
}

int32_t sub_140a06da0(uint64_t a1, uint8_t a2)
{
    uint64_t v1, v2;

    v1 = a1 & 0xfffffffffffffff0;
    v2 = sub_140a06b70(a1, a2);
    return (int32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(v1 + 32) + 248) + ((uint64_t)((uint8_t)v2 ^ 1) << 1) + 1202);
}

void sub_140a06de0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v7, v8, v9;
    float v6;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    v3 = v_fsub32x4(*(uint128_t *)a3, v1);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    if (v6 != 0.0f) {
        v7 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v2, v_shuffle32x4(v2, v2, 3, 3, 7, 7), v_fneg32x4(v1)), v2), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) / v6);
        *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v3, v1);
        return;
    }
    *(uint128_t *)a4 = *(uint128_t *)a2;
    return;
}

float sub_140a06e50(void *a1, uint32_t a2, float a3, float a4, uint8_t a5)
{
    int8_t v1, v6, v8, v13, v15, v38, v44;
    uint32_t v2;
    float v3, v10, v11, v12, v16, v18, v19, v20, v21, v22, v23, v24, v25, v27, v28, v29, v31, v32, v35,
        v36, v37, v40, v43, v45, v46, v48, v49, v50, v51, v53, v55, v56;
    struct s_140a06e50_32 *v4;
    uint64_t v5;
    uint128_t v7, v52, v54;
    bool v9, v14, v30, v33, v34, v39, v41, v42, v47;
    void *v17, *v26;

    v1 = a5;
    v2 = a2 - 1;
    if (__builtin_expect(!!(a2 == 1), 0)) {
        v3 = 0.0f;
    } else {
        v4 = a1 + 96;
        v5 = v2;
        v3 = 0.0f;
        do {
            if (*(uint8_t *)((void *)v4 - 20) != 0 || v4->f0x4c_8 != 0) goto continue_b30;
            v6 = *(uint8_t *)((void *)v4 - 32);
            if (v6 != 0) {
                v7 = 0x3f800000;
            } else {
                v7 = 0xbf800000;
            }
            v8 = v4->f0x40_8;
            v9 = v8 != 0;
            if (v9) {
                v10 = 1.0f;
            } else {
                v10 = -1.0f;
            }
            if (v4->f0x4f_8 != 0) {
                v11 = v10;
            } else {
                v11 = as_f32(as_u32(v10) ^ 0x80000000);
            }
            if (*(uint8_t *)((void *)v4 - 17) != 0) {
                v12 = as_f32((uint32_t)v7);
            } else {
                v12 = as_f32((uint32_t)v7 ^ 0x80000000);
            }
            v13 = *(uint8_t *)((void *)v4 - 18);
            if (v13 == 1 && v4->f0x4e_8 == 1) {
                v14 = f32_unordered(v11, v12);
                if (f32_lessgreater(v11, v12) || v14) goto continue_b30;
            }
            v15 = *(uint8_t *)((void *)v4 - 19);
            if (v4->f0x4d_8 != 0) {
                if (v15 == 0) {
                    if (v9) {
                        v16 = -1.0f;
                    } else {
                        v16 = 1.0f;
                    }
                    v17 = (void *)v4 - 92;
                    v18 = *(float_u *)v17;
                    v19 = v18 * v16;
                    if (!(v19 > 0.0f)) goto continue_b30;
                    *(float_u *)v17 = f32_fma(-v19, v16, v18);
                    v3 = f32_max_x86(v19, v3);
                    goto continue_b30;
                }
            } else if (v15 == 0) {
                if (v1 != 0) {
                    v20 = 0.0f;
                } else {
                    v21 = *(float_u *)((void *)v4 - 96);
                    v20 = v21 / (v21 + v4->f0x0_f32);
                }
                v22 = 1.0f - v20;
                v23 = *(float_u *)((void *)v4 + ((uint64_t)v6 << 2) - 80);
                v24 = *(float_u *)((void *)v4 + ((uint64_t)(v8 ^ 1) << 2) + 16);
                v25 = *(float_u *)((void *)v4 + ((uint64_t)v8 << 2) + 8) + *(float_u *)((void *)v4 + ((uint64_t)(v6 ^ 1) << 2) - 88);
                v26 = (void *)v4 - 92;
                v27 = as_f32((uint32_t)v7) * *(float_u *)v26;
                v28 = v10 * v4->f0x4_f32;
                v29 = f32_fma(a3, v27 - v28, v25);
                v30 = ((uint8_t)((uint32_t)v_fcmp_oeq32x4((uint128_t)as_u32(v23), 0) | (uint32_t)v_fcmp_oeq32x4((uint128_t)as_u32(v24), 0)) & 1) != 0;
                if (!v30) {
                    v31 = v23 + v24;
                    if (v29 > v31) {
                        v32 = as_f32((uint32_t)v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                        v33 = !f32_unordered(v32, v12);
                        v34 = !f32_lessgreater(v32, v12);
                        if (v9) {
                            v35 = -1.0f;
                        } else {
                            v35 = 1.0f;
                        }
                        v36 = v29 - v31;
                        v37 = v36 * as_f32(as_u32(a4) ^ 0x80000000);
                        v38 = v13 & (v34 & v33);
                        v3 = f32_max_x86(v36, v3);
                        v39 = (!f32_lessgreater(v35, v11) & !f32_unordered(v35, v11) & v4->f0x4e_8) != 0;
                        if (v39 || v38 != 0) {
                            if (__builtin_expect(!!(v38 == 0), 0)) {
                                v27 = v37 + v27;
                            } else if (!v39) {
                                v28 = v28 - v37;
                            }
                        } else {
                            v27 = f32_fma(v37, v20, v27);
                            v28 = f32_fma(-v37, v22, v28);
                        }
                        goto L_b25;
                    }
                }
                if (__builtin_expect(!!(0.0f > v29), 0)) {
                    v40 = as_f32((uint32_t)v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v41 = f32_unordered(v40, v12);
                    v42 = f32_lessgreater(v40, v12);
                    if (v8 == 0) {
                        v43 = 1.0f;
                    } else {
                        v43 = -1.0f;
                    }
                    v44 = v13 & (v42 | v41);
                    v45 = as_f32(as_u32(v29) ^ 0x80000000);
                    v3 = f32_max_x86(v45, v3);
                    v46 = v45 * a4;
                    v47 = ((f32_lessgreater(v43, v11) | f32_unordered(v43, v11)) & v4->f0x4e_8) != 0;
                    if (v47 || v44 != 0) {
                        if (__builtin_expect(!!(v44 == 0), 0)) {
                            v27 = v46 + v27;
                        } else if (!v47) {
                            v28 = v28 - v46;
                        }
                    } else {
                        v27 = f32_fma(v46, v20, v27);
                        v28 = f32_fma(-v46, v22, v28);
                    }
                }
            L_b25:
                v48 = as_f32((uint32_t)v7) * v27;
                v49 = v10 * v28;
                *(float_u *)v26 = v48;
                v4->f0x4_f32 = v49;
                if (v30) goto continue_b30;
                v50 = f32_fma(-a3, f32_fma(-v48, as_f32((uint32_t)v7), v10 * v49), v25);
                v51 = v50 * 0.5f;
                v52 = insert128(v7, as_u32(v51), 0, 32);
                v53 = f32_min_x86(v23, v51);
                if (v6 == 0) {
                    *(float_u *)((void *)v4 - 24) = v53;
                } else {
                    *(float_u *)((void *)v4 - 28) = v53;
                }
                v54 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v23 < v51), insert128(v7, as_u32(v50 - v23), 0, 32), v52);
                if (v8 == 0) {
                    v4->f0x44_32 = v54;
                    goto continue_b30;
                }
                v4->f0x48_32 = v54;
                goto continue_b30;
            }
            v55 = v4->f0x4_f32;
            v56 = v10 * v55;
            if (!(v56 > 0.0f)) goto continue_b30;
            v4->f0x4_f32 = f32_fma(-v56, v10, v55);
            v3 = f32_max_x86(v56, v3);
        continue_b30:
            v4 = (void *)v4 + 96;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return v3;
}
