#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14032aa20.h"

uint64_t sub_14032aa20(struct s_14032aa20_0 *a1)
{
    return ((uint64_t)(((struct class_146393750 *)((struct class_146393750 *)a1->f0x0_64))->ctor(((void *)(a1->f0x8_64)))));
}

struct class_146393750 *class_146393750::ctor(void *a2)
{
    this->vt = ((struct class_146393750_vtbl *)((void *)&g_1463936f0));
    *(v256_u *)(((char *)((void *)this)) + 8) = *(v256_u *)(((char *)(a2)) + 8);
    this->vt = ((struct class_146393750_vtbl *)((void *)&g_146393750));
    return this;
}
