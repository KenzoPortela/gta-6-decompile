#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14067b860.h"
#include "unsorted/14031ed60.h"

void sub_14067b860(struct class_1466d0d10 *a1)
{
    if (a1 != NULL) {
        ((struct class_1466d0d10 *)(a1))->ctor(); return;
    }
    return;
}

struct class_1466d0d10 *class_1466d0d10::ctor()
{
    this->vt = ((struct class_1466d0d10_vtbl *)((void *)&g_1466d0d10));
    return this;
}
