#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140137c30.h"
#include "unsorted/14002d460.h"
#include "unsorted/140062d70.h"
#include "unsorted/140062fc0.h"
#include "unsorted/144ff1140.h"
#include "unsorted/144ff3740.h"

struct class_146675920 *class_146675920::ctor(struct class_14633ce90 *a2, uint32_t a3, struct class_1466784a0 *a4)
{
    ((struct class_146675860 *)((struct class_146675860 *)this))->ctor();
    this->vt = ((struct class_146675920_vtbl *)((void *)&g_146675920));
    this->f0x28_64 = (uint64_t)a4;
    this->f0x30_32 = a3;
    sub_144ff22c0(((struct class_146675d60 *)(this)), a2);
    return this;
}
