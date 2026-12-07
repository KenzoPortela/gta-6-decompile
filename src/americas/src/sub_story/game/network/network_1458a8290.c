#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458a8290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/network/network_140d66160.h"
#include "americas/src/sub_story/game/animation/animation_140fc5030.h"
#include "americas/src/sub_story/game/frontend/frontend_1412932f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

void sub_1458a8290(uint32_t a1, struct s_1458a8290_1 *a2)
{
    struct s_1458a8290_32 *v1;
    uint32_t v2, v4, v5;
    struct s_1458a8290_33 *v3;

    v1 = (struct s_1458a8290_32 *)sub_1400f7490(a1);
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x1a_8 & 0x20) != 0) {
        return;
    }
    v2 = v1->f0xf4c_32;
    if (v2 == 11) {
        v3 = (struct s_1458a8290_33 *)sub_144dd7540(a2->f0x9c_32);
        if (v3 == NULL) {
            return;
        }
        v4 = v3->f0x5f0_32;
        if (v4 == -1) {
            return;
        }
        v5 = (uint32_t)sub_1412932f0(v1->f0x8_64, 11, v4);
    } else {
        v5 = v2;
    }
    if (v5 == 1) {
        return;
    }
    if (v5 == 3) {
        if ((uint8_t)sub_144e238f0(a2->f0x9c_32) == 0) {
            return;
        }
    }
    if ((uint8_t)sub_140d66160(v1, a2, 0, 1) != 0) {
        sub_140fc5030(v1, 1, 0, 0); return;
    }
    return;
}
