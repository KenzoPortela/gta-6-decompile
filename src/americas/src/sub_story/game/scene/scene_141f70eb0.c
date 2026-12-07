#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141f70eb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/camera/camera_140b440c0.h"

int8_t sub_141f70eb0(void)
{
    uint64_t v1;

    v1 = sub_140b440c0();
    return (uint8_t)v1 & (uint8_t)((*(uint32_u *)&g_14ab75da8 & 0x20) >> 5);
}
