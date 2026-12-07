#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141275960.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/scene/scene_140070340.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/renderer/renderer_1412759d0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

void sub_141275960(struct s_144ecff10_0 *a1, struct s_1412759d0_0 *a2, uint32_t a3, struct s_1412759d0_3 *a4, uint8_t a5)
{
    uint8_t v1;
    bool v2;
    struct class_1462e6510 *v3;
    uint8_t local_29;

    if (a2 != NULL) {
        v1 = a5;
        local_29 = 1;
        v2 = a3 == 0x12110fe4;
        v3 = (struct class_1462e6510 *)sub_144ecff10(a1);
        sub_1412759d0(a2, v3, (uint32_t)v2 ^ 3, a4, &local_29, v1);
    }
    return;
}
