#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a2a430.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2bee0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2bf20.h"

void sub_145a2a430(uint64_t a1, struct class_1465597c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465597c0 *)(a2))->ctor(); return;
}

struct class_1465597c0 *class_1465597c0::ctor()
{
    this->vt = ((struct class_1465597c0_vtbl *)((void *)&g_1465597c0));
    this->f0x8_8 = 1;
    *(uint64_u *)(((char *)((void *)this)) + 12) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 20) = 0x40a000003ecccccd;
    this->f0x1c_64 = 0x3ccccccd;
    return this;
}
