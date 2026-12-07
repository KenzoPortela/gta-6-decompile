#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1db70.h"
#include "americas/src/sub_story/game/network/network_14431a960.h"
#include "americas/src/sub_story/game/peds/peds_1457a8120.h"

void sub_145a1db70(uint64_t a1, struct class_1465c5d80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c5d80 *)(a2))->ctor(); return;
}

struct class_1465c5d80 *class_1465c5d80::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c5d80_vtbl *)((void *)&g_1465c5d80));
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0;
    return this;
}
