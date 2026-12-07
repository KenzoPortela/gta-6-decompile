#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a17ac0.h"
#include "americas/src/sub_story/game/physics/physics_14460c2f0.h"

void sub_145a17ac0(uint64_t a1, struct class_146643cd0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146643cd0 *)(a2))->ctor(); return;
}

struct class_146643cd0 *class_146643cd0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146643cd0_vtbl *)((void *)&g_146643cd0));
    this->f0x10_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    return this;
}
