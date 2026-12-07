#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1458696b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bbae0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bd6b0.h"
#include "americas/src/sub_story/game/control/control_145869710.h"

struct class_14619e180 *class_14619e180::ctor(void *a2)
{
    ((struct class_14630d900 *)((struct class_14630d900 *)this))->ctor(((uint64_t)(a2)));
    this->vt = ((struct class_14619e180_vtbl *)((void *)&g_14619e180));
    this->f0x28_64 = (uint64_t)&g_14619e248;
    this->f0x30_64 = (uint64_t)&g_14619e258;
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 68) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 87) = 0;
    this->f0x67_8 = 0;
    this->f0x68_32 = 0xffffffff;
    this->f0x6c_16 = 1;
    return this;
}
