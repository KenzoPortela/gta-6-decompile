#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143715760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_142d70550.h"
#include "americas/src/sub_story/game/audio/audio_1437156d0.h"
#include "americas/src/sub_story/game/audio/audio_144e68080.h"
#include "americas/src/sub_story/game/audio/audio_144e68450.h"
#include "americas/src/sub_story/game/audio/audio_144ebf770.h"
#include "americas/src/sub_story/game/scene/scene_1451f5350.h"

int8_t class_1464fa1f0::vf4(struct s_14002fbc0_0 *a2)
{
    struct s_143715760_32 *v1;
    struct s_143715760_33 *v2;
    uint64_t v3, v4, v7;
    uint8_t v5, v6;
    uint128_t v8, v9;

    v1 = (struct s_143715760_32 *)sub_1451f5350(a2->f0xc0_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143715760_33 *)v1->f0x30_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_144e68450(((struct class_1463e5de0 *)(v2->f0x20_64)));
    v4 = sub_144e68080(v2);
    if ((uint8_t)v3 == 0) {
        v5 = 0;
        v6 = 0;
    } else {
        v7 = sub_144ebf770(v2->f0x9c_32, 1);
        v5 = (uint32_t)v7 == 2;
        v6 = (uint32_t)v7 == 0;
    }
    v8 = this->f0x10_32;
    v9 = insert128(insert128(insert128((uint128_t)(uint32_t)v4, (uint8_t)v4 ^ 1, 32, 8), v5, 64, 8), v6, 96, 8);
    if ((~v_shl32x4(v9 | v_eq32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0) & u128(0x800000004, 0x100000002), 0), 31) & v_eq32x4(v9, v9) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 1;
    }
    return 0;
}
