#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459d3800.h"
#include "americas/src/sub_story/game/network/network_14360cfe0.h"

void sub_1459d3800(uint64_t a1, struct class_146478030 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146478030 *)(a2))->ctor(); return;
}

struct class_146478030 *class_146478030::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_146478030_vtbl *)((void *)&g_146478030));
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x402000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x412000003f800000;
    return this;
}
