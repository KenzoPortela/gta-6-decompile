#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405d66d0.h"
#include "unsorted/140018bd0.h"
#include "unsorted/140018ce0.h"
#include "unsorted/14002d460.h"
#include "unsorted/1404b24e0.h"
#include "unsorted/144de7f60.h"
#include "unsorted/144de8000.h"
#include "unsorted/144ea3070.h"

struct class_14633aab0 *class_14633aab0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_140018ce0(this);
    }
    return this;
}

void class_14633aab0::dtor()
{
    this->vt = ((struct class_14633aab0_vtbl *)((void *)&g_14633aab0));
    sub_1405d6730(this);
    ((struct class_14633aaa8 *)((struct class_14633aaa8 *)this))->dtor(); return;
}

void sub_1405d6730(struct class_14633aab0 *a1)
{
    struct class_14633ce90 *v1;

    sub_144de7f60(a1);
    v1 = (struct class_14633ce90 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_144ea36f0(((struct s_14074e080_0 *)(v1)));
        a1->f0x8_64 = 0;
    }
    return;
}
