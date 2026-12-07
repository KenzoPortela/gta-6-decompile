#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412234c0.h"
#include "unsorted/1404b3ba0.h"
#include "unsorted/1404b3be0.h"
#include "unsorted/140dc5810.h"

void sub_1412234c0(struct class_146306b10 *a1)
{
    if (a1 != NULL) {
        sub_1412234d0(a1); return;
    }
    return;
}

uint64_t sub_1412234d0(struct class_146306b10 *a1)
{
    return ((uint64_t)(((struct class_146306b10 *)(a1))->ctor()));
}

struct class_146306b10 *class_146306b10::ctor()
{
    ((struct class_1466d1700 *)((struct class_1466d1700 *)this))->ctor();
    this->vt = ((struct class_146306b10_vtbl *)((void *)&g_146306b10));
    return this;
}
