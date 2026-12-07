#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14032aa60.h"
#include "americas/src/sub_story/game/system/system_14032aa20.h"

uint64_t sub_14032aa60(struct s_14032aa60_0 *a1)
{
    return ((uint64_t)(((struct class_146393780 *)((struct class_146393780 *)a1->f0x0_64))->ctor(((void *)(a1->f0x8_64)))));
}

struct class_146393780 *class_146393780::ctor(void *a2)
{
    this->vt = ((struct class_146393780_vtbl *)((void *)&g_1463936f0));
    *(v256_u *)(((char *)((void *)this)) + 8) = *(v256_u *)(((char *)(a2)) + 8);
    this->vt = ((struct class_146393780_vtbl *)((void *)&g_146393780));
    return this;
}
