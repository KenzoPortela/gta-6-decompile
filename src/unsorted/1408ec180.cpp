#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408ec180.h"
#include "unsorted/140062f20.h"
#include "unsorted/1400c3c60.h"
#include "unsorted/1400c4660.h"
#include "unsorted/144ff3770.h"
#include "unsorted/1452d88f0.h"

void sub_1408ec180(void)
{
    struct class_14668c1e0 *v1;

    v1 = (struct class_14668c1e0 *)sub_1452d88f0(48);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14668c1e0 *)(v1))->ctor();
    }
    return;
}

struct class_14668c1e0 *class_14668c1e0::ctor()
{
    ((struct class_14668b200 *)((struct class_14668b200 *)this))->ctor();
    this->vt = ((struct class_14668c1e0_vtbl *)((void *)&g_14668c1e0));
    this->f0x20_32 = 0;
    this->f0x24_32 = (uint32_t)sub_1408ec1f0();
    this->f0x28_32 = 0;
    this->f0x2c_8 = this->f0x2c_8 & 0xfc;
    return this;
}

int32_t sub_1408ec1f0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_149fe6398 + 1;
    *(uint32_u *)&g_149fe6398 = v1;
    return v1;
}
