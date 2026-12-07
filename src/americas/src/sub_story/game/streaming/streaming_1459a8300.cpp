#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a8300.h"
#include "americas/src/sub_story/game/streaming/streaming_1442affe0.h"

void sub_1459a8300(uint64_t a1, struct class_1465d0e90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465d0e90 *)(a2))->ctor(); return;
}

struct class_1465d0e90 *class_1465d0e90::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465d0e90_vtbl *)((void *)&g_1465d0e90));
    this->f0x17_32 = 0;
    this->f0x10_64 = 0;
    return this;
}
