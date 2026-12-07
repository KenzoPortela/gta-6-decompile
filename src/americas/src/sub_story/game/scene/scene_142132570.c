#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142132570.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/scene/scene_140070340.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/renderer/renderer_1412759d0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

void sub_142132570(struct s_144ecff10_0 *a1, struct s_1412759d0_0 *a2, struct s_1412759d0_3 *a3, uint32_t a4, uint64_t a5)
{
    struct s_142132570_32 *v1;
    struct class_1462e6510 *v2;
    uint8_t v3;
    uint8_t local_21;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_142132570_32 *)a5;
    v2 = (struct class_1462e6510 *)sub_144ecff10(a1);
    local_21 = 1;
    if (((v1 == NULL) | (a4 != 0x844a54e)) == 0 && v1->f0x10_64 == 0) {
        v3 = v1->f0x18_64 == 0;
    } else {
        v3 = 0;
    }
    sub_1412759d0(a2, v2, 0, a3, &local_21, v3);
    return;
}
