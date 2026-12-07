#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/scene/scene_140117ee0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/network/network_14085b250.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/game/animation/animation_142b6e870.h"
#include "americas/src/sub_story/game/task/ai_143c4c8b0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144eacc20.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_145238e00.h"
#include "americas/src/sub_story/game/task/ai_145238e40.h"
#include "americas/src/sub_story/game/task/ai_145243df0.h"
#include "americas/src/sub_story/game/task/ai_1452dd840.h"
#include "americas/src/sub_story/game/task/ai_1452dd880.h"
#include "americas/src/sub_story/game/task/ai_1452dd900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145901870.h"

int32_t sub_1404f8590(struct s_1404f8590_0 *a1, uint128_t a2)
{
    void *v1, *v2;
    uint32_t v3, v5;
    uint64_t v4;
    uint128_t local_48;
    uint128_t local_38;

    if (a1->f0x18_32 == -1) {
        return 0;
    }
    if (a1->f0x14_32 - 1 > 2) {
        return 0;
    }
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (as_f32((uint32_t)a2) > 1e-12f) {
        sub_1404f86f0(&local_48, ((struct s_1400016d0_33 *)(v1)), a2, ((char *)((void *)a1)) + 72);
        v2 = ((char *)((void *)a1)) + 112;
        *(uint128_t *)v2 = local_48;
        if ((uint8_t)sub_144eacc20(*(uint32_u *)(((char *)(v1)) + 156)) == 0) {
            local_38 = *(uint128_t *)v2;
            v3 = a1->f0x14_32;
            sub_140a697a0(&local_48, ((struct s_140a697a0_1 *)(v1)), &local_38, a2, v3);
        }
    }
    v4 = sub_1404f8660(((struct s_1400016d0_33 *)(v1)));
    v5 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if ((uint32_t)v4 != 0) {
        return v5;
    }
    sub_140a69670(a1);
    return v5;
}

int32_t sub_1404f8660(struct s_1404f8660_0 *a1)
{
    struct s_1404f8660_32 *v1;
    uint16_t v2;

    v1 = (struct s_1404f8660_32 *)sub_144da10f0(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (__builtin_expect(!!(v1->f0xdb1_8 != 1), 1)) {
            return 1;
        }
    }
    v2 = a1->f0xc2_16;
    if (__builtin_expect(!!(v2 != a1->f0xc0_16), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_1404f86c0(((struct s_1404f86c0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14ab56e30 + 64))), v2) == 3), 0)) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_1404f86c0(struct s_1404f86c0_0 *a1, uint16_t a2)
{
    return *(uint8_t *)(a1->f0x90_64 + (a2 + (uint32_t)a1->f0xce_16 * 70 - a1->f0xcc_16));
}

void sub_1404f86f0(void *a1, struct s_1404f86f0_1 *a2, uint128_t a3, void *a4)
{
    struct s_1404f86f0_32 *v1;
    uint128_t v2, v5, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v36, v37;
    uint64_t v3, v7, v12;
    float v4, v34, v35;
    uint32_t v6, v9;
    struct s_1404f86f0_33 *v8;
    void *v10, *v16;
    struct s_1404f86f0_34 *v11;
    struct s_1404f86f0_35 *v13;
    struct s_1404f86f0_36 *v14;
    uint8_t local_e9;
    uint8_t local_e8[12];
    uint8_t local_d8[17];
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_1404f86f0_32 *)sub_145238e40(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)(sub_1404f8b10(a2)));
        *(uint128_t *)local_d8 = 0;
        *(uint8_t *)&local_d8[16] = 1;
        if (__builtin_expect(!!(v3 == 0), 1)) {
            v4 = 1.0f;
            v5 = 0x40a00000;
        } else {
            v6 = v1->f0x14_32;
            v7 = v3 + (v6 != 1 ? (v6 == 3 ? (uint64_t)60 : 96) : 24);
            *(uint32_u *)&local_e8[8] = *(uint32_u *)(v7 + 8);
            *(uint64_u *)local_e8 = *(uint64_u *)v7;
            sub_1404f8e80(((struct s_14001b020_1 *)(local_b8)));
            if (*(uint32_u *)local_e8 != *(uint32_u *)local_b8 || *(uint32_u *)&local_e8[4] != *(uint32_u *)&local_b8[4] || *(uint32_u *)&local_e8[8] != *(uint32_u *)&local_b8[8]) {
                v8 = (struct s_1404f86f0_33 *)sub_1404f8ce0(*(uint64_u *)&g_149dc5d28, ((struct s_140005a50_0 *)(local_e8)));
                if (v8 != NULL) {
                    v4 = as_f32(v8->f0x54_32);
                    v5 = v8->f0x304_32;
                    *(uint32_u *)local_d8 = v8->f0xb8_32;
                    *(uint32_u *)&local_d8[4] = v8->f0x188_32;
                    v9 = v8->f0x258_32;
                    v10 = ((char *)((void *)v8)) + 808;
                    goto L_b6;
                }
            }
            v11 = (struct s_1404f86f0_34 *)sub_1404f8b30(a2);
            if (v11 == NULL) {
                v4 = 1.0f;
                v5 = 0x40a00000;
                goto L_b7;
            }
            v12 = ((uint64_t)(sub_145901870(((struct s_1400262f0_0 *)(v11->f0x90_64)), v11->f0x98_16)));
            if (v12 == 0) {
                v4 = 1.0f;
                v5 = 0x40a00000;
                goto L_b7;
            }
            v13 = (struct s_1404f86f0_35 *)sub_145243f40(((void *)(v12)), 2);
            v4 = as_f32(v13->f0xc_32);
            v14 = (struct s_1404f86f0_36 *)sub_145243f40(((void *)(v12)), 5);
            v5 = v14->f0x8_32;
            *(uint32_u *)local_d8 = v13->f0x2c_32;
            *(uint32_u *)&local_d8[4] = *(uint32_u *)(((char *)(sub_145243f40(((void *)(v12)), 3))) + 44);
            v9 = *(uint32_u *)(((char *)(sub_145243f40(((void *)(v12)), 4))) + 44);
            v10 = ((char *)((void *)v14)) + 44;
        L_b6:
            *(uint32_u *)&local_d8[8] = v9;
            *(uint32_u *)&local_d8[12] = *(uint32_u *)v10;
        }
    L_b7:
        local_e9 = 0;
        ((uint64_t (*)(FD_ANYARGS))sub_1404f9630)(a2, a3, *(uint32_u *)a4, 0, local_e8, &local_e9,   &v15);
        *(uint32_u *)a4 = v15;
        v16 = ((char *)((void *)a2)) + 80;
        v17 = *(uint128_t *)v16;
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17);
        local_a8 = v22;
        local_98 = v22;
        sub_1404f90f0(local_b8, a2, a3, &local_a8, 0, (uint32_t)v15, ((uint64_t)(local_d8)), ((uint64_t)(&local_98)));
        v23 = *(uint128_t *)v16;
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = rsqrtps(v26);
        v28 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27);
        v29 = v_fmul32x4(v28, v23);
        v30 = atan2f(v_fmuladd32x4(v_fneg32x4(v23), v28, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v29, v29, 1, 1, 3, 3));
        v31 = *(uint128_t *)local_b8;
        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x3400000034000000, 0x3400000034000000), v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v30 = atan2f(v31 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v31, v31, 1, 1, 3, 3));
        }
        v34 = f32_fma(*(float_u *)a4, 0.34482756f, -0.03448276f);
        v35 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v34 < 0.0f) & as_u32(f32_min_x86(1.0f, v34))), as_f32((uint32_t)v5) - v4, v4);
        v36 = insert128(v5, as_u32(v35 * as_f32((uint32_t)as_u128(sinf(v30)) ^ 0x80000000)), 0, 32);
        v37 = insert128(v5, as_u32(v35 * as_f32((uint32_t)as_u128(cosf(v30)))), 0, 32);
        v2 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v36, v37, 0, 4, 2, 3), sub_1404f8ea0(a2, a3, 0), 0, 1, 4, 3), v36, 0, 1, 2, 4);
    }
    *(uint128_t *)a1 = v2;
    return;
}

void *sub_1404f8b10(struct s_1404f8b30_0 *a1)
{
    uint64_t v1;

    v1 = sub_1404f8b30(a1);
    return (void *)(v1 != 0 ? v1 + 160 : v1);
}

uint64_t sub_1404f8b30(struct s_1404f8b30_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v5;
    struct s_1404f8c60_0 *v4;
    uint8_t local_24[4];
    uint32_t local_20;
    uint8_t local_1c[4];

    v1 = a1->f0x9c_32;
    v2 = ((uint64_t)(sub_144d9f7c0(v1)));
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_140117ee0(((struct s_140117ee0_0 *)(v2 + 8144)), local_1c);
        v3 = (uint64_t)local_1c;
    } else {
        sub_1404f8c00(&local_20, ((struct class_1463e5de0 *)(a1->f0x20_64)), v1);
        v4 = (struct s_1404f8c60_0 *)sub_1404f8be0(local_20);
        if (v4 == NULL) {
            v5 = 0;
            if ((uint32_t)v5 == 0) {
                return 0;
            }
            return sub_1404f8bc0(v5);
        }
        sub_1404f8c60(v4, local_24, a1->f0xf8_16);
        v3 = (uint64_t)local_24;
    }
    v5 = *(uint32_u *)v3;
    if ((uint32_t)v5 == 0) {
        return 0;
    }
    return sub_1404f8bc0(v5);
}

uint64_t sub_1404f8bc0(uint32_t a1)
{
    struct s_1404f8bc0_32 *v1;

    v1 = ((struct s_1404f8bc0_32 *)(*(ptr_u *)&g_149dc5d28));
    return sub_142b77b40(v1->f0x640_32, ((void *)(v1->f0x648_64)), a1);
}

uint64_t sub_1404f8be0(uint32_t a1)
{
    struct s_1404f8be0_32 *v1;

    v1 = ((struct s_1404f8be0_32 *)(*(ptr_u *)&g_149dc5d28));
    return sub_142b77b40(v1->f0x660_32, ((void *)(v1->f0x668_64)), a1);
}

void sub_1404f8c00(void *a1, struct s_1404f8c00_1 *a2, uint32_t a3)
{
    struct s_1404f8c00_32 *v1;
    struct s_1404f8c00_33 *v2;
    uint32_t v3, v4, v5;

    v1 = (struct s_1404f8c00_32 *)sub_144e59150(a3);
    v2 = (struct s_1404f8c00_33 *)v1->f0x88_64;
    if (v2 != NULL) {
        v3 = v2->f0x64_32;
        if (v3 != 0) {
            v4 = v3;
            *(uint32_u *)a1 = v4;
            return;
        }
    }
    if ((uint8_t)sub_144ead9e0(a2->f0x264_32) != 0) {
        v5 = v1->f0x124_32;
        if (v5 != 0) {
            v4 = v5;
            *(uint32_u *)a1 = v4;
            return;
        }
    }
    v4 = a2->f0x1fc_32;
    *(uint32_u *)a1 = v4;
    return;
}

void sub_1404f8c60(struct s_1404f8c60_0 *a1, void *a2, uint16_t a3)
{
    uint32_t v1, v3, v5, v8, v10;
    uint16_t v2, v6;
    void *v4, *v7;
    uint64_t v9;

    v1 = a1->f0x18_32;
    if (v1 == 0) {
        v2 = a1->f0x10_16;
        if (v2 == 0) {
            v3 = 0;
            *(uint32_u *)a2 = v3;
            return;
        }
        v4 = (void *)(((uint32_t)(a3 % v2) << 3) + a1->f0x8_64);
    } else {
        v5 = a3 % (uint64_t)v1;
        v6 = a1->f0x10_16;
        if (v6 == 0) {
            v3 = 0;
            *(uint32_u *)a2 = v3;
            return;
        }
        v7 = (void *)a1->f0x8_64;
        v8 = 0;
        v4 = v7;
        v9 = (uint64_t)v6 << 3;
        do {
            v10 = v8 + *(uint32_u *)(((char *)(v4)) + 4);
            if (v10 > v5) {
                v3 = *(uint32_u *)v4;
                *(uint32_u *)a2 = v3;
                return;
            }
            v8 = v10;
            v4 = ((char *)(v4)) + 8;
            v9 = v9 - 8;
        } while (v9 != 0);
        v4 = ((char *)(v7)) + ((uint64_t)(a3 % v6) << 3);
    }
    v3 = *(uint32_u *)v4;
    *(uint32_u *)a2 = v3;
    return;
}

void *sub_1404f8ce0(uint64_t a1, struct s_1404f8ce0_1 *a2)
{
    struct s_1404f8ce0_34 *v1;
    uint32_t v2, v3, v5, v8, v12, v14, v15, v17, v19, v22;
    uint64_t v4, v6, v11, v16, v18, v21;
    struct s_1404f8ce0_35 *v7;
    uint8_t v9, v13, v23, v24;
    void *v10, *v20;
    uint8_t local_24[12];

    sub_1404f8e80(((struct s_14001b020_1 *)(local_24)));
    if (a2->f0x0_32 == *(uint32_u *)local_24 && a2->f0x4_32 == *(uint32_u *)&local_24[4] && a2->f0x8_32 == *(uint32_u *)&local_24[8]) {
        return NULL;
    }
    if (*(uint8_t *)(((char *)(sub_1404f8e70(((void *)(a1))))) + 136) == 0) {
        return NULL;
    }
    v1 = ((struct s_1400262f0_0 *)(*(ptr_u *)(((char *)(sub_1404f8e70(((void *)(a1))))) + 16)));
    v2 = v1->f0x0_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = a2->f0x4_32;
    if (v3 == 0) {
        return NULL;
    }
    v4 = v1->f0x8_64;
    v5 = v2 - 1;
    v6 = v3 & v5;
    v7 = (struct s_1404f8ce0_35 *)(v4 + (v6 << 5));
    v8 = *(uint32_u *)v7;
    v9 = v8 != 0;
    if (__builtin_expect(!!(((v8 == v3) | (v8 == 0)) == 0), 0)) {
        v10 = (void *)(v4 + 32);
        for (;;) {
            v6 = (uint32_t)(((v6 << 5) + (uint64_t)v10 - v4) >> 5) & v5;
            v11 = v6 << 5;
            v7 = (struct s_1404f8ce0_35 *)(v4 + v11);
            v12 = *(uint32_u *)v7;
            v13 = v12 != 0;
            if (__builtin_expect(!!((v13 & (v12 != v3)) == 0), 1)) {
                v9 = v13;
                break;
            }
        }
    }
    if (v9 == 0) {
        return NULL;
    }
    v14 = v7->f0x10_32;
    if (v14 == 0) {
        return NULL;
    }
    v15 = a2->f0x8_32;
    if (v15 == 0) {
        return NULL;
    }
    v16 = v7->f0x18_64;
    v17 = v14 - 1;
    v18 = v15 & v17;
    v19 = *(uint32_u *)(v16 + (v18 << 4));
    if (((v19 == v15) | (v19 == 0)) == 0) {
        v20 = (void *)(v16 + 16);
        for (;;) {
            v18 = (uint32_t)(((v18 << 4) + (uint64_t)v20 - v16) >> 4) & v17;
            v21 = v18 << 4;
            v22 = *(uint32_u *)(v16 + v21);
            v23 = v22 != 0;
            if ((v23 & (v22 != v15)) == 0) {
                v24 = v23;
                break;
            }
        }
    } else {
        v24 = v19 != 0;
    }
    if (v24 != 0) {
        return *(ptr_u *)(v16 + (v18 << 4) + 8);
    }
    return NULL;
}

void *sub_1404f8e70(void *a1)
{
    return ((char *)(a1)) + 1008;
}

struct s_1404f8e80_0 *sub_1404f8e80(struct s_1404f8e80_0 *a1)
{
    a1->f0x8_32 = 0;
    a1->f0x0_64 = 0xe4df46d5;
    return a1;
}

uint128_t sub_1404f8ea0(struct s_1404f94d0_0 *a1, float a2, uint8_t a3)
{
    struct s_1404f8ea0_32 *v1;
    uint128_t v2, v5, v6, v10, v11, v15, v16, v17, v18, v21, v22, v23;
    struct s_1404f8ea0_33 *v3;
    struct s_1404f8ea0_34 *v4;
    struct s_1404f8ea0_35 *v7;
    float v8, v9, v12, v14, v19, v20, v24, v25, v26;
    void *v13;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_1404f8ea0_32 *)sub_145238e00(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = (struct s_1404f8ea0_33 *)sub_1404f94d0(a1);
        v4 = (struct s_1404f8ea0_34 *)v1->f0x340_64;
        ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(v4, 51,   &v5);
        ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(v4, 52,   &v6);
        if (__builtin_expect(!!(a3 != 0), 0)) {
            v7 = (struct s_1404f8ea0_35 *)((uint64_t (*)(FD_ANYARGS))sub_143c4cc00)(v4->f0x110_32, 52);
            v6 = v7->f0x38_32;
            v8 = v7->f0x34_f32;
        } else {
            v8 = as_f32((uint32_t)v5);
        }
        v9 = v1->f0x228_f32;
        if (v3 == NULL) {
            v10 = (uint128_t)as_u32(v9);
            v11 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
            return v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < as_f32((uint32_t)v11)), 0, 32), v11, insert128(v6, as_u32(f32_min_x86(as_f32((uint32_t)v6), as_f32((uint32_t)v10))), 0, 32));
        }
        v12 = v3->f0x248_f32;
        local_a8 = 0;
        local_88 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_88, &local_98);
        if (__builtin_expect(!!(v3->f0x24d_8 != 0), 0)) {
            v10 = (uint128_t)as_u32(v12);
            v11 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
            return v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < as_f32((uint32_t)v11)), 0, 32), v11, insert128(v6, as_u32(f32_min_x86(as_f32((uint32_t)v6), as_f32((uint32_t)v10))), 0, 32));
        }
        v13 = (void *)v1->f0x338_64;
        v14 = f32_min_x86(a2, 0.1f);
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v13, 7))(v13, &local_a8)   != 0), 0)) {
            v15 = local_98;
            v16 = local_a8;
            v17 = v_fsub32x4(v16, v15);
            v18 = v_fmul32x4(v17, v17);
            v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
            v20 = as_f32(rsqrtss(as_u32(v19)));
            if (20.0f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v19) & as_u32(f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19))) {
                v21 = v_shuffle64x2(v16, v16, 1, 2);
                v22 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
                v23 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v12 < as_f32((uint32_t)v22)), v22, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32));
                v24 = as_f32((uint32_t)v_shuffle64x2(v15, v15, 1, 2));
                v10 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v14), v_select32x4(insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) < f32_fma(as_f32((uint32_t)v23), v14, v24)), 0, 32), insert128(v21, as_u32((as_f32((uint32_t)v21) - v24) / v14), 0, 32), v23), v23);
                v11 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
                return v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < as_f32((uint32_t)v11)), 0, 32), v11, insert128(v6, as_u32(f32_min_x86(as_f32((uint32_t)v6), as_f32((uint32_t)v10))), 0, 32));
            }
        }
        if (v12 > v9) {
            v25 = f32_fma(v8, v14, v9);
            if (!(v25 > v12)) {
                v10 = (uint128_t)as_u32(v25);
                v11 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
                return v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < as_f32((uint32_t)v11)), 0, 32), v11, insert128(v6, as_u32(f32_min_x86(as_f32((uint32_t)v6), as_f32((uint32_t)v10))), 0, 32));
            }
        } else {
            if (!(v9 > v12)) {
                v10 = (uint128_t)as_u32(v9);
                v11 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
                return v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < as_f32((uint32_t)v11)), 0, 32), v11, insert128(v6, as_u32(f32_min_x86(as_f32((uint32_t)v6), as_f32((uint32_t)v10))), 0, 32));
            }
            v26 = f32_fma(-v8, v14, v9);
            if (!(v12 > v26)) {
                v10 = (uint128_t)as_u32(v26);
                v11 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
                return v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < as_f32((uint32_t)v11)), 0, 32), v11, insert128(v6, as_u32(f32_min_x86(as_f32((uint32_t)v6), as_f32((uint32_t)v10))), 0, 32));
            }
        }
        v10 = (uint128_t)as_u32(v12);
        v11 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
        v2 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < as_f32((uint32_t)v11)), 0, 32), v11, insert128(v6, as_u32(f32_min_x86(as_f32((uint32_t)v6), as_f32((uint32_t)v10))), 0, 32));
    }
    return v2;
}

void sub_1404f90f0(void *a1, struct s_1404f90f0_1 *a2, float a3, void *a4, uint8_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    struct s_1404f90f0_32 *v1;
    struct s_1404f90f0_33 *v2;
    float v3, v5, v10, v12, v14;
    uint128_t v4, v6, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42;
    uint8_t v7;
    void *v8, *v13;
    bool v9;
    struct s_1404f90f0_34 *v11;
    uint32_t local_9c;
    uint8_t local_98[16];

    v1 = (struct s_1404f90f0_32 *)sub_145238e00(a2);
    v2 = (struct s_1404f90f0_33 *)sub_1404f94d0(a2);
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        v3 = as_f32(a6);
        if (__builtin_expect(!!(a5 != 0), 0)) {
            ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(v1->f0x340_64, 42,   &v4);
            v5 = v3 - as_f32((uint32_t)v4);
            if (f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5) > 1.1920929e-7f) {
                v6 = *(uint128_t *)a8;
                *(uint128_t *)a1 = v6;
                return;
            }
        }
        if (v2->f0x244_f32 > 0.0f) {
            v7 = 0;
        } else {
            v7 = v2->f0x24e_8 ^ 1;
        }
        v8 = (void *)v1->f0x338_64;
        v9 = ((uint8_t (*)(FD_ANYARGS))VCALL(v8, 7))(v8, local_98)   != 0;
        if (v9) {
            v10 = 10.0f;
        } else {
            v10 = 1.0f;
        }
        if (__builtin_expect(!!(!v9 && v7 == 0), 0)) {
            v11 = (struct s_1404f90f0_34 *)sub_144fab120(a2->f0x9c_32);
            if (v11 == NULL) {
                v10 = 1.0f;
            } else {
                v12 = *(float_u *)(v11->f0x198_64 + 500);
                v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v12), (uint128_t)as_u32(v12), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            }
        }
        v13 = (void *)a7;
        if (__builtin_expect(!!(!(1.0f >= v3)), 1)) {
            if (__builtin_expect(!!(1.5f >= v3), 0)) {
                v13 = ((char *)(v13)) + 4;
            } else if (!(2.0f >= v3)) {
                v13 = ((char *)(v13)) + 12;
            } else {
                v13 = ((char *)(v13)) + 8;
            }
        }
        v14 = v10 * *(float_u *)v13;
        v15 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v16 = *(uint128_t *)(((char *)((void *)v2)) + 464);
        v17 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = rsqrtps(v19);
        v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v15);
        v22 = sub_144f7b090(v21, v_shuffle32x4(v21, v21, 1, 1, 3, 3));
        local_9c = v22;
        v23 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) > 0.0f) {
            v22 = sub_144f7b090(v16, v_shuffle32x4(v16, v16, 1, 1, 3, 3));
        }
        sub_1404f9550(&local_9c, v22, v14, 1, a3);
        v25 = local_9c;
        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v27 = (uint128_t)as_u32(as_f32((uint32_t)v26) * 0.63661975f);
        v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
        v29 = (v28 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v30 = v_ftosi_rtz32x4(v_fadd32x4(v28, v29));
        v31 = v_sitof32x4(v30);
        v32 = v_fmuladd32x4(v31, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v31, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v26));
        v33 = v_fmul32x4(v32, v32);
        v34 = v_fmuladd32x4(v_fmul32x4(v33, v32), v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v32);
        v35 = v30 & u128(0x100000001, 0x100000001);
        v36 = v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v37 = v_select32x4(v_eq32x4(v35, 0), v34, v36);
        v38 = v_select32x4(v_sub32x4(0, v35), v34, v36);
        v39 = v_select32x4(v_eq32x4(v_sub32x4(v30, v_eq32x4(v29, v29)) & u128(0x200000002, 0x200000002), 0), v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000));
        v40 = v_fmul32x4(v_select32x4(v_eq32x4(v30 & u128(0x200000002, 0x200000002), 0), v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
        v41 = v_fmul32x4(v_shuffle32x4(v39, v39, 1, 0, 7, 7), 0x3f800000);
        v42 = v_fadd32x4(v40, v41);
        *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v42, v42, 0, 0, 6, 5), v_fsub32x4(v41, v40), 5, 1, -1, 3);
        return;
    }
    v6 = *(uint128_t *)a4;
    *(uint128_t *)a1 = v6;
    return;
}

void *sub_1404f94d0(struct s_1404f94d0_0 *a1)
{
    struct s_1404f94d0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1404f94d0_32 *)sub_145238e40(a1->f0x9c_32);
        if (v1 != NULL) {
            return (void *)v1->f0x40_64;
        }
    }
    return NULL;
}

int8_t class_1465374c0::vf7(void *a2)
{
    if (__builtin_expect(!!((uint8_t)sub_1452dd880(((struct s_1406b8eb0_0 *)(((char *)((void *)this)) + 912)), a2) != 0), 0)) {
        return 1;
    }
    return sub_1452dd880(((struct s_1406b8eb0_0 *)(((char *)(sub_1452dd840(((void *)(this->f0x8_64))))) + 288)), a2);
}

float sub_1404f9550(void *a1, float a2, float a3, uint8_t a4, uint32_t a5)
{
    float v1, v2, v3, v4, v5, v7, v8, v9;
    uint128_t v6;

    v1 = as_f32(a5);
    v2 = *(float_u *)a1;
    if (a4 == 0) {
        v3 = a2;
    } else {
        v4 = a2 - v2;
        v5 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v6 = fmodf(v5 + v4, 6.2831855f);
        v7 = as_f32((uint32_t)v6) - v5;
        v3 = as_f32((uint32_t)v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v7 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v6, as_u32(v7), 0, 32))) + v2;
    }
    v8 = v1 * a3;
    if (__builtin_expect(!!(v2 > v3), 0)) {
        v9 = f32_max_x86(v2 - v8, v3);
    } else {
        v9 = f32_min_x86(v2 + v8, v3);
    }
    *(float_u *)a1 = v9;
    return v9 - v2;
}

uint64_t sub_1404f9630(struct s_1404f9630_0 *a1, uint128_t a2, uint128_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1404f9630_32 *v1;
    struct s_1404f9630_33 *v2;
    struct s_1404f9630_34 *v3;
    void *v4, *v20;
    struct s_1404f9630_35 *v5;
    float v6, v15, v16, v17, v21, v31, v32, v34, v41, v46, v54, v55, v56, v58, v59, v62, v64, v65, v66,
        v67, v74, v76, v78, v79, v80, v82;
    uint32_t v7, v8, v44, v88;
    uint128_t v9, v10, v11, v12, v13, v18, v19, v22, v23, v24, v25, v26, v27, v28, v29, v30, v33, v35,
        v36, v37, v38, v39, v40, v45, v47, v48, v49, v50, v51, v52, v53, v57, v60, v61, v63, v68, v69,
        v70, v71, v72, v73, v75, v77, v87;
    struct s_1404f9630_37 *v14;
    uint8_t v42;
    uint64_t v43, v86;
    struct s_1404f9630_36 *v81;
    bool v83;
    struct s_1406b8d70_0 *v84;
    struct s_140079270_0 *v85;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint8_t local_f8[16];

    v1 = (struct s_1404f9630_32 *)sub_145238e00(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1404f9630_33 *)sub_1404f94d0(a1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_1404f9630_34 *)sub_145238e40(a1->f0x9c_32);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = (void *)a5;
    if (__builtin_expect(!!(v2->f0x1be_8 != 0), 0)) {
        v1 = NULL;
    } else {
        v5 = (struct s_1404f9630_35 *)v1->f0x340_64;
        if (v1->f0x250_8 == 1) {
            v6 = v2->f0x244_f32;
            v7 = v1->f0x254_32;
            local_fc = a2;
            local_108 = as_u32(v6);
            v8 = -(int32_t)(0.0f < v6);
            ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(v5, 40,   &v9);
            ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(v5, 41,   &v10);
            ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(v5, 0,   &v11);
            local_10c = v11;
            ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(v5, 1,   &v12);
            ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(v5, 2,   &v13);
            if (__builtin_expect(!!((uint8_t)a4 != 0), 0)) {
                v14 = (struct s_1404f9630_37 *)((uint64_t (*)(FD_ANYARGS))sub_143c4cc00)(v5->f0x110_32, 2);
                v13 = v14->f0x2c_32;
                v15 = v14->f0x30_f32;
                local_104 = v14->f0x28_32;
            } else {
                local_104 = v12;
                v15 = as_f32((uint32_t)v9);
            }
            v16 = as_f32(~v8 & v7);
            v17 = as_f32((uint32_t)v10) + v16;
            v18 = *(uint128_t *)(((char *)((void *)v2)) + 480);
            v19 = *(uint128_t *)(((char *)((void *)v1)) + 576);
            v20 = (void *)a6;
            local_100 = as_u32(v15 + v16 + v1->f0x258_f32);
            v21 = f32_max_x86(v1->f0x25c_f32, 0.1f);
            v22 = *(uint128_t *)(((char *)((void *)a1)) + 80);
            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = rsqrtps(v25);
            v27 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22);
            ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(v5, 23,   &v28);
            v29 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
            v32 = as_f32(rsqrtss(as_u32(v31)));
            if (__builtin_expect(!!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v31), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v32 * v32 * v31, -0.5f, 0.5f), v32, v32) * v31), 0, 32))) >= as_f32((uint32_t)v28)), 1)) {
                v33 = *(uint128_t *)(((char *)((void *)v2)) + 464);
                v34 = v21 * v17;
                v35 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                v38 = rsqrtps(v37);
                v39 = v_shuffle32x4(v_fmul32x4(v27, v_fcmp_olt32x4(0, v37) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v33)), 0, 0, 1, 2, 7);
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v41 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)));
                v42 = v41 > 0.7f;
                v43 = ((int32_t (*)(FD_ANYARGS))sub_1404f9cd0)(v3->f0x8_64, 23);
                v44 = v3->f0x14_32;
                if (__builtin_expect(!!(v44 - 1 > 1), 0)) {
                    if (!(v41 > 0.7f)) {
                        v45 = (uint128_t)as_u32(v34);
                        v42 = 0;
                        goto L_b24;
                    }
                    if ((uint32_t)v43 == 2) {
                        v45 = (uint128_t)as_u32(v34);
                        v42 = 1;
                        goto L_b24;
                    }
                }
                v46 = *(float_u *)(g_1461782d0 + ((uint64_t)(v44 == 2) << 2));
                ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(v5, 43,   &v47);
                v45 = (uint128_t)as_u32(f32_max_x86(v34, f32_max_x86(v46, as_f32((uint32_t)v47))));
                goto L_b10;
            }
            v45 = 0;
            v42 = 0;
        L_b24:
            if (as_f32(local_108) > 0.3f) {
                v48 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                v51 = rsqrtps(v50);
                v52 = v_shuffle32x4(v_fmul32x4(v27, v_fcmp_olt32x4(0, v50) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v18)), 0, 0, 1, 2, 7);
                v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                v54 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)));
                if (-0.707f > v54) {
                    v55 = as_f32(local_108);
                    v56 = f32_min_x86(as_f32((uint32_t)v45), 2.0f);
                    v57 = insert128(v45, as_u32(v56), 0, 32);
                    v58 = v55 * 100.0f;
                    v13 = insert128(v13, as_u32(f32_max_x86(as_f32((uint32_t)v13), v58)), 0, 32);
                    local_10c = as_u32(f32_max_x86(as_f32(local_10c), v58));
                    if (!(v55 > 0.6f)) {
                        v45 = v57;
                    } else if (!(-0.9f > v54)) {
                        v45 = v57;
                    } else {
                        v45 = insert128(v45, as_u32(f32_min_x86(v56, 0.0f)), 0, 32);
                    }
                }
            }
        L_b10:
            if (__builtin_expect(!!(*(uint8_t *)v20 == 1), 1)) {
                ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(v5, 42,   &a3);
                if (v42 != 0) {
                    *(uint8_t *)v20 = 0;
                }
            } else {
                v59 = f32_min_x86(as_f32(local_fc), 1.0f);
                v60 = v_shuffle32x4(v_fmul32x4(v27, v18), 0, 0, 1, 2, 7);
                v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                v62 = v21 * f32_max_x86(as_f32(local_100), v17);
                v63 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                v64 = as_f32((uint32_t)v63) * as_f32(local_10c);
                v65 = (as_f32((uint32_t)v45) + v62) * 0.5f;
                v66 = f32_max_x86(v62, v65);
                v67 = f32_min_x86(as_f32((uint32_t)v45), v65);
                v68 = insert128(v45, as_u32(v67), 0, 32);
                v69 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
                v70 = v_select32x4(insert128(v63, (uint32_t)-(int32_t)(v64 < as_f32((uint32_t)v69)), 0, 32), v69, (uint128_t)as_u32(f32_min_x86(as_f32(local_104), v64)));
                ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(v5, 47,   &v71);
                v72 = insert128(v13, as_u32(as_f32((uint32_t)v13) * as_f32((uint32_t)v71)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v73 = insert128(v70, (uint32_t)-(int32_t)(as_f32((uint32_t)v70) < 0.0f), 0, 32);
                v74 = as_f32((uint32_t)v72) * as_f32((uint32_t)v_select32x4(v73, u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v70, (uint32_t)-(int32_t)(as_f32((uint32_t)v70) == 0.0f), 0, 32) & 0x3f800000));
                v75 = insert128(v13, as_u32(f32_min_x86(as_f32((uint32_t)v13), 0.0f)), 0, 32);
                v76 = f32_fma(v59, as_f32((uint32_t)v70) - as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v74), insert128(v72, as_u32(v74), 0, 32), v75)), as_f32((uint32_t)a3));
                a3 = v_select32x4(insert128(v70, (uint32_t)-(int32_t)(v76 < v67), 0, 32), v68, (uint128_t)as_u32(f32_min_x86(v66, v76)));
                if ((uint8_t)sub_1404f9d40(v2->f0x1c0_32, v2->f0x24c_8) != 0) {
                    ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(v5, 26,   &v77);
                    v78 = as_f32((uint32_t)v70 ^ 0x80000000);
                    v79 = f32_max_x86(f32_min_x86(as_f32((uint32_t)a3), as_f32((uint32_t)v77)), v67);
                    v80 = f32_fma(as_f32((uint32_t)-(int32_t)(v78 < as_f32((uint32_t)v70)) & as_u32(v78)) - as_f32((uint32_t)v13), v59, as_f32((uint32_t)a3));
                    a3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v80 < v79), insert128(a3, as_u32(v79), 0, 32), (uint128_t)as_u32(f32_min_x86(v66, v80)));
                } else {
                    v81 = (struct s_1404f9630_36 *)v1->f0x338_64;
                    if (v81->f0x35_8 == 1) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v81, 7))(v81, local_f8, v75, v73)   != 0) {
                            v82 = v2->f0x244_f32;
                            v83 = f32_unordered(v82, 0.0f);
                            if (!f32_lessgreater(v82, 0.0f) && !v83) {
                                v84 = (struct s_1406b8d70_0 *)sub_144fab120(a1->f0x9c_32);
                                if (v84 != NULL) {
                                    a3 = insert128(a3, as_u32(f32_min_x86(f32_fma(as_f32((uint32_t)a3), *(float_u *)(((char *)(sub_1406b8d70(v84))) + 364), as_f32((uint32_t)a3)), 3.0f)), 0, 32);
                                }
                            }
                        }
                    }
                }
            }
        }
        v85 = (struct s_140079270_0 *)sub_144d9f7c0(a1->f0x9c_32);
        if (__builtin_expect(!!(v85 != NULL), 0)) {
            v86 = 44 - (uint32_t)(uint8_t)sub_144eea730(v85, 1, 0);
        } else {
            v86 = 43;
        }
        ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(v5, v86,   &v87);
        v88 = (uint32_t)v_fcmp_olt32x4(0x34000000, a3) & (uint32_t)v_fcmp_ole32x4(v87, a3);
        v1 = (struct s_1404f9630_32 *)(((uint64_t)v88 & 0xffffffffffffff00) | ((uint8_t)v88 & 1));
    }
    *(uint8_t *)v4 = (uint8_t)(uint64_t)v1;
    return (uint64_t)v1;
}

int32_t sub_1404f9cd0(uint64_t a1)
{
    uint64_t v1, v3;
    uint32_t v2, v5;
    struct s_1404f9cd0_32 *v4;

    v1 = a1 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)(v1 + 156);
    if ((uint8_t)sub_14085bae0(v2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14085bb10(v2) != 0) {
        return 0;
    }
    v3 = sub_144ef6280(v2);
    v4 = (struct s_1404f9cd0_32 *)sub_144fa1860(v2);
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 24) & 8) != 0 || (*(uint8_t *)(v3 + 164) & 8) != 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!(v4 == NULL || (v4->f0xe62_8 & 8) == 0), 0)) {
        v5 = 2;
    } else {
        v5 = 0;
    }
    return v5;
}

int8_t sub_1404f9d40(uint32_t a1, uint8_t a2)
{
    uint8_t v1;
    struct s_1404f9d40_32 *v2;
    uint32_t v3, v4, v5;
    void *v6;
    struct s_1404f9d40_33 *v7;

    if (__builtin_expect(!!((a2 & 1) != 0), 0)) {
        v1 = 1;
    } else {
        if (a1 == 0x1ffff) {
            return 0;
        }
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1492d8140));
        v3 = a1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((a1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)) {
            return 0;
        }
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = ((struct s_1404f9d40_33 *)(*(ptr_u *)(((char *)(v6)) + v3 * v2->f0x8_32 + 504)));
            if (__builtin_expect(!!(v7 != NULL), 0)) {
                return v7->f0x21c_f32 - v7->f0x218_f32 > 5.0f;
            }
        }
        v1 = 0;
    }
    return v1;
}
