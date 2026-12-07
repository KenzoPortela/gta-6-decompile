#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a7b50.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb3a30.h"

void sub_1459a7b50(uint64_t a1, struct class_146395380 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146395380 *)(a2))->ctor(); return;
}

struct class_146395380 *class_146395380::ctor()
{
    this->vt = ((struct class_146395380_vtbl *)((void *)&g_146395380));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 0;
    return this;
}
