#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144decde0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/scene/scene_144dece10.h"

int32_t sub_144decde0(void *a1)
{
    uint8_t local_4[4];

    sub_144dece10(local_4, *(uint64_u *)a1);
    return sub_144d9d7a0(*(uint16_u *)local_4, *(uint16_u *)&local_4[2]);
}
