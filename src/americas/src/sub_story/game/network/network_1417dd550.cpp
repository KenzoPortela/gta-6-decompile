#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417dd550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146327bd0 *sub_1417dd550(void)
{
    struct class_146327bd0 *v1;

    v1 = (struct class_146327bd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_146327bd0 *)(v1))->ctor();
    }
    return v1;
}

struct class_146327bd0 *class_146327bd0::ctor()
{
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_146327bd0_vtbl *)((void *)&g_146327bd0));
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0x28_16 = 0;
    return this;
}
