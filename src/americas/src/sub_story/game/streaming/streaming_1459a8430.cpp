#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a8430.h"
#include "americas/src/sub_story/game/streaming/streaming_144604d90.h"

void sub_1459a8430(uint64_t a1, struct class_1466456c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466456c0 *)(a2))->ctor(); return;
}

struct class_1466456c0 *class_1466456c0::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->vt = ((struct class_1466456c0_vtbl *)((void *)&g_1466456c0));
    this->f0x18_32 = 0;
    return this;
}
