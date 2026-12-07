#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14599cf40.h"
#include "americas/src/sub_story/game/frontend/frontend_1442ea4a0.h"

void sub_14599cf40(uint64_t a1, struct class_1465cadd0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465cadd0 *)(a2))->ctor(); return;
}

struct class_1465cadd0 *class_1465cadd0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465cadd0_vtbl *)((void *)&g_1465cadd0));
    this->f0x10_8 = 0;
    return this;
}
