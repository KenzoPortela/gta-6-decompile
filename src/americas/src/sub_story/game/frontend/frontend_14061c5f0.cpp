#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14061c5f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/network/network_140291880.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/network/network_1453484b0.h"
#include "americas/src/sub_story/game/physics/physics_1456aa0e0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"

int8_t sub_14061c5f0(struct s_14061c660_0 *a1, uint32_t a2, struct s_14061c5f0_2 *a3)
{
    uint64_t v1, v2;
    uint8_t v3;

    v1 = ((uint64_t)(sub_1453484b0(a1)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(*(uint32_u *)v1 == a2), 0)) {
        return 0;
    }
    *(uint32_u *)v1 = a2;
    v2 = ((uint64_t)(sub_14061c660(a1)));
    if (__builtin_expect(!!(v2 == 0), 0)) {
        sub_14061c6a0(a1, a3, 0);
        v3 = 0;
    } else {
        sub_14061c6a0(a1, a3, *(uint8_t *)(v2 + 1));
        v3 = *(uint8_t *)v2 << 2;
    }
    a3->f0x9_8 = (a3->f0x9_8 & 0xfb) | v3;
    return 1;
}

void *sub_14061c660(struct s_14061c660_0 *a1)
{
    void *v1;
    struct s_14061c660_32 *v2;
    uint64_t v3;

    if (a1 == NULL || (a1->f0x154_8 & 1) == 0) {
        v1 = NULL;
    } else {
        v2 = (struct s_14061c660_32 *)a1->f0x48_64;
        if (v2 == NULL) {
            v1 = NULL;
        } else {
            v3 = ((uint64_t)(sub_144db7a10(v2->f0x9c_32)));
            v1 = (void *)(v3 == 0 ? v3 : v3 + 632);
        }
    }
    return v1;
}

void sub_14061c6a0(struct s_14061c6a0_0 *a1, struct s_14061c6a0_1 *a2, uint8_t a3)
{
    uint64_t r15;
    uint8_t v1, v5, v9, v11, v12, v13;
    void *v2;
    uint64_t v3;
    struct s_14061c6a0_32 *v4;
    int32_t v6, v15, v16;
    struct s_14061c6a0_33 *v7;
    bool v8;
    struct s_14061c6a0_34 *v10;
    struct s_14061c6a0_35 *v14;
    uint128_t v17, v18, v19, v20, v21, v25, v26, v28, v29, v30;
    float v22, v23, v24, v27;

    a2->f0x0_64 = (uint64_t)a1;
    a2->f0x8_8 = 4;
    v1 = a2->f0x9_8 & 0xf8;
    a2->f0x9_8 = ((r15 & 0xffffffffffffff00) | v1) + 1;
    a2->f0xa_16 = 0;
    a2->f0xc_32 = 0xff7fffff;
    if (__builtin_expect(!!((a1->f0x154_8 & 1) == 0), 0)) {
        v2 = *(ptr_u *)&g_149fe6500;
        v3 = ((struct class_146208c60 *)(v2))->sub_1456aa0e0(a1);
    } else {
        v4 = (struct s_14061c6a0_32 *)a1->f0x48_64;
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            v2 = *(ptr_u *)&g_149fe6500;
            v3 = ((struct class_146208c60 *)(v2))->sub_1456aa0e0(a1);
        } else {
            v5 = v4->f0x30_8;
            if (v5 == 2) {
                v6 = v4->f0x9c_32;
                v7 = (struct s_14061c6a0_33 *)sub_144eb3750(v6);
                v8 = v7 == NULL;
                if (!v8) {
                    if ((uint8_t)sub_144e238f0(v7->f0x9c_32) != 0) {
                        v9 = 0;
                        a2->f0x8_8 = v9;
                        goto L_14061c77f;
                    }
                }
                v10 = (struct s_14061c6a0_34 *)sub_144fc0920(v6);
                if (v10 == NULL) {
                    if (a3 != 0) {
                        v11 = 2;
                        a2->f0x8_8 = v11;
                    } else {
                        v12 = 3;
                        if ((v4->f0xe8_32 & 0x380000) == 0x180000) {
                            a2->f0x8_8 = v12;
                        } else if (!v8 && (v7->f0xe8_32 & 0x380000) == 0x180000) {
                            a2->f0x8_8 = v12;
                        }
                    }
                } else if ((v10->f0xe0_8 & 2) != 0) {
                    v13 = 1;
                    a2->f0x8_8 = v13;
                }
            }
        L_14061c77f:
            v14 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
            v15 = (uint32_t)(((uint64_t)v4 - v14->f0x0_64) / v14->f0x8_32) << 2;
            v16 = ~*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v5 << 4)) + ((uint64_t)(v15 >> 5) << 2)) >> ((uint8_t)v15 & 0x1f);
            v3 = ((uint64_t)v16 & 0xffffffffffffff00) | (uint8_t)(((uint8_t)v16 & 3) == 0);
            v2 = *(ptr_u *)&g_149fe6500;
        }
    }
    a2->f0x9_8 = v1 | (uint8_t)v3;
    v17 = *(uint128_t *)(((char *)((void *)a1)) + 128);
    v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v19 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v18, v18, 1, 3)), 0x4200000042000000, v_fneg32x4(v17)), *(uint128_u *)(((char *)(v2)) + 384));
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
    v23 = as_f32(rsqrtss(as_u32(v22)));
    v24 = f32_max_x86(1e-6f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v22) & as_u32(f32_fma(f32_fma(v23 * v23 * v22, -0.5f, 0.5f), v23, v23) * v22)));
    v25 = v_shuffle32x4((uint128_t)as_u32(v24), (uint128_t)as_u32(v24), 0, 0, 0, 0);
    v26 = rcpps(v25);
    v27 = f32_max_x86(1e-6f, *(float_u *)(*(uint64_u *)(a1->f0x8_64 + 32) + 20)) / v24;
    a2->f0xb_8 = f32_to_i32_trunc(f32_min_x86(1.0f, v27) * 255.0f);
    v28 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v19, *(uint128_u *)(((char *)(v2)) + 368)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v26, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v26, v26)), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    a2->f0xa_8 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v30, (uint32_t)-(int32_t)(as_f32((uint32_t)v30) < -1.0f), 0, 32), u128(0xc2fe0000c2fe0000, 0xc2fe0000c2fe0000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v30)) * 127.0f), 0, 32))));
    if ((uint8_t)v3 == 0) {
        v27 = -1.0f / v27;
    }
    a2->f0xc_f32 = v27;
    return;
}
