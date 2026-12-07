#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141826200.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb4ca0.h"
#include "americas/src/sub_story/game/control/control_141826270.h"

struct class_146706290 *sub_141826200(uint64_t a1, void *a2)
{
    struct class_146706290 *v1;

    v1 = ((struct class_146706290 *)(*(ptr_u *)a2));
    ((struct class_146706290 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 192;
    return v1;
}

struct class_146706290 *class_146706290::ctor(uint64_t a2)
{
    ((struct class_146705c50 *)((struct class_146705c50 *)this))->ctor(a2);
    this->vt = ((struct class_146706290_vtbl *)((void *)&g_146706290));
    *(uint128_u *)(((char *)((void *)this)) + 160) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 169) = 0;
    return this;
}
