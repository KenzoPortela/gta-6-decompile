#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145870200.h"
#include "americas/src/sub_story/game/script/script_142ac32e0.h"
#include "americas/src/sub_story/game/script/script_142ac32f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146327cb0 *sub_145870200(void)
{
    struct class_146327cb0 *v1;

    v1 = (struct class_146327cb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        ((struct class_146327cb0 *)(v1))->ctor();
    }
    return v1;
}

struct class_146327cb0 *class_146327cb0::ctor()
{
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_146327cb0_vtbl *)((void *)&g_146327cb0));
    this->f0x18_32 = 0;
    this->f0x20_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    return this;
}
