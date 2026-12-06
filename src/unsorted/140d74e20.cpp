#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d74e20.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/14060c7d0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1450e0d10.h"

struct class_1462748a0 *class_1462748a0::vf140()
{
    struct s_140d74e20_16 *v1;

    v1 = (struct s_140d74e20_16 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_1462748a0 *)((struct class_1462748a0 *)v1))->ctor();
        sub_140872380(this, v1, 1);
        v1->f0x140_64 = this->f0x140_64;
        *(uint128_t *)((void *)v1 + 304) = *(uint128_t *)((void *)this + 304);
        v1->f0x148_8 = this->f0x148_8;
    }
    return v1;
}

struct class_1462748a0 *class_1462748a0::ctor()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = (void *)&g_1462748a0;
    this->f0x130_64 = 0;
    sub_1450e1440((void *)this + 312, 0);
    this->f0x148_8 = 0;
    this->f0x10_32 = 201;
    return this;
}
