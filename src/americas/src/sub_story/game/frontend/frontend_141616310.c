#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141616310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/audio/audio_1406602a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a90fa0.h"
#include "americas/src/sub_story/game/peds/peds_143ad6780.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457907d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145790860.h"

void sub_141616310(struct s_144ff6c20_0 *a1, uint32_t a2, struct s_141616310_2 *a3, struct s_141616310_3 *a4, uint32_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint64_t a9)
{
    float v1, v4, v6, v14;
    struct s_141616310_32 *v2, *v3;
    uint8_t v5, v13;
    struct s_141616310_33 *v7, *v11;
    struct s_141616310_34 *v8;
    uint32_t v9, v25;
    uint128_t v10, v15, v16, v17, v18, v19, v22, v23;
    uint64_t v12, v20, v24;
    void *v21;
    struct s_141616310_35 *v26;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint8_t local_1b8[16];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[56];
    uint8_t local_100[53];

    v1 = as_f32(a5);
    local_1c0 = (uint64_t)a1;
    sub_144ff6c20(a1);
    sub_140660400(local_138, a4, v1);
    sub_1457907d0(local_1b8);
    *(uint32_u *)local_100 = a2;
    *(v256_u *)&local_100[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_100[21] = v256(0, 0, 0, 0);
    sub_145790860(local_138, local_100, local_1b8);
    v2 = *(ptr_u *)&local_1b8[8];
    if (*(uint32_u *)&local_1b8[4] == 0) {
        v3 = v2;
    } else {
        v4 = v1 * v1;
        v5 = a2;
        v6 = 3.4028235e38f;
        do {
            v7 = (struct s_141616310_33 *)v2->f0x0_64;
            v5 = 1;
            if (__builtin_expect(!!(v7 == NULL), 1)) {
                v8 = NULL;
            } else if (v7->f0x74_16 != 0xffff) {
                v8 = (struct s_141616310_34 *)sub_1451c6b80(v7, v2->f0x10_32);
                if (v8 != NULL) {
                    sub_140004b40(&g_14abcdd78);
                    v9 = v8->f0x1fc_32;
                    local_1c8 = v8->f0x178_64;
                    sub_144d9dab0(&g_14abcdd78);
                    if (v9 == 0 || local_1c8 != 0) {
                        if ((uint8_t)sub_1416168b0(v8->f0x178_64, v8->f0x1fc_32, a3) == 0) {
                            v5 = 120;
                            goto continue_b16;
                        }
                    }
                    v5 = 0;
                }
            } else {
                v8 = NULL;
            }
            sub_144edb2c0(v2, &local_168, 0);
            v10 = local_168;
            if ((uint8_t)sub_144edbef0(v2->f0x10_32) != 0) goto continue_b16;
            v11 = (struct s_141616310_33 *)v2->f0x0_64;
            if (v11->f0x91_8 == 0) goto continue_b16;
            if (__builtin_expect(!!(a3 == NULL), 0)) {
                v12 = 0;
            } else {
                local_198 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                local_188 = v10;
                if ((uint8_t)sub_141616730(a3, &local_188, &local_198) != 0) goto continue_b16;
                v12 = sub_144da28f0(a3->f0x9c_32);
            }
            v13 = v5 | (uint8_t)v12;
            v5 = v13;
            if (v13 != 0 || (int8_t)v8->f0x204_8 > -1) {
                v14 = a4->f0x8_f32;
                v15 = v_shuffle64x2(v10, v10, 1, 2);
                v16 = (uint128_t)as_u32(v14 - as_f32((uint32_t)v15));
                if (!(4.0f > as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v14 < as_f32((uint32_t)v15)), insert128(v15, as_u32(as_f32((uint32_t)v15) - v14), 0, 32), v16)))) goto continue_b16;
                v17 = v_fsub32x4(*(uint128_t *)a4, v10);
                v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                if (!(v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))))) goto continue_b16;
                if (__builtin_expect(!!(a8 != 0), 0)) {
                    v20 = a9;
                    local_178 = v10;
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a8))(v2, &local_178, v20, v16)   == 0) goto continue_b16;
                    v11 = (struct s_141616310_33 *)v2->f0x0_64;
                }
                v21 = (void *)a9;
                local_1a8 = v10;
                v22 = sub_141616810(v11, &local_1a8, v21);
                if (a6 != 0) {
                    v23 = *(uint128_t *)a6;
                    v24 = sub_140a91770(v11->f0x54_32, v11->f0x58_32);
                    local_158 = v10;
                    local_148 = v23;
                    if ((uint8_t)sub_143ad8920(v2, (uint32_t)v24, &local_148, &local_158) != 0) {
                        v25 = v22;
                    } else {
                        v25 = as_u32(f32_fma(as_f32((uint32_t)v22), 2.0f, 5.0f));
                    }
                    if (a7 == 1) {
                        v22 = v25;
                    }
                }
                if (v6 > as_f32((uint32_t)v22)) {
                    v26 = (struct s_141616310_35 *)local_1c0;
                    v26->f0x10_64 = v2->f0x10_64;
                    *(uint128_u *)v26 = *(uint128_u *)v2;
                    v6 = as_f32((uint32_t)v22);
                }
            }
        continue_b16:
            v3 = *(ptr_u *)&local_1b8[8];
            v2 = (void *)v2 + 24;
        } while ((uint64_t)v2 != (uint64_t)v3 + (uint64_t)*(uint32_u *)&local_1b8[4] * 24);
    }
    *(uint32_u *)&local_1b8[4] = 0;
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    return;
}

uint64_t sub_141616710(uint64_t a1, void *a2, struct s_141616710_2 *a3)
{
    struct s_1405bd320_0 *v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    v1 = (struct s_1405bd320_0 *)a3->f0x10_64;
    return sub_1405bd320(v1, &local_18);
}

int32_t sub_141616730(struct s_141616730_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8;
    void *v3;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    if ((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14ab56e38;
    if (v3 == NULL || v3 == a1) {
        return 0;
    }
    local_48 = *(uint128_t *)(v3 + 112);
    sub_144dc3790(&local_48, &local_38);
    v4 = local_38;
    v5 = v_fsub32x4(v2, v4);
    if ((v_fcmp_uge32x4(u128(0x40a0000040a00000, 0x40a0000040a00000), v_shuffle32x4(v5, v5, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v6 = v_fsub32x4(v_shuffle32x4(v2, 0, 0, 1, 6, 3), v_shuffle32x4(v4, 0, 0, 1, 6, 3));
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        return (uint32_t)((v_fcmp_uge32x4(v1, v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
    }
    return 0;
}

uint128_t sub_141616810(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v6;
    float v4, v5;

    if (a3 == NULL) {
        return 0x3f800000;
    }
    v1 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    v6 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32);
    if (*(uint8_t *)(a1 + 145) == 3) {
        if (((*(uint8_t *)(a1 + 139) | *(uint8_t *)(a1 + 123)) & 0x20) == 0) {
            v6 = insert128(v6, as_u32(f32_fma(2.0f, as_f32((uint32_t)v6), 10.0f)), 0, 32);
        }
    }
    return v6;
}

int8_t sub_1416168b0(struct s_1416168b0_0 *a1, uint32_t a2, struct s_1416168b0_2 *a3)
{
    uint64_t rax;

    if (a2 == 0) {
        return 0;
    }
    if (__builtin_expect(!!(a1 != NULL && (void *)a1 != a3), 1)) {
        if ((uint8_t)sub_144e238f0(a1->f0x9c_32) != 0) {
            return 0;
        }
        rax = sub_144e238f0(a3->f0x9c_32);
        if (__builtin_expect(!!((uint8_t)rax == 0), 1)) {
            return 0;
        }
    }
    return 1;
}
