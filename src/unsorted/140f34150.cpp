#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f34150.h"
#include "unsorted/144d9a260.h"

void sub_140f34150(void)
{
    struct class_14658fbe0 *v1;

    v1 = (struct class_14658fbe0 *)sub_144d9c160(48);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14658fbe0 *)(v1))->ctor();
    }
    return;
}

struct class_14658fbe0 *class_14658fbe0::ctor()
{
    this->vt = ((struct class_14658fbe0_vtbl *)((void *)&g_14658fbe0));
    this->f0x8_64 = 0x4f4855020a971d5e;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0x40800000;
    this->f0x1c_16 = 0xffff;
    this->f0x1e_16 = 36;
    this->f0x20_32 = 0xfe000000;
    this->f0x25_32 = 1;
    return this;
}
