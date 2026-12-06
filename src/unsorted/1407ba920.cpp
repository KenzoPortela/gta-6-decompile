#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407ba920.h"
#include "unsorted/1401083f0.h"
#include "unsorted/1404b3ba0.h"
#include "unsorted/1404b3be0.h"
#include "unsorted/140aeb560.h"

void sub_1407ba920(struct class_1466d1f30 *a1, void *a2)
{
    if (a1 != NULL) {
        sub_1407ba930(a1, a2); return;
    }
    return;
}

uint64_t sub_1407ba930(struct class_1466d1f30 *a1, void *a2)
{
    return ((uint64_t)(((struct class_1466d1f30 *)(a1))->ctor(a2)));
}

struct class_1466d1f30 *class_1466d1f30::ctor(void *a2)
{
    ((struct class_1466d1700 *)((struct class_1466d1700 *)this))->ctor();
    this->vt = ((struct class_1466d1f30_vtbl *)((void *)&g_1466d1f30));
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 8)))->ctor(a2);
    return this;
}
