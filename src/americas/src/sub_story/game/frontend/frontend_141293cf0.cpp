#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141293cf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146484750 *sub_141293cf0(void)
{
    struct class_146484750 *v1;

    v1 = (struct class_146484750 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146484750 *)(v1))->ctor();
    }
    return v1;
}

struct class_146484750 *class_146484750::ctor()
{
    this->vt = ((struct class_146484750_vtbl *)((void *)&g_146484750));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    return this;
}
