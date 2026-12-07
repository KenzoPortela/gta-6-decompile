#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d61500.h"
#include "unsorted/1404aa530.h"
#include "unsorted/1404b3ba0.h"
#include "unsorted/1404b3be0.h"

void sub_140d61500(struct class_1466d17a0 *a1)
{
    if (a1 != NULL) {
        sub_140d61510(a1); return;
    }
    return;
}

uint64_t sub_140d61510(struct class_1466d17a0 *a1)
{
    return ((uint64_t)(((struct class_1466d17a0 *)(a1))->ctor()));
}

struct class_1466d17a0 *class_1466d17a0::ctor()
{
    ((struct class_1466d1700 *)((struct class_1466d1700 *)this))->ctor();
    this->vt = ((struct class_1466d17a0_vtbl *)((void *)&g_1466d17a0));
    return this;
}
