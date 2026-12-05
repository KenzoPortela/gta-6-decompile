#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14082a730.h"
#include "unsorted/140049600.h"
#include "unsorted/140394ee0.h"
#include "unsorted/1404e8620.h"
#include "unsorted/145072400.h"
#include "unsorted/1453ffbd0.h"

struct class_14620c9c0 *class_14620c9c0::ctor(struct s_1404e9720_34 *a2, float a3, uint32_t a4)
{
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->vt = ((struct class_14620c9c0_vtbl *)((void *)&g_14620c9c0));
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 160)), a2);
    this->f0xe0_32 = as_u32(a3);
    this->f0xe4_32 = a4;
    this->f0xe8_32 = 0xffffffff;
    this->f0xec_8 = 0;
    this->f0x10_32 = 114;
    return this;
}
