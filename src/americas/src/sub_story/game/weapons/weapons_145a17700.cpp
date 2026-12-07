#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145a17700.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cf410.h"

void sub_145a17700(uint64_t a1, struct class_1463e3540 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e3540 *)(a2))->ctor(); return;
}

struct class_1463e3540 *class_1463e3540::ctor()
{
    this->vt = ((struct class_1463e3540_vtbl *)((void *)&g_1463e3540));
    this->f0x8_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 12) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 20) = 0x3f8000003e4ccccd;
    this->f0x1c_32 = 0x3e4ccccd;
    return this;
}
