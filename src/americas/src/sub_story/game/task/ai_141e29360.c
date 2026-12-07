#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141e29360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_145025b00.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3b520.h"

void sub_141e29360(struct s_141e29360_0 *a1)
{
    struct s_141e29360_32 *v1;
    float v2, v3, v5, v14;
    uint32_t v4, v11, v17, v18, v19, v20, v21, v22;
    struct s_141e29360_33 *v6;
    struct s_141e29360_34 *v7;
    struct s_141e29360_35 *v8;
    uint128_t v9, v10, v13, v15, v16, v23, v24, v25, v26, v27, v28, v29;
    uint8_t v12;
    uint8_t local_298[8];
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[24];
    uint8_t local_1d8[64];
    uint8_t local_198[118];
    uint8_t local_118[64];
    uint8_t local_d8[64];

    v1 = (struct s_141e29360_32 *)a1->f0x18_64;
    v2 = a1->f0x78_f32;
    if (v1->f0x18_f32 > v2) {
        return;
    }
    v3 = a1->f0x70_f32;
    if (v1->f0x24_f32 > v3) {
        return;
    }
    v4 = v1->f0xc_32;
    if (v4 == 0) {
        return;
    }
    v5 = v1->f0x14_f32;
    if (a1->f0x68_f32 > v5 * v5) {
        return;
    }
    v6 = (struct s_141e29360_33 *)a1->f0x10_64;
    v7 = (struct s_141e29360_34 *)a1->f0x0_64;
    v8 = (struct s_141e29360_35 *)a1->f0x20_64;
    v9 = *(uint128_t *)((void *)a1 + 48);
    v10 = *(uint128_t *)((void *)a1 + 64);
    v11 = *(uint128_u *)((void *)a1 + 108);
    v12 = a1->f0x80_8;
    local_208 = u128(0x3f800000, 0x0);
    local_218 = *(uint128_t *)((void *)v6 + 16);
    local_248 = v10;
    sub_1410ccec0(local_1d8, &local_218, &local_248, &local_208);
    v13 = v11;
    *(uint32_u *)local_1f8 = v4;
    *(ptr_u *)&local_1f8[8] = v7;
    *(uint64_u *)&local_1f8[16] = 0x2ffffffff;
    *(uint128_t *)&local_198[64] = v_fmul32x4(v9, v_shuffle32x4(v13, v13, 0, 0, 0, 0));
    v14 = v1->f0x4_f32;
    *(uint32_u *)&local_198[80] = (uint32_t)~(int32_t)-(int32_t)(v14 < 0.0f) & as_u32(f32_min_x86(1.0f, v14));
    *(uint32_u *)&local_198[84] = a1->f0x7c_32;
    v15 = sub_144e8f130(v2, v1->f0x1c_32, v1->f0x20_32);
    *(uint32_u *)&local_198[88] = v15;
    v16 = sub_144e8f130(v3, v1->f0x28_32, v1->f0x2c_32);
    *(uint32_u *)&local_198[92] = v16;
    if (v8->f0x8_32 == 4) {
        v17 = 0x3f800000;
    } else {
        v17 = 0;
    }
    *(uint32_u *)&local_198[112] = v17;
    *(uint8_t *)&local_198[116] = v12 ^ 1;
    *(uint32_u *)&local_198[104] = (uint32_t)sub_144e8f130(v15, v1->f0x40_32, v1->f0x44_32);
    *(uint32_u *)&local_198[108] = (uint32_t)sub_144e8f130(v15, v1->f0x48_32, v1->f0x4c_32);
    *(uint32_u *)&local_198[96] = (uint32_t)sub_144e8f130(v16, v1->f0x30_32, v1->f0x34_32);
    *(uint32_u *)&local_198[100] = (uint32_t)sub_144e8f130(v16, v1->f0x38_32, v1->f0x3c_32);
    *(uint8_t *)&local_198[117] = a1->f0x81_8;
    sub_145c3b520(local_1f8);
    v18 = v1->f0x10_32;
    if (v18 == 0) {
        return;
    }
    v19 = v6->f0x38_32;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 81))(v7)   == 0) {
        v20 = 0xffffffff;
    } else {
        sub_14006e840(VCALL(v7, 21)(v7), local_298, v19);
        if (*(uint8_t *)local_298 == 0) {
            v20 = 0xffffffff;
        } else {
            v20 = *(uint32_u *)&local_298[4];
        }
    }
    v21 = v8->f0x4_32;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 81))(v7)   != 0) {
        sub_14006e840(VCALL(v7, 21)(v7), local_298, v21);
        if (*(uint8_t *)local_298 != 0) {
            v22 = *(uint32_u *)&local_298[4];
            if (v22 != -1) {
                sub_145025b00(local_298, v7, v20, 0, 0, 1);
                sub_145025b00(local_d8, v7, v22, 0, 0, 1);
                v23 = *(uint128_t *)v6;
                v24 = *(uint128_t *)&local_d8[48];
                local_228 = u128(0x3f800000, 0x0);
                v25 = v_fsub32x4(v24, v23);
                v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                local_238 = v_fmuladd32x4(v25, u128(0x3f0000003f000000, 0x3f0000003f000000), v23);
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v29 = rsqrtps(v28);
                local_258 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v28), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25), 0x3f800000);
                sub_1410ccec0(local_118, &local_238, &local_258, &local_228);
                sub_14095b370(local_198, local_298, local_118);
                *(uint32_u *)local_1f8 = v18;
                *(uint32_u *)&local_1f8[16] = v20;
                *(uint32_u *)&local_1f8[20] = 0;
                sub_145c3b520(local_1f8);
            }
        }
    }
    return;
}
