#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140b44b60.h"
#include "americas/src/sub_story/game/stats/stats_14034cec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b44bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463ccba0 *sub_140b44b60(void)
{
    struct class_1463ccba0 *v1;

    v1 = (struct class_1463ccba0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(136, 8);
    if (v1 != NULL) {
        ((struct class_1463ccba0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463ccba0 *class_1463ccba0::ctor()
{
    ((struct class_1463ccb30 *)((struct class_1463ccb30 *)this))->ctor();
    this->vt = ((struct class_1463ccba0_vtbl *)((void *)&g_1463ccba0));
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0x3f80000000000000;
    this->f0x70_64 = 0;
    return this;
}
