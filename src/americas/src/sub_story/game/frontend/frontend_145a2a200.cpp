#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a2a200.h"
#include "americas/src/sub_story/game/frontend/frontend_1432e0c60.h"

void sub_145a2a200(uint64_t a1, struct class_1463e0ec0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e0ec0 *)(a2))->ctor(); return;
}

struct class_1463e0ec0 *class_1463e0ec0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463e0ec0_vtbl *)((void *)&g_1463e0ec0));
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x101010100000000;
    this->f0x20_16 = 257;
    this->f0x22_8 = 0;
    return this;
}
