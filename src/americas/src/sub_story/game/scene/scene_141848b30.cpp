#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141848b30.h"
#include "americas/src/sub_story/game/system/system_14032aa20.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"

uint64_t sub_141848b30(struct s_141848b30_0 *a1)
{
    return ((uint64_t)(((struct class_1463937e0 *)((struct class_1463937e0 *)a1->f0x0_64))->ctor_2(((void *)(a1->f0x8_64)))));
}

struct class_1463937e0 *class_1463937e0::ctor_2(void *a2)
{
    this->vt = ((struct class_1463937e0_vtbl *)((void *)&g_1463936f0));
    *(v256_u *)(((char *)((void *)this)) + 8) = *(v256_u *)(((char *)(a2)) + 8);
    this->vt = ((struct class_1463937e0_vtbl *)((void *)&g_1463937e0));
    return this;
}
