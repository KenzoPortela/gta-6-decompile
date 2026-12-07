#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420734f0.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/peds/peds_14006ba10.h"
#include "americas/src/sub_story/game/stats/stats_14026d370.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/task/ai_141279dc0.h"
#include "americas/src/sub_story/game/peds/peds_14521e1e0.h"

void sub_1420734f0(struct s_1420734f0_0 *a1, struct s_1420734f0_1 *a2, struct s_1420734f0_2 *a3)
{
    uint32_t v1, v3;
    uint8_t v2;
    uint128_t v4, v5, v6, v7;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[64];
    uint8_t local_88[104];

    v1 = a3->f0x38_32;
    a1->f0x0_64 = a3->f0x30_64;
    a1->f0x8_32 = v1;
    v2 = a2->f0x5c_8;
    if ((uint8_t)sub_14006ba10(a2, &local_108, &local_118) == 0) {
        return;
    }
    if ((v2 & 7) == 0) {
        v3 = 0x3e800000;
    } else {
        v3 = 0;
    }
    v4 = v_shuffle32x4((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0);
    v5 = v_fmul32x4(v4, 0x3f99999a3e4ccccd);
    local_e8 = local_118;
    v6 = local_108;
    local_d8 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v5, 0, 1, 2, 4);
    local_f8 = v6;
    sub_14127a0d0(local_88, &local_f8, &local_e8, a3, (void *)a1 + 8, &local_d8);
    sub_14521e210(local_88, local_c8);
    v7 = v_fmul32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(*(uint128_t *)local_c8, *(uint128_u *)&local_c8[16]), *(uint128_u *)&local_c8[32]), *(uint128_u *)&local_c8[48]), u128(0x3e8000003e800000, 0x3e8000003e800000));
    a1->f0x10_64 = v7;
    a1->f0x18_32 = (uint32_t)(v7 >> 64);
    a1->f0xc_32 = *(uint32_u *)&local_88[96];
    a1->f0x1c_32 = *(uint32_u *)&local_88[100];
    sub_14521e1e0(a1, local_c8, 4);
    return;
}
