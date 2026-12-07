#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14573bb20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14069c4e0.h"
#include "americas/src/sub_story/game/audio/audio_1410e1170.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_145299790.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"

int32_t sub_14573bb20(struct class_1466af610 *a1, struct s_1410e1520_1 *a2)
{
    uint32_t v1;

    sub_144ecf9d0(a1);
    if ((uint8_t)sub_1453e5f20(a1, 519) != 0) {
        sub_145299790(a1, 1);
        v1 = 1;
    } else {
        sub_1410e1520(a1, a2);
        v1 = 0;
    }
    sub_144ecf9b0();
    return v1;
}
