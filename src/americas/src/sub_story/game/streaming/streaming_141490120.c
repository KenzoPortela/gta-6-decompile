#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141490120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/streaming/streaming_14025eb90.h"
#include "americas/src/sub_story/game/scene/scene_1404a8fb0.h"
#include "americas/src/sub_story/game/physics/physics_141289ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_14164bd00.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"

void sub_141490120(struct s_141490120_0 *a1, struct s_141490120_1 *a2)
{
    struct s_141289ca0_1 *v1;
    struct s_141490120_32 *v2;
    struct s_141490120_33 *v3;
    struct s_141289ca0_0 *v4;

    if ((uint8_t)sub_1414901b0(a2->f0x10_32) == 0) {
        return;
    }
    v1 = (struct s_141289ca0_1 *)VCALL(a2, 94)(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141490120_32 *)a1->f0x40_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141490120_33 *)sub_14164c6e0(v2->f0x10_32, v2->f0x18_64, v1);
    if (v3 != NULL) {
        if (v3->f0x122_8 == 1) {
            v4 = (struct s_141289ca0_0 *)sub_144f20050(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
            if (v4 != NULL) {
                sub_141289ca0(v4, v1, 0, 1, 0, 0);
            }
        }
    }
    return;
}

int8_t sub_1414901b0(uint32_t a1)
{
    return a1 == 165;
}
