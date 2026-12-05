#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ca3610.h"
#include "unsorted/140203d10.h"

uint64_t sub_140ca3610(void *a1)
{
    struct class_1463f1b30 *v1;
    void *v2;

    v1 = *(ptr_u *)&g_14a922f98;
    v2 = (void *)v1->vt->vf8(v1);
    return VCALL(v2, 12)(v2, a1);
}
