#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141224430.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140bd38a0.h"
#include "unsorted/141224480.h"

struct class_1467499f0 *sub_141224430(struct class_1467499f0 *a1, uint32_t a2)
{
    void *v1;

    a1->vt = ((struct class_1467499f0_vtbl *)((void *)&g_1467499f0));
    sub_140bd8210(((char *)((void *)a1)) + 80);
    ((struct class_146732690 *)((struct class_146732690 *)a1))->ctor();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, a1);
    }
    return a1;
}
