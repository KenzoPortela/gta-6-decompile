#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1439c1d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"

int32_t sub_1439c1d80(uint8_t a1)
{
    return *(uint32_u *)((a1 & 0x20) != 0 ? (uint64_t)&g_14ab5d010 : (uint64_t)&g_14abbef40);
}
