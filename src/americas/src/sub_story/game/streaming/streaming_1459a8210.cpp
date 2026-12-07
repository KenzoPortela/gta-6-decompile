#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a8210.h"
#include "americas/src/sub_story/game/streaming/streaming_1436324a0.h"

void sub_1459a8210(uint64_t a1, struct class_146480750 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146480750 *)(a2))->ctor(); return;
}

struct class_146480750 *class_146480750::ctor()
{
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_146480750_vtbl *)((void *)&g_146480750));
    this->f0x18_32 = 0;
    return this;
}
