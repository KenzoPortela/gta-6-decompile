#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14296f9c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/peds/peds_1401a7910.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/scene/scene_1409559f0.h"

float sub_14296f9c0(struct s_14296f9c0_0 *a1)
{
    uint32_t v1, v2, v3, v5, v6;
    float v4;

    if (sub_1408e7d50(a1->f0x20_32) == 0) {
        return 1.0f;
    }
    v1 = *(uint32_u *)&g_14abbef40;
    if ((uint8_t)sub_1409559f0(a1, 0, 0, 0) == 0) {
        return 1.0f;
    }
    v2 = a1->f0x44_32;
    v3 = a1->f0x3c_32 + v2;
    if (v3 < v1) {
        v4 = 0.0f;
    } else {
        v5 = (uint32_t)sub_1401a7910(v3);
        if (v5 == -1) {
            return 1.0f;
        }
        v4 = (float)(int64_t)(uint64_t)v5;
    }
    if (v2 == 0) {
        v6 = 0x3f800000;
    } else {
        v6 = as_u32(f32_min_x86(1.0f, v4 / (float)(int64_t)(uint64_t)v2));
    }
    return as_f32(v6);
}
