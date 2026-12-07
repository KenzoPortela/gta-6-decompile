#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404ecf10.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144e71260.h"

uint64_t sub_1404ecf10(uint32_t a1)
{
    struct s_1404ecf10_32 *v1;
    uint64_t v2;
    struct s_1404ecf10_33 *v3;
    struct s_1404ecf10_34 *v4;
    uint8_t v5;
    float v6, v7;
    uint128_t v8;

    v1 = (struct s_1404ecf10_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_1404ecf10_33 *)sub_144e71260(v1->f0x1ea8_32, v1->f0x1eb0_64);
    if (v3 == NULL || v3->f0xdc_32 != 0x579ffac8) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = (struct s_1404ecf10_34 *)sub_144e58980(a1);
    if (v4 != NULL && v4->f0x30_8 == 2) {
        v5 = v4->f0xfa_8;
        if (v5 > 8 || !(((uint32_t)389 >> ((uint32_t)v5 & 0x1f)) & 1)) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v6 = v4->f0x48_f32;
        v7 = v4->f0x58_f32;
        v8 = (uint128_t)as_u32(v6) ^ u128(0x8000000080000000, 0x8000000080000000);
        v2 = (uint32_t)(v_fcmp_olt32x4((uint128_t)v4->f0x68_32, 0) | v_fcmp_olt32x4(0x3f48f5c3, insert128(v8, as_u32(f32_max_x86(f32_max_x86(as_f32((uint32_t)v8), v6), f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7))), 0, 32)));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
