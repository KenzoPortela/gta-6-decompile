#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140938440.h"
#include "unsorted/14032c340.h"
#include "unsorted/140938340.h"
#include "unsorted/1409384c0.h"
#include "unsorted/144d9a260.h"

void class_1465e2b80::ctor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_1465e2b80_vtbl *)((void *)&g_1465e2b80));
    this->f0x44_32 = 0;
    v1 = this->f0x48_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    this->f0x34_32 = 0;
    v2 = this->f0x38_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    ((struct class_1465e1ef0 *)((struct class_1465e1ef0 *)this))->ctor_2(); return;
}
