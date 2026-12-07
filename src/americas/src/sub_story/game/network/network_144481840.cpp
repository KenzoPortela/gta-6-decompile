#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144481840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/scene/scene_1404a5530.h"
#include "americas/src/sub_story/game/camera/camera_140a11da0.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/network/network_1429eab90.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_144481840(struct s_144481840_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v5;
    uint32_t v3;
    struct s_140a11da0_0 *v4;
    uint8_t local_60[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_60 = v1;
    *(uint64_u *)&local_60[8] = v2;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = (struct s_140a11da0_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_60)));
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = sub_1404a56a0(a2);
            if ((uint16_t)v5 == 0) {
                v3 = 0;
            } else if (sub_144f1b9b0((uint16_t)v5) == 0) {
                v3 = 0;
            } else {
                ((struct class_14630a060 *)((struct class_14630a060 *)local_60))->ctor(v4, (uint16_t)v5, a3, a4);
                v3 = (uint32_t)sub_140d3b910(sub_140a54d90(), local_60);
            }
        }
    }
    return v3;
}
