#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cb850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/task/ai_1401da720.h"
#include "americas/src/sub_story/game/vfx/vfx_140526b10.h"
#include "americas/src/sub_story/game/peds/peds_1405429d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9a440.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7c1d0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/scene/scene_14101dc80.h"
#include "americas/src/sub_story/game/renderer/renderer_141045560.h"
#include "americas/src/sub_story/game/renderer/renderer_1410455f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141cd9a70.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7ea10.h"
#include "americas/src/sub_story/game/renderer/renderer_14249eba0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144ec11b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"
#include "americas/src/sub_story/game/audio/audio_144fc5f20.h"
#include "americas/src/sub_story/game/streaming/streaming_14541a6e0.h"

void sub_1424cb850(struct s_1424cb850_0 *a1, void *a2)
{
    uint16_t v1;
    void *v2, *v6, *v10, *v15;
    uint32_t v3;
    uint64_t v4, v7, v8, v9;
    uint128_t v5, v11, v12, v13, v14;

    if ((uint8_t)sub_144ec11b0(a1->f0x12f8_32, 8) != 0) {
        v1 = a1->f0x68_16;
        if (v1 != 0) {
            v3 = (uint64_t)v1 - 1;
            v2 = (void *)a1->f0x60_64;
            v4 = 0;
            for (;;) {
                if (*(float_u *)(v2 + (v4 << 3) + 4) >= 3.0f) {
                    v3 = v4;
                    break;
                }
                v4 = v4 + 1;
                if (v1 == v4) break;
            }
            if ((int32_t)v3 < a1->f0x98_16) {
                if ((int32_t)v3 < 0) {
                    v5 = 0;
                } else {
                    v6 = (void *)a1->f0x90_64;
                    v7 = v3;
                    v8 = (v7 << 4) + (v7 << 7) + 144;
                    v5 = 0;
                    v9 = 0;
                    do {
                        v10 = v6 + v9;
                        v5 = v_fadd32x4(v_fsub32x4(v5, *(uint128_u *)(v10 + 16)), *(uint128_u *)(v10 + 32));
                        v9 = v9 + 144;
                    } while (v8 != v9);
                }
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) != 0) {
                    v11 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
                    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                    v14 = rsqrtps(v13);
                    *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v5);
                    return;
                }
            }
        }
    }
    v15 = (void *)a1->f0x8_64;
    if (v15 == NULL) {
        sub_140aad320(a1, a2); return;
    }
    *(uint128_t *)a2 = *(uint128_t *)(v15 + 80);
    return;
}

void sub_1424cb970(struct s_1424cb970_0 *a1)
{
    uint64_t v1;

    if (a1->f0x12f8_32 != 9) {
        sub_140526b10(a1);
        a1->f0x12f8_32 = 9;
    }
    v1 = sub_1410455f0(a1);
    a1->f0x131e_8 = (a1->f0x131e_8 & 0xdf) | (((uint8_t)v1 ^ 1) << 5);
    return;
}

void sub_1424cb9c0(struct s_1424cb9c0_0 *a1)
{
    a1->f0x131e_8 = a1->f0x131e_8 & 0xdf;
    return;
}

void sub_1424cb9d0(uint64_t a1, uint64_t a2)
{
    struct s_1424cb9d0_32 *v1;
    uint64_t v2;
    uint32_t v3, v4;

    v1 = *(ptr_u *)&g_147613e10;
    v2 = v1->f0x0_64;
    if (v2 <= a1) {
        v3 = v1->f0x8_32;
        if (v1->f0xc_32 * v3 + v2 > a1) {
            v4 = (a1 - v2) / v3;
            if (__builtin_expect(!!((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v4 & 0x1ffff) << 2)) & v1->f0x30_32) == 0), 1)) {
                sub_141f7ea10(v4, a2); return;
            }
        }
    }
    return;
}

void *sub_1424cba30(uint32_t a1)
{
    uint32_t v1;
    struct s_1424cba30_32 *v2;

    v1 = *(uint32_u *)&g_14763a9c0;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14763a9b8 + ((uint64_t)(a1 % v1) << 3));
    if (v2 == NULL) {
        return NULL;
    }
    while (v2->f0x0_32 != a1) {
        v2 = (struct s_1424cba30_32 *)v2->f0x30_64;
        if (v2 == NULL) {
            return NULL;
        }
    }
    return (void *)v2 + 8;
}

int32_t sub_1424cba70(struct s_1424cba70_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;

    if (__builtin_expect(!!((a1->f0x3d_8 & 0xc) != 0), 0)) {
        return 0;
    }
    v1 = a1->f0x28_64;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = a1->f0x3c_8;
        if ((*(uint8_t *)((v3 & 0x20) == 0 ? v1 + 9 : (uint64_t)&a1->f0x3c_8) & 1) != 0) {
            v2 = 0;
        } else {
            v2 = *(uint32_u *)&g_14abbef40 - a1->f0x38_32 > *(uint32_u *)((v3 & 0x10) == 0 ? v1 : (uint64_t)a1 + 48);
        }
    }
    return v2;
}

void sub_1424cbac0(struct s_1424cbac0_0 *a1)
{
    struct s_1424cbac0_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_1424cbac0_32 *)a1->f0x10_64;
    v2 = sub_14541a6e0(v1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)v2 != 0) {
        sub_14101dc80(a1);
        if (a1->f0x8_16 != 0) {
            v3 = 0;
            do {
                sub_140b7c480(*(uint64_u *)(a1->f0x0_64 + (v3 << 3)), a1->f0x10_64, 0.033333335f, 0, 0, 1);
                v3 = v3 + 1;
            } while (v3 < a1->f0x8_16);
        }
    }
    return;
}

void sub_1424cbb40(void *a1, uint16_t a2)
{
    struct s_1424cb970_0 *v1;

    v1 = (struct s_1424cb970_0 *)sub_141045590(a1, a2);
    if (v1 == NULL) {
        return;
    }
    sub_1424cb970(v1); return;
}

uint64_t sub_1424cbb60(void *a1, uint16_t a2, uint128_t a3)
{
    struct s_140a9a4c0_0 *v1;

    v1 = (struct s_140a9a4c0_0 *)sub_144f46f20(a1, a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140a9a440(v1, a3, 0, -1.0f);
}

uint128_t sub_1424cbbb0(struct s_1424cbbb0_0 *a1, uint128_t a2, uint32_t a3)
{
    uint8_t local_28[24];

    sub_140703bd0(a1, local_28, a2, a3);
    return sub_144fc5f20(a1->f0x10_64, local_28);
}

int32_t sub_1424cbbf0(struct s_1424cbbf0_0 *a1, void *a2)
{
    struct s_1424cbbf0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v11, v12;
    uint32_t v9;
    float v10;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1424cbbf0_32 *)sub_140543400(a1->f0x0_64, a1->f0x8_16, 0);
    sub_140aad3b0(&local_58, a1->f0x10_64);
    v2 = *(uint128_t *)(a1->f0x10_64 + 112);
    local_88 = v2;
    sub_144dc3790(&local_88, &local_68);
    v3 = *(uint128_t *)a2;
    v4 = v_fsub32x4(v3, local_68);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v7), v_fmul32x4(rsqrtps(v7), v4), local_58), (uint128_t)v1->f0x40_64);
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 0.7071067f)) {
        v9 = 0;
    } else {
        local_98 = v2;
        sub_144dc3790(&local_98, &local_78);
        v10 = v1->f0xa4_f32;
        v11 = v_fsub32x4(local_78, v3);
        v12 = v_fmul32x4(v11, v11);
        v9 = ((uint64_t)&local_78 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > v10 * v10);
    }
    return v9;
}

void *sub_1424cbd10(void *a1, uint16_t a2)
{
    uint64_t v1;

    v1 = sub_144f46f20(a1, a2, 0);
    if (v1 == 0) {
        return (void *)&g_147613f80;
    }
    return (void *)(v1 + 2608);
}

void *sub_1424cbd40(void *a1, uint16_t a2)
{
    uint64_t v1;

    v1 = sub_144f46f20(a1, a2, 0);
    return (void *)(v1 != 0 ? v1 + 4016 : (uint64_t)&g_147613e30);
}

void *sub_1424cbd70(void *a1, uint16_t a2)
{
    uint64_t v1;

    v1 = sub_144f46f20(a1, a2, 0);
    return (void *)(v1 != 0 ? v1 + 4112 : (uint64_t)&g_147613e30);
}

void *sub_1424cbda0(void *a1, uint16_t a2)
{
    uint64_t v1;

    v1 = sub_144f46f20(a1, a2, 0);
    return (void *)(v1 != 0 ? v1 + 4208 : (uint64_t)&g_147613e30);
}

void *sub_1424cbdd0(void *a1, uint16_t a2)
{
    uint64_t v1;

    v1 = sub_144f46f20(a1, a2, 0);
    return (void *)(v1 != 0 ? v1 + 4304 : (uint64_t)&g_147613e30);
}

void sub_1424cbe00(struct s_1424cbe00_0 *a1, void *a2)
{
    struct s_1424cb850_0 *v1;
    void *v2;
    uint64_t v3;
    v256_t v4;
    uint8_t local_58[64];

    v1 = (struct s_1424cb850_0 *)sub_144f46f20(a1->f0x0_64, a1->f0x8_16, 0);
    if (v1 != NULL) {
        ((void (*)(FD_ANYARGS))sub_1424cb850)(v1, a2, 0); return;
    }
    v2 = (void *)a1->f0x10_64;
    if (v2 == NULL) {
        v3 = (uint64_t)&g_147613e20;
    } else {
        v4 = *(v256_u *)(v2 + 64);
        *(v256_u *)&local_58[32] = *(v256_u *)(v2 + 96);
        *(v256_u *)local_58 = v4;
        v3 = (uint64_t)&local_58[16];
    }
    *(uint128_t *)a2 = *(uint128_t *)v3;
    return;
}
