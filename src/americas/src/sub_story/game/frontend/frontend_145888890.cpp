#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145888890.h"
#include "americas/src/sub_story/game/frontend/frontend_141fe78f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a3670 *sub_145888890(void)
{
    struct class_1463a3670 *v1;

    v1 = (struct class_1463a3670 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1463a3670 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463a3670 *class_1463a3670::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1463a3670_vtbl *)((void *)&g_1463a3670));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_8 = 0;
    return this;
}
