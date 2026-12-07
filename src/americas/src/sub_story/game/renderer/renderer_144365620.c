#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144365620.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ed450.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8b920.h"

uint64_t sub_144365620(struct s_145a8b920_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    float v1;
    void *v2, *v4;
    uint128_t v3, v5, v6, v7, v8, v9;
    uint32_t local_11c;
    uint8_t local_118[256];

    v1 = as_f32(a7);
    v2 = (void *)a5;
    *(uint32_u *)local_118 = 14;
    *(uint16_u *)&local_118[4] = 257;
    *(uint8_t *)&local_118[6] = 0;
    *(uint8_t *)&local_118[42] = 0;
    *(uint16_u *)&local_118[40] = 256;
    *(uint64_u *)&local_118[24] = 0x3f8000003f800000;
    *(uint64_u *)&local_118[32] = 0x3f80000000000000;
    *(uint8_t *)&local_118[44] = 0;
    v3 = (uint128_t)as_u32(v1 * 0.5f);
    *(uint64_u *)&local_118[48] = 0x461c4000;
    *(uint128_t *)&local_118[64] = 0;
    *(uint8_t *)&local_118[160] = 0;
    *(uint64_u *)&local_118[176] = 0x3f8000003f800000;
    *(uint64_u *)&local_118[184] = 0x3f8000003f800000;
    *(uint64_u *)&local_118[192] = 0x3f8000003f800000;
    *(uint64_u *)&local_118[200] = 0x3f8000003f800000;
    *(uint64_u *)&local_118[208] = 0;
    *(uint64_u *)&local_118[224] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_118[232] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_118[240] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_118[248] = 0x7f7fffff7f7fffff;
    *(uint128_t *)&local_118[80] = *(uint128_t *)a4;
    v4 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
    *(uint128_t *)&local_118[96] = *(uint128_t *)v2;
    *(uint16_u *)&local_118[112] = 257;
    *(uint8_t *)&local_118[114] = 0;
    v5 = a6;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = rsqrtps(v6);
    v8 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6);
    v9 = rcpps(v8);
    *(uint128_t *)&local_118[128] = v8;
    *(uint128_t *)&local_118[144] = v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9));
    *(uint64_u *)&local_118[8] = a2;
    *(uint64_u *)&local_118[16] = a3;
    sub_141236280(v4, &local_11c, local_118);
    return ((uint64_t (*)(FD_ANYARGS))sub_145a8b920)(a1, local_11c, 1);
}
