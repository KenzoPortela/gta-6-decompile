#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ddcb30.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14025e3c0.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/140773210.h"
#include "unsorted/140ddcbd0.h"
#include "unsorted/14503d800.h"
#include "unsorted/1453896f0.h"

void class_1466321a0::dtor()
{
    struct s_14503e5c0_0 *v1;
    struct s_14503e5c0_0 *v2;
    void *v3, *v4;

    this->vt = ((struct class_1466321a0_vtbl *)((void *)&g_1466321a0));
    this->f0x10_64 = (uint64_t)&g_1466321b0;
    if (this->f0x20_64 != 0) {
        sub_140ddcbd0(((struct s_140ddcbd0_0 *)(((char *)((void *)this)) + 24)));
    }
    v1 = (struct s_14503e5c0_0 *)this->f0x60_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    v2 = (struct s_14503e5c0_0 *)this->f0x58_64;
    if (v2 != NULL) {
        sub_14503e5c0(v2);
    }
    v3 = *(ptr_u *)&g_14abcc310;
    VCALL(v3, 12)(v3, this->f0x40_64);
    v4 = *(ptr_u *)&g_14abcc310;
    VCALL(v4, 12)(v4, this->f0x28_64);
    this->vt = ((struct class_1466321a0_vtbl *)((void *)&g_146634228));
    this->f0x10_64 = (uint64_t)&g_146634230;
    sub_140ddcbd0(((struct s_140ddcbd0_0 *)(((char *)((void *)this)) + 24)));
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}
