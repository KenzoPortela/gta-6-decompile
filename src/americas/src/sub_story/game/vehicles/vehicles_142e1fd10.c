#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1fd10.h"
#include "americas/src/sub_story/game/audio/audio_140280040.h"
#include "americas/src/sub_story/game/scene/scene_144efd4c0.h"

int8_t sub_142e1fd10(void)
{
    uint64_t v1;

    v1 = sub_144efd4c0(1);
    return (uint8_t)v1 & (*(uint32_u *)&g_14a4a1464 != 0);
}
