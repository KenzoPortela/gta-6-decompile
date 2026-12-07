#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458e0360.h"
#include "americas/src/sub_story/game/stats/stats_1414ead70.h"
#include "americas/src/sub_story/game/stats/stats_1414eadc0.h"
#include "americas/src/sub_story/game/scene/scene_142ef91f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a2ef0 *sub_1458e0360(void)
{
    struct class_1463a2ef0 *v1;

    v1 = (struct class_1463a2ef0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 16);
    if (v1 != NULL) {
        ((struct class_1463a2ef0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463a2ef0 *class_1463a2ef0::ctor()
{
    ((struct class_1463a2290 *)((struct class_1463a2290 *)this))->ctor();
    this->f0x20_32 = 0;
    this->vt = ((struct class_1463a2ef0_vtbl *)((void *)&g_1463a2ef0));
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    this->f0x48_32 = 0;
    this->f0x70_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    return this;
}
