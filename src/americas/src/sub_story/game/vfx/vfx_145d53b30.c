#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d53b30.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a957f0.h"
#include "americas/src/sub_story/game/camera/camera_140b28820.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69420.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14337b7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14337b9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14337bc90.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

void sub_145d53b30(void)
{
    struct s_145d53b30_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9;
    float v10;
    uint32_t v11;
    uint64_t local_158;
    uint8_t local_140[37];
    uint8_t local_118[240];

    v1 = (struct s_145d53b30_32 *)sub_141adcc20("sky_scattering", 0);
    *(ptr_u *)&g_148617d88 = v1;
    *(uint8_t *)&g_148617d90 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v1->f0xcf8_16, 0xee479ebd);
    *(uint64_u *)&g_148617c90 = 0x3b82f0e13f99999a;
    *(uint64_u *)((void *)&g_148617c90 + 8) = 0x3b82f0e13b82f0e1;
    *(v256_u *)&g_148617cb0 = *(v256_t *)&g_14616fdc0;
    *(uint64_u *)&g_148617cd0 = 0x3a2a64c3bd88882f;
    *(uint64_u *)((void *)&g_148617cd0 + 8) = 0x38b242073af68be3;
    v2 = rsqrtps(u128(0x3aac1c143aac1c14, 0x3aac1c143aac1c14));
    v3 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v2, v2), u128(0x3aac1c143aac1c14, 0x3aac1c143aac1c14)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v2, v2);
    *(uint128_t *)&g_148617ba0 = v_fmul32x4(v3, u128(0x3bbe1eb43d0793de, 0x3c5e22603bbe1eb4));
    *(uint32_u *)&g_148617b94 = 0x3f800000;
    *(float_u *)&g_148617b90 = as_f32((uint32_t)v3) * 0.0013130927f;
    v4 = rsqrtps(u128(0x3848ec953848ec95, 0x3848ec953848ec95));
    v5 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v4, v4), u128(0x3848ec953848ec95, 0x3848ec953848ec95)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v4, v4);
    *(uint128_t *)&g_148617bc0 = v_fmul32x4(v5, u128(0x3b82f0e13b82f0e1, 0x3b82f0e13b82f0e1));
    *(uint32_u *)&g_148617bb4 = 0x3f800000;
    *(float_u *)&g_148617bb0 = as_f32((uint32_t)v5) * 4.790405e-5f;
    v6 = rsqrtps(u128(0x351eaef2351eaef2, 0x351eaef2351eaef2));
    v7 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), u128(0x351eaef2351eaef2, 0x351eaef2351eaef2)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6);
    *(uint128_t *)&g_148617be0 = v_fmul32x4(v7, u128(0x39e8bb4039e8bb40, 0x39e8bb4039e8bb40));
    *(uint32_u *)&g_148617bd4 = 0x3f800000;
    *(float_u *)&g_148617bd0 = as_f32((uint32_t)v7) * 5.9114166e-7f;
    v8 = rsqrtps(u128(0x368523e2368523e2, 0x368523e2368523e2));
    v9 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), u128(0x368523e2368523e2, 0x368523e2368523e2)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8);
    *(uint128_t *)&g_148617c00 = v_fmul32x4(v9, u128(0x3a2a64c338b24207, 0x3af68be33a2a64c3));
    *(uint32_u *)&g_148617bf4 = 0x3f800000;
    *(float_u *)&g_148617bf0 = as_f32((uint32_t)v9) * 3.967886e-6f;
    *(v256_u *)&g_148617c70 = *(v256_t *)&g_14616fe80;
    *(uint32_u *)&g_148617ca4 = (uint32_t)sub_140a957f0();
    sub_1450cd380(&local_158);
    v10 = *(float_u *)&g_148617b84;
    *(uint64_u *)&g_148617ca8 = local_158;
    *(float_u *)&g_148617ca0 = *(float_u *)&g_148617c70 + 100.0f;
    *(uint64_u *)&g_148617c50 = 0x3f8000003f800000;
    v11 = *(uint32_u *)&g_148617b88;
    *(uint32_u *)&g_148617c58 = 0x3f800000;
    *(uint32_u *)&g_148617c60 = v11;
    *(float_u *)&g_148617c64 = as_f32((uint32_t)sub_140b28e60()) * v10;
    *(uint128_u *)&local_140[16] = 0;
    *(uint64_u *)&local_140[29] = 0;
    *(uint64_u *)&local_140[8] = 240;
    *(ptr_u *)local_140 = local_118;
    sub_140b69420(&g_148617c10, 15, 16, 1, local_140, 260, 0);
    *(uint16_u *)&g_148617d92 = (uint16_t)sub_1408e8930(0xe02e468b, 3);
    *(uint16_u *)&g_148617d94 = (uint16_t)sub_1408e8930(0xf3683c0f, 0);
    *(uint16_u *)&g_148617d96 = (uint16_t)sub_1408e8930(0x1abda515, 0);
    *(uint16_u *)&g_148617d98 = (uint16_t)sub_1408e8930(0xc21d41b7, 1);
    *(uint16_u *)&g_148617d9a = (uint16_t)sub_1408e8930(0xa6d901ea, 1);
    *(uint16_u *)&g_148617d9c = (uint16_t)sub_1408e8930(0xa0455cbf, 1);
    *(uint16_u *)&g_148617d9e = (uint16_t)sub_1408e8930(0x269f0be0, 1);
    *(uint16_u *)&g_148617da0 = (uint16_t)sub_1408e8930(0x6f76646a, 1);
    *(uint16_u *)&g_148617da2 = (uint16_t)sub_1408e8930(0xd55c4d7e, 1);
    *(uint16_u *)&g_148617da4 = (uint16_t)sub_1408e8930(0x63674d1c, 1);
    *(uint16_u *)&g_148617da6 = (uint16_t)sub_1408e8930(0x1b51f9c7, 1);
    *(uint16_u *)&g_148617da8 = (uint16_t)sub_1408e8930(0xb87aae52, 1);
    *(uint16_u *)&g_148617daa = (uint16_t)sub_1408e8930(0xc870cc8e, 1);
    *(uint16_u *)&g_148617dac = (uint16_t)sub_1408e8930(0xdd1537ee, 1);
    *(uint16_u *)&g_148617dae = (uint16_t)sub_1408e8930(0xf87431a6, 1);
    *(uint16_u *)&g_148617db0 = (uint16_t)sub_1408e8930(0x7660f99a, 1);
    *(uint16_u *)&g_148617db2 = (uint16_t)sub_1408e8930(0x7822f4cc, 1);
    *(uint16_u *)&g_148617db4 = (uint16_t)sub_1408e8930(0xfc31a88e, 1);
    *(uint16_u *)&g_148617db6 = (uint16_t)sub_1408e8930(0xa78dfc3d, 1);
    *(uint16_u *)&g_148617db8 = (uint16_t)sub_1408e8930(0x6e3c72d4, 1);
    return;
}
