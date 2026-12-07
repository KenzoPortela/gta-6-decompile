#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a63b70.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5b4e0.h"

void sub_145a63b70(uint64_t a1, struct class_1465cc4c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465cc4c0 *)(a2))->ctor(); return;
}

struct class_1465cc4c0 *class_1465cc4c0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465cc4c0_vtbl *)((void *)&g_1465cc4c0));
    this->f0x10_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 20) = 0x40a000003e4ccccd;
    *(uint64_u *)(((char *)((void *)this)) + 28) = 0x3d99999abf800000;
    this->f0x24_16 = 0;
    this->f0x40_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    return this;
}
