#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1404c8cc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/audio/audio_140080290.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/audio/audio_1451da110.h"
#include "americas/src/sub_story/game/scene/scene_1451f9a70.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"

void sub_1404c8cc0(struct s_1404c8cc0_0 *a1)
{
    struct s_1404c8cc0_32 *v1;
    struct s_1404c8cc0_34 *v2;
    struct s_1404c8cc0_33 *v3;
    int16_t v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23;
    v256_t v21;
    uint64_t v24;
    uint8_t local_c8[64];
    uint8_t local_88[64];

    v1 = (struct s_1404c8cc0_32 *)a1->f0x20_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_1451f9a70(v1->f0x50_64) != 0) {
            sub_1404c8ef0(local_c8, a1);
            v2 = (struct s_1404c8cc0_34 *)sub_140686700(*(uint64_u *)local_c8);
            if (v2 != NULL) {
                if ((v2->f0x34_32 & 0x280000) != 0x80000) {
                    return;
                }
            }
        }
    }
    v3 = (struct s_1404c8cc0_33 *)a1->f0x80_64;
    if (v3 == NULL) {
        return;
    }
    if ((v3->f0x94_8 & 1) == 0) {
        return;
    }
    v4 = a1->f0x92_16;
    if (v4 == -1) {
        return;
    }
    if ((uint8_t)sub_140080290(v3, 8, (uint32_t)v4) != 0) {
        sub_1451da110(v3->f0x110_64, local_88, (uint32_t)v4);
        v5 = *(uint128_t *)&local_88[32];
        v6 = *(uint128_t *)&local_88[16];
        v7 = *(uint128_t *)&local_88[48];
        v8 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v12 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v5);
        v13 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
        v14 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
        v15 = v_fmuladd32x4(v_fneg32x4(v14), v_shuffle32x4(v6, v6, 2, 0, 5, 7), v_fmul32x4(v13, v_shuffle32x4(v6, v6, 1, 2, 4, 7)));
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15);
        v21 = *(v256_u *)((void *)a1 + 96);
        *(v256_u *)local_c8 = *(v256_u *)((void *)a1 + 64);
        *(uint128_t *)local_c8 = v20;
        *(v256_u *)&local_c8[32] = v21;
        v22 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v23 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v22, v22), v7));
        v24 = v_truncsats32to16x4(v_ftosi_rtz32x4(v23));
        *(uint128_t *)&local_c8[48] = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), v7), 4, 5, 2, 3), ((uint128_t)v24 << 64) | v24, 0, 1, 2, 4);
        *(uint128_t *)&local_c8[16] = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v13), v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v14)), *(uint128_u *)&local_c8[16], 0, 1, 2, 7);
        *(uint128_t *)&local_c8[32] = v_shuffle32x4(v12, *(uint128_u *)&local_c8[32], 0, 1, 2, 7);
        VCALL(a1, 46)(a1, local_c8, 0, 0, 0);
    }
    return;
}

void sub_1404c8ef0(void *a1, void *a2)
{
    uint128_t local_38;
    uint128_t local_28;

    VCALL(a2, 15)(a2, &local_28);
    local_38 = local_28;
    sub_145335670(&local_38, a1);
    return;
}
