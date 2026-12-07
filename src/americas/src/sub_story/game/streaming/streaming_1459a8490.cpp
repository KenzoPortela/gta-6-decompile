#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a8490.h"
#include "americas/src/sub_story/game/streaming/streaming_144218730.h"

void sub_1459a8490(uint64_t a1, struct class_1466416c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466416c0 *)(a2))->ctor(); return;
}

struct class_1466416c0 *class_1466416c0::ctor()
{
    ((struct class_1466416a0 *)((struct class_1466416a0 *)this))->ctor();
    this->vt = ((struct class_1466416c0_vtbl *)((void *)&g_1466416c0));
    this->f0x18_64 = 0x4048f5c300000000;
    return this;
}

struct class_1466416a0 *class_1466416a0::ctor()
{
    this->vt = ((struct class_1466416a0_vtbl *)((void *)&g_1466416a0));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    return this;
}
