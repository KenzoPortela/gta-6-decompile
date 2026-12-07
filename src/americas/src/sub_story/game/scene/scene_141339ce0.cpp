#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141339ce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146484a50 *sub_141339ce0(void)
{
    struct class_146484a50 *v1;

    v1 = (struct class_146484a50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 16);
    if (v1 != NULL) {
        ((struct class_146484a50 *)(v1))->ctor();
    }
    return v1;
}

struct class_146484a50 *class_146484a50::ctor()
{
    this->vt = ((struct class_146484a50_vtbl *)((void *)&g_146484a50));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = 0;
    return this;
}
