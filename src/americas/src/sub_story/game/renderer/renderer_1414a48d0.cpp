#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1414a48d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655c500 *sub_1414a48d0(void)
{
    struct class_14655c500 *v1;

    v1 = (struct class_14655c500 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_14655c500 *)(v1))->ctor();
    }
    return v1;
}

struct class_14655c500 *class_14655c500::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14655c500_vtbl *)((void *)&g_14655c500));
    this->f0x10_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_32 = 0;
    return this;
}
