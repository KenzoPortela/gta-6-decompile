#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14412a160.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"

int8_t class_1465aa3d0::vf24()
{
    uint32_t v1;
    uint8_t v2;

    v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v2 = (uint8_t)sub_144da28f0(v1) ^ 1;
    return v2;
}
