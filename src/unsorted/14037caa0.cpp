#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14037caa0.h"
#include "unsorted/140008d40.h"
#include "unsorted/140008d70.h"
#include "unsorted/144da6330.h"
#include "unsorted/144e65220.h"
#include "unsorted/144e774f0.h"

struct class_14667e7c0 *class_14667e7c0::ctor(void *a2)
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->vt = ((struct class_14667e7c0_vtbl *)((void *)&g_1466807f0));
    sub_144e65220(((char *)((void *)this)) + 24);
    this->vt = ((struct class_14667e7c0_vtbl *)((void *)&g_14667e7c0));
    sub_144e774f0(((char *)((void *)this)) + 32);
    sub_140008d40(((struct s_140008d40_0 *)(((char *)((void *)this)) + 48)), ((void *)(*(uint64_u *)a2)));
    this->f0x54_8 = this->f0x54_8 | 4;
    return this;
}
