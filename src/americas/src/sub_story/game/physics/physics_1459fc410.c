#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1459fc410.h"
#include "americas/src/sub_story/game/camera/camera_140a0e7c0.h"
#include "americas/src/sub_story/game/camera/camera_140a0e7e0.h"
#include "americas/src/sub_story/game/scene/scene_14101c5f0.h"
#include "americas/src/sub_story/game/animation/animation_142b93a00.h"
#include "americas/src/sub_story/game/scene/scene_144fb2630.h"

void sub_1459fc410(void)
{
    uint64_t v1;

    sub_144fb2630();
    v1 = sub_1459fc450();
    sub_1459fc430((uint32_t)v1); return;
}

void sub_1459fc430(uint32_t a1)
{
    *(uint32_u *)&g_14800a1d4 = 0;
    *(uint64_u *)&g_147f0aa58 = *(uint64_u *)(g_147bde630 + ((uint64_t)a1 << 3));
    return;
}

int32_t sub_1459fc450(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_147bde6b0;
    if (__builtin_expect(!!(v1 == 16), 0)) {
        return 0xffffffff;
    }
    *(ptr_u *)(g_147bde630 + ((uint64_t)v1 << 3)) = (void *)&g_147bde6b8;
    *(uint32_u *)&g_147bde6b0 = v1 + 1;
    return v1;
}
