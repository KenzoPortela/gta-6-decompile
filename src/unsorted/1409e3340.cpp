#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409e3340.h"
#include "unsorted/140038160.h"
#include "unsorted/1402c15c0.h"
#include "unsorted/140324ef0.h"
#include "unsorted/1409e33a0.h"

struct class_14667f3f0 *sub_1409e3340(void *a1, struct class_14667f3f0 *a2)
{
    if (a2 == NULL) {
        return a2;
    }
    return ((struct class_14667f3f0 *)(a2))->ctor(a1);
}

struct class_14667f3f0 *class_14667f3f0::ctor(void *a2)
{
    ((struct class_14667f1c0 *)((struct class_14667f1c0 *)this))->ctor(a2);
    this->vt = ((struct class_14667f3f0_vtbl *)((void *)&g_14667f3f0));
    sub_140324ef0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 32);
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 48);
    return this;
}
