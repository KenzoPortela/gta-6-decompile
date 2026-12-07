#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422ea3b0.h"
#include "americas/src/sub_story/game/system/system_141975a60.h"
#include "americas/src/sub_story/game/control/control_141975ab0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

struct class_1461ae6f0 *sub_1422ea3b0(void)
{
    struct class_1461ae6f0 *v1;

    v1 = (struct class_1461ae6f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_1461ae6f0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1422ea3e0(uint64_t a1, struct class_1461ae6f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461ae6f0 *)(a2))->ctor(); return;
}

struct class_1461ae6f0 *class_1461ae6f0::ctor()
{
    ((struct class_1461ae6b0 *)((struct class_1461ae6b0 *)this))->ctor();
    this->vt = ((struct class_1461ae6f0_vtbl *)((void *)&g_1461ae6f0));
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 60) = 0;
    return this;
}

struct class_1461ae6f0 *class_1461ae6f0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;
    uint64_t local_20;

    this->vt = ((struct class_1461ae6f0_vtbl *)((void *)&g_1461ae6f0));
    if (this->f0x4a_16 != 0) {
        v1 = this->f0x40_64;
        sub_144fc9930(&local_20, 0);
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        sub_144fd9d80(local_20);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
