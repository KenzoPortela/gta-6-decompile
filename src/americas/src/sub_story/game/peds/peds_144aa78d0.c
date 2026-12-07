#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa78d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_1451f88f0.h"

uint64_t sub_144aa78d0(struct s_144aa78d0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;
    struct s_144aa78d0_32 *v4;
    struct s_144aa78d0_33 *v5;
    struct s_144aa78d0_34 *v6;
    struct s_144aa78d0_35 *v7;
    uint8_t v8;
    uint32_t v9;
    float v10;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = (struct s_144aa78d0_32 *)sub_140d35050(local_18);
    if (v4 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v5 = (struct s_144aa78d0_33 *)sub_144f1bf10(v4->f0x9c_32);
    if (v5 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v6 = (struct s_144aa78d0_34 *)sub_1451f88f0(v5->f0x24_32, v5->f0x30_64, a2);
    if (v6 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v7 = (struct s_144aa78d0_35 *)v6->f0x8_64;
    v3 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
    v8 = v7->f0x18_8;
    if ((v8 & 1) != 0) {
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v9 = v6->f0x58_32;
    if ((v9 & 0x40000) != 0) {
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    if ((v8 & 2) == 0 || (v8 & 4) != 0 || (v9 & 0x400000) != 0) {
        v10 = v7->f0x8_f32;
        v3 = (uint32_t)(v_fcmp_uge32x4((uint128_t)as_u32(v10), 0) & v_fcmp_olt32x4(0x3f7d70a4, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10)), 0, 32)));
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
