#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1415016a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/scene/scene_140982670.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/renderer/renderer_141124140.h"
#include "americas/src/sub_story/game/vfx/vfx_141c06720.h"
#include "americas/src/sub_story/game/vfx/vfx_142076170.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"
#include "americas/src/sub_story/game/network/network_1452ca210.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"

void sub_1415016a0(struct s_1415016a0_0 *a1)
{
    struct class_1462e68f0 *v1;
    struct s_1415016a0_32 *v2;
    struct class_1462e68f0 *v3;
    uint64_t v4;
    struct s_1415016a0_33 *v5;
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct class_1462e68f0 *)sub_145310cd0(a1->f0x8_64);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1415016a0_32 *)a1->f0x40_64;
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x18_64 == 0) {
        v3 = (struct class_1462e68f0 *)sub_141501760(a1);
        if (v3 != NULL) {
            ((struct class_1462e68f0 *)(v3))->vf15(((struct s_1402452f0_33 *)(&local_48)));
            local_28 = local_48;
            sub_145335670(&local_28, &local_50);
            v4 = local_50;
            *(uint64_u *)(a1->f0x40_64 + 24) = v4;
            v5 = (struct s_1415016a0_33 *)sub_140686700(v4);
            if (v5 != NULL) {
                ((struct class_1462e68f0 *)(v1))->vf15(((struct s_1402452f0_33 *)(&local_48)));
                local_38 = local_48;
                sub_145335670(&local_38, &local_50);
                v5->f0x18_64 = local_50;
            }
        }
    }
    return;
}

void *sub_141501760(struct s_141501760_0 *a1)
{
    uint16_t v1;
    int32_t v2;
    uint64_t v3, v4;
    struct s_141501760_33 *v5;
    struct s_141501760_34 *v6;
    uint8_t local_448[32];
    uint8_t local_428[1024];

    v1 = *(uint16_u *)(a1->f0x40_64 + 32);
    if (v1 == 5 || v1 == 9) {
        return NULL;
    }
    v2 = (uint32_t)sub_141501820(a1->f0x8_64, ((struct s_140014c20_0 *)(local_428)));
    if (v2 < 1) {
        return NULL;
    }
    v3 = (uint64_t)(uint32_t)v2 << 4;
    v4 = 0;
    do {
        v5 = (struct s_141501760_33 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_448 + v4 + 32) - 106));
        if (v5 == NULL) goto continue_b8;
        v6 = (struct s_141501760_34 *)sub_144fbbe70(v5->f0x9c_32);
        if (v6 == NULL) goto continue_b8;
        if (((uint64_t)(sub_145310cd0(v6->f0x8_64))) == (uint64_t)v5) {
            if (((uint8_t)sub_141501930(((struct s_141501930_0 *)(sub_145310cd0(a1->f0x8_64))), a1, ((struct s_141501930_2 *)(v5)), v6) & 1) != 0) {
                return (void *)v5;
            }
        }
    continue_b8:
        v4 = v4 + 16;
    } while (v3 != v4);
    return NULL;
}

int32_t sub_141501820(uint64_t a1, struct s_14511d400_0 *a2)
{
    uint64_t v1, v9;
    struct s_1400f70b0_0 *v2;
    uint128_t v3, v4, v7, v8;
    float v5, v6;
    int64_t v10;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[32];

    v1 = ((uint64_t)(sub_145310cd0(a1)));
    sub_140686e30(a1, local_58);
    v2 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_1492dce40));
    v3 = v_fmul32x4(v_fsub32x4(*(uint128_t *)&local_58[16], *(uint128_u *)local_58), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v4 = v_fmul32x4(v3, v3);
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    v7 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32);
    v8 = insert128(v7, as_u32(as_f32((uint32_t)v7) * 6.0f), 0, 32);
    local_78 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_78, local_68);
    v9 = sub_144f8d270(v2, local_68, v8, a2, 64, 0);
    v10 = (int32_t)v9;
    sub_14511ca10(a2, ((struct s_140014c20_0 *)(((char *)((void *)a2)) + (v10 << 4))), v10, ((uint64_t)(sub_14025e080)));
    return v9;
}

int32_t sub_141501930(struct s_141501930_0 *a1, struct s_141501930_1 *a2, struct s_141501930_2 *a3, struct s_141501930_3 *a4)
{
    struct s_141501930_32 *v1;
    struct s_141501930_33 *v2;
    struct s_141501930_34 *v3;
    uint64_t v4, v6, v7, v34;
    struct s_141501930_35 *v5;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v30,
        v31;
    uint8_t v20;
    float v26, v27, v28, v29, v32;
    bool v33;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[32];
    uint8_t local_d8[32];

    if ((void *)a1 == a3 || a3->f0xc2_16 == 10) {
        return 0;
    }
    v1 = (struct s_141501930_32 *)a2->f0x40_64;
    v2 = (struct s_141501930_33 *)a4->f0x40_64;
    if (v1->f0x10_64 == v2->f0x10_64) {
        return 0;
    }
    if (v1->f0x20_16 != v2->f0x20_16) {
        return 0;
    }
    if ((v1->f0x24_8 & 0x10) != 0) {
        v3 = (struct s_141501930_34 *)a1->f0x20_64;
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v4 = v3->f0x60_64;
        }
        v5 = (struct s_141501930_35 *)a3->f0x20_64;
        if (v5 == NULL) {
            return 0;
        }
        v6 = v5->f0x60_64;
        if (((v6 ^ 0x6f3c741726091560) | (v4 ^ 0x2310aaf3cc25a857)) != 0 && ((v6 ^ 0x2310aaf3cc25a857) | (v4 ^ 0x6f3c741726091560)) != 0) {
            if (((v6 ^ 0xb5b1f10e31ea793f) | (v4 ^ 0x1a0e0867692c3bcc)) != 0 && ((v6 ^ 0x1a0e0867692c3bcc) | (v4 ^ 0xb5b1f10e31ea793f)) != 0) {
                if (((v6 ^ 0xa71d764c1d1a2ef1) | (v4 ^ 0x3685f787cc17c26d)) != 0 && ((v6 ^ 0x3685f787cc17c26d) | (v4 ^ 0xa71d764c1d1a2ef1)) != 0) {
                    if (((v6 ^ 0x67a9a92152da686a) | (v4 ^ 0xbb30e8034b39c5d2)) != 0 && ((v6 ^ 0xbb30e8034b39c5d2) | (v4 ^ 0x67a9a92152da686a)) != 0) {
                        if (((v6 ^ 0xdf673116ce4cca2d) | (v4 ^ 0xb9a2cbb6bda8ae3)) != 0 && ((v6 ^ 0xb9a2cbb6bda8ae3) | (v4 ^ 0xdf673116ce4cca2d)) != 0) {
                            return 0;
                        }
                    }
                }
            }
        }
    }
    v7 = sub_140c82270(v2->f0x18_64);
    if (((v7 != 0) & (v7 != (uint64_t)a1)) != 0) {
        return 0;
    }
    sub_142076170(a2, &local_128);
    sub_142076170(a4, &local_138);
    v8 = local_138;
    v9 = local_128;
    v10 = v_fsub32x4(v9, v8);
    v11 = v_fadd32x4(v9, v8);
    v12 = v_fmul32x4(v11, v11);
    v13 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), v_shuffle32x4(v12, v12, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    v15 = sub_140686df0(a2->f0x8_64);
    v16 = sub_1411243c0(a2->f0x8_64);
    v17 = sub_140686df0(a4->f0x8_64);
    v18 = v_fdiv32x4(v_shuffle32x4(v16, v15, 0, 4, 2, 3), v_shuffle32x4(sub_1411243c0(a4->f0x8_64), v17, 0, 4, 2, 3));
    if (0.92f > as_f32((uint32_t)v18)) {
        return 0;
    }
    v19 = v_fcmp_olt32x4(u128(0x3f8a3d713f8a3d71, 0x3f8a3d713f8a3d71), v18);
    v20 = movemask64x2(v_shuffle32x4(v19, v19, 0, 0, 5, 5));
    if ((v20 & 1) != 0 || v20 >> 1 != 0) {
        return 0;
    }
    if (0.92f > as_f32((uint32_t)v_shuffle32x4(v18, v18, 1, 1, 3, 3))) {
        return 0;
    }
    local_168 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_168, &local_148);
    local_178 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_178, &local_158);
    v21 = local_158;
    v22 = local_148;
    v23 = v_fsub32x4(v22, v21);
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
    v27 = as_f32(rsqrtss(as_u32(v26)));
    v28 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v26), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v27 * v27 * v26, -0.5f, 0.5f), v27, v27) * v26), 0, 32)));
    if (v28 > 0.075f) {
        v29 = v28 / (as_f32((uint32_t)v17) + as_f32((uint32_t)v15));
        if (v29 > 1.08f || 0.92f > v29) {
            return 0;
        }
    }
    sub_144fbe280(a2, local_d8);
    sub_144fbe280(a4, local_118);
    v30 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)&local_118[16], *(uint128_u *)&local_d8[16]), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
    if (0.92f > f32_max_x86(as_f32(as_u32(v32) ^ 0x80000000), v32)) {
        return 0;
    }
    v33 = !(v32 > 0.0f);
    if (v33 || a1->f0x20_64 != a3->f0x20_64) {
        if ((uint8_t)(((a2->f0x96_8 ^ a4->f0x96_8) & 0x40) != 0 ? (uint32_t)!(0.0f > v32) : (uint32_t)v33) == 1) {
            local_198 = *(uint128_t *)local_d8;
            local_188 = v22;
            local_1a8 = v21;
            if ((uint8_t)sub_141c06720(&local_188, &local_198, &local_1a8) != 0) {
                local_1c8 = *(uint128_t *)local_118;
                local_1b8 = v21;
                local_1d8 = v22;
                v34 = sub_141c06720(&local_1b8, &local_1c8, &local_1d8);
                return v34;
            }
        }
    }
    return 0;
}
