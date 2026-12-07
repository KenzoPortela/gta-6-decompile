#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a7b20.h"
#include "americas/src/sub_story/game/streaming/streaming_142e0d780.h"

void sub_1459a7b20(uint64_t a1, struct class_146384cc8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146384cc8 *)(a2))->ctor(); return;
}

struct class_146384cc8 *class_146384cc8::ctor()
{
    this->vt = ((struct class_146384cc8_vtbl *)((void *)&g_146384cc8));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0;
    return this;
}
