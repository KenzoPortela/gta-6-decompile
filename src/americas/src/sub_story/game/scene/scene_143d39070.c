#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d39070.h"
#include "americas/src/sub_story/game/system/system_14006bd80.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a18680.h"

int8_t sub_143d39070(void *a1, void *a2)
{
    struct s_143d39070_32 *v1;
    uint8_t v2;

    v1 = *(ptr_u *)a1;
    *(uint8_t *)a2 = (uint8_t)sub_14006bd80(v1->f0x8_64, v1->f0x61_8);
    v2 = (uint8_t)sub_145a18680(v1) ^ 1;
    return v2;
}
