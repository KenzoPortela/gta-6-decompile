#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145925c10.h"
#include "americas/src/sub_story/game/stats/stats_14026af60.h"
#include "americas/src/sub_story/game/task/ai_143198ec0.h"
#include "americas/src/sub_story/game/scene/scene_14435f2a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463d1320 *class_1463ce850__vf82(void)
{
    struct class_1463d1320 *v1;

    v1 = (struct class_1463d1320 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_1463d1320 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463d1320 *class_1463d1320::ctor()
{
    ((struct class_1465e2240 *)((struct class_1465e2240 *)this))->ctor();
    this->vt = ((struct class_1463d1320_vtbl *)((void *)&g_1463d1320));
    return this;
}

struct class_1465e2240 *class_1465e2240::ctor()
{
    this->vt = ((struct class_1465e2240_vtbl *)((void *)&g_1465e2240));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x28_64 = 127;
    this->f0x20_64 = 0xffffffff00000000;
    this->f0x30_32 = 0;
    this->f0x3c_32 = 1000;
    return this;
}
