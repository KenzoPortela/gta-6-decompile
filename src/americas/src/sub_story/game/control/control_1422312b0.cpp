#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422312b0.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"

void sub_1422312b0(struct class_146194c10 *a1)
{
    if (a1 != NULL) {
        ((struct class_146194c10 *)(a1))->ctor(); return;
    }
    return;
}

void sub_1422312c0(void)
{
    sub_143ddf020(((struct s_14082fee0_0 *)(&g_147453c18))); return;
}

struct class_146194c10 *class_146194c10::ctor()
{
    this->vt = ((struct class_146194c10_vtbl *)((void *)&g_146194c10));
    this->f0x10_64 = (uint64_t)this + 24;
    this->f0x8_64 = 2;
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_8 = 0;
    return this;
}
