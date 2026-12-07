#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1459609d0.h"
#include "americas/src/sub_story/game/scene/scene_141fe82d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a2110 *sub_1459609d0(void)
{
    struct class_1463a2110 *v1;

    v1 = (struct class_1463a2110 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1463a2110 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463a2110 *class_1463a2110::ctor()
{
    this->vt = ((struct class_1463a2110_vtbl *)((void *)&g_1463a2110));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 0;
    return this;
}
