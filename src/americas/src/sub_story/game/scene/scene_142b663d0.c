#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142b663d0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2e5c0.h"
#include "americas/src/sub_story/game/peds/peds_142b461b0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"

void sub_142b663d0(struct s_142b663d0_0 *a1)
{
    struct s_142b663d0_32 *v1;
    uint32_t v2;
    struct s_142b663d0_33 *v3;
    struct s_142b4cb90_0 *v4;
    struct s_144e4df70_0 *v5;
    uint64_t v6;
    uint128_t v7;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_142b663d0_32 *)a1->f0x310_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v2 - 4 < 0xfffffffd) {
        return;
    }
    v3 = (struct s_142b663d0_33 *)a1->f0x2b0_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_142b4cb90_0 *)sub_140d2e5c0(v3->f0x30_8, v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    if (v2 != 3) {
        local_1c = 0;
        local_20 = 0x3f800000;
        if ((uint8_t)sub_142b4cb90(v4, a1->f0x10_64, &local_1c, &local_20) == 0) {
            return;
        }
        v5 = (void *)v1 + (uint64_t)v1->f0x10_32 * 48 + 24;
        sub_144e4df00(v5, 0x9cacbcb7, local_1c);
        v6 = 0x6134b966;
        v7 = local_20;
    } else {
        local_1c = 0;
        local_20 = 0x3f800000;
        if ((uint8_t)sub_142b4cc60(v4, a1->f0x10_64, &local_1c, &local_20) == 0) {
            return;
        }
        v5 = (void *)v1 + (uint64_t)v1->f0x10_32 * 48 + 24;
        sub_144e4df00(v5, 0xfcdccfbc, local_1c);
        v6 = 0x88ad2577;
        v7 = local_20;
    }
    sub_144e4df00(v5, v6, v7);
    return;
}
