#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144f91330.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_144f91370.h"

void *class_1463d1380__vf5(uint64_t a1, void *a2)
{
    int32_t v1, v2;

    v1 = *(uint32_u *)(sub_144f91370(*(uint64_u *)&g_149e482a0) + 8);
    v2 = v1 < 4 ? v1 : 4;
    *(uint8_t *)a2 = ~(v2 >> 31) & v2;
    return a2;
}
