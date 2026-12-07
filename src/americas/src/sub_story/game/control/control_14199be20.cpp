#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14199be20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146327c10 *sub_14199be20(void)
{
    struct class_146327c10 *v1;

    v1 = (struct class_146327c10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_146327c10 *)(v1))->ctor();
    }
    return v1;
}

struct class_146327c10 *class_146327c10::ctor()
{
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_146327c10_vtbl *)((void *)&g_146327c10));
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    return this;
}
