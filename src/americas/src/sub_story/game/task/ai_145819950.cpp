#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145819950.h"
#include "americas/src/sub_story/game/vfx/vfx_141502e00.h"
#include "americas/src/sub_story/game/peds/peds_141a7bd20.h"
#include "americas/src/sub_story/game/vfx/vfx_142d26110.h"
#include "americas/src/sub_story/game/task/ai_142d2d620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vfx/vfx_1458199c0.h"

struct class_14636a2d0 *sub_145819950(void *a1)
{
    struct class_14636a2d0 *v1;
    uint8_t local_20[12];

    *(ptr_u *)local_20 = (void *)&g_146370ff0;
    *(uint32_u *)&local_20[8] = *(uint32_u *)a1;
    v1 = (struct class_14636a2d0 *)((struct class_146370ff0 *)((struct class_146370ff0 *)local_20))->vf1();
    sub_141a7bd20(((struct s_141a7bd20_0 *)(a1)), v1);
    return v1;
}

struct class_14636a2d0 *class_146370ff0::vf1()
{
    struct class_14636a2d0 *v1;

    v1 = (struct class_14636a2d0 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_14636a2d0 *)(v1))->ctor(this);
    }
    return v1;
}
