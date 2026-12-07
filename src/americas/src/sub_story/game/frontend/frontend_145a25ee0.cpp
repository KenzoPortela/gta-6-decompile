#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a25ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_1432de8a0.h"

void sub_145a25ee0(uint64_t a1, struct class_1463e18c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e18c0 *)(a2))->ctor(); return;
}

struct class_1463e18c0 *class_1463e18c0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463e18c0_vtbl *)((void *)&g_1463e18c0));
    this->f0x10_32 = 0;
    this->f0x34_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_8 = 0;
    return this;
}
