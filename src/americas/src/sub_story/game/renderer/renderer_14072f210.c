#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14072f210.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/network/network_14016be90.h"
#include "americas/src/sub_story/game/renderer/renderer_14072e590.h"
#include "americas/src/sub_story/game/renderer/renderer_14072f420.h"
#include "americas/src/sub_story/game/peds/peds_144f64ca0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

int32_t sub_14072f210(struct s_14072f210_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2;
    uint64_t v3;
    uint32_t v4, v6, v7;
    struct s_144f64ca0_0 *v5, *v8;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    v3 = sub_145028490(a1->f0x430_64);
    if ((uint8_t)v3 != 0) {
        v4 = a1->f0x5cc_32;
        v5 = (struct s_144f64ca0_0 *)a1->f0x420_64;
        local_48 = v1;
        sub_14072f420(v5, v4, &local_48);
    }
    if ((uint8_t)sub_145028490(a1->f0x428_64) == 0) {
        v6 = v3;
    } else {
        v7 = a1->f0x648_32;
        v8 = (struct s_144f64ca0_0 *)a1->f0x420_64;
        local_58 = v2;
        v6 = (sub_14072e8d0(v8, v7, &local_58) & 0xffffffffffffff00) | 1;
    }
    return v6;
}
