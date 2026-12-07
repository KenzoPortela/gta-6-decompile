#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423c1a10.h"
#include "americas/src/sub_story/game/streaming/streaming_14235a510.h"
#include "americas/src/sub_story/game/control/control_1423c16e0.h"

struct class_1461ca200 *class_1461ca200::ctor(void *a2, void *a3, void *a4)
{
    uint128_t v1;

    ((struct class_1461ca140 *)((struct class_1461ca140 *)this))->ctor();
    this->vt = ((struct class_1461ca200_vtbl *)((void *)&g_1461ca200));
    this->f0x10_32 = *(uint32_u *)a2;
    this->f0x14_32 = *(uint32_u *)a3;
    v1 = *(uint128_u *)a4;
    *(uint128_u *)(((char *)((void *)this)) + 36) = *(uint128_u *)(((char *)(a4)) + 12);
    *(uint128_u *)(((char *)((void *)this)) + 24) = v1;
    this->f0x34_8 = 0;
    return this;
}
