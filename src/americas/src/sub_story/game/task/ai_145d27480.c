#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d27480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_140128b60.h"
#include "americas/src/sub_story/game/scene/scene_140128c60.h"
#include "americas/src/sub_story/game/physics/physics_144fd55e0.h"

int32_t sub_145d27480(struct s_140128c60_0 *a1, struct s_145d27480_1 *a2, struct s_145d27480_2 *a3)
{
    uint64_t v1;

    if ((uint8_t)sub_144fd55e0(a2->f0x9c_32) == 0) {
        return 0;
    }
    v1 = sub_140128c60(a1, a2);
    return sub_140128b60(a1, a2, a3->f0x31_8, (uint32_t)v1);
}
