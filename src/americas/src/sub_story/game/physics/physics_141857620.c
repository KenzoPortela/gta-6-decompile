#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141857620.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140135d00.h"
#include "americas/src/sub_story/game/physics/physics_1401f4510.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/physics/physics_1406544c0.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb58f0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"

void sub_141857620(struct s_141857620_0 *a1)
{
    uint64_t v1, v3;
    struct s_141857620_32 *v2;
    uint128_t v4, v6, v8, v10, v12, v13, v14, v15, v16, v18;
    void *v5, *v7, *v9, *v11, *v17, *v19, *v21;
    uint32_t v20;

    if (a1->f0x8b_8 != 0) {
        v1 = 0;
        do {
            v2 = (struct s_141857620_32 *)sub_145165400();
            v3 = v2->f0x8_64 + *(uint16_u *)((void *)a1 + (v1 << 1) + 112) * v2->f0x14_32;
            v4 = *(uint128_t *)v3;
            v5 = (void *)(v3 + 16);
            v6 = *(uint128_t *)v5;
            v7 = (void *)(v3 + 32);
            v8 = *(uint128_t *)v7;
            v9 = (void *)(v3 + 48);
            v10 = *(uint128_t *)v9;
            *(uint128_t *)v7 = v_shuffle32x4(v10, v8, 0, 1, 2, 7);
            *(uint128_t *)v9 = v_shuffle32x4(v8, v10, 0, 1, 2, 7);
            *(uint128_t *)v3 = v_shuffle32x4(v6, v4, 0, 1, 2, 7);
            *(uint128_t *)v5 = v_shuffle32x4(v4, v6, 0, 1, 2, 7);
            sub_1406544c0(v3 + 240, v3 + 242);
            v11 = (void *)(v3 + 64);
            v12 = *(uint128_t *)v11;
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = rsqrtps(v15);
            *(uint128_t *)v11 = v_shuffle32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v15), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000))), v16, v_fneg32x4(v16)), v12), u128(0x3f800000, 0x0)), v12, 0, 1, 2, 7);
            v17 = (void *)(v3 + 192);
            v18 = *(uint128_u *)v17;
            *(uint128_u *)v17 = v_shuffle32x4(v18, v18, 2, 3, 0, 1);
            sub_1401f4510(v3 + 144, v3 + 152);
            sub_140135d00(v3 + 160, v3 + 176);
            sub_1406544c0(v3 + 244, v3 + 246);
            sub_1406544c0(v3 + 248, v3 + 250);
            sub_1418578a0(v3 + 252, v3 + 253);
            sub_1418578a0(v3 + 254, v3 + 255);
            sub_144e9ec20(v3 + 216, v3 + 220);
            sub_144e9ec20(v3 + 208, v3 + 212);
            v19 = (void *)(v3 + 108);
            v20 = *(uint32_u *)v19;
            v21 = (void *)(v3 + 124);
            v1 = v1 + 1;
            *(uint32_u *)v21 = v20;
            *(uint32_u *)v19 = *(uint32_u *)v21;
        } while (v1 < a1->f0x8b_8);
    }
    sub_1406544c0((void *)a1 + 40, (void *)a1 + 42);
    sub_1406544c0((void *)a1 + 80, (void *)a1 + 82);
    sub_1406544c0((void *)a1 + 44, (void *)a1 + 46);
    sub_144fb5ab0((void *)a1 + 130, (void *)a1 + 131);
    sub_144e9ec20((void *)a1 + 48, (void *)a1 + 52);
    sub_144e9ec20((void *)a1 + 68, (void *)a1 + 72); return;
}

int8_t sub_1418578a0(void *a1, void *a2)
{
    uint8_t v1;

    v1 = *(uint8_t *)a1;
    *(uint8_t *)a1 = *(uint8_t *)a2;
    *(uint8_t *)a2 = v1;
    return v1;
}
