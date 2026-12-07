#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a2a0a0.h"
#include "americas/src/sub_story/game/frontend/frontend_142ad6f90.h"

void sub_145a2a0a0(uint64_t a1, struct class_1463256a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463256a0 *)(a2))->ctor(); return;
}

struct class_1463256a0 *class_1463256a0::ctor()
{
    this->vt = ((struct class_1463256a0_vtbl *)((void *)&g_1463256a0));
    this->f0x8_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_64 = 0xc2c8000000000000;
    return this;
}
