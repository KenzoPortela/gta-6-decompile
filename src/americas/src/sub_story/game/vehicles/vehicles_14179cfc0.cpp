#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179cfc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464848d0 *sub_14179cfc0(void)
{
    struct class_1464848d0 *v1;

    v1 = (struct class_1464848d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1464848d0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1464848d0 *class_1464848d0::ctor()
{
    this->vt = ((struct class_1464848d0_vtbl *)((void *)&g_1464848d0));
    this->f0x20_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 0;
    return this;
}
