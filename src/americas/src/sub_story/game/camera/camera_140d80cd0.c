#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140d80cd0.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/scene/scene_140a811e0.h"

int8_t sub_140d80cd0(void *a1, uint8_t a2)
{
    return *(uint64_u *)(a2 != 0 ? (uint64_t)&g_1498c1580 : (uint64_t)&g_1498c1588) == (uint64_t)a1;
}
