#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a81e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bb18e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14579b420.h"

void sub_1459a81e0(uint64_t a1, struct class_1464775a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1464775a0 *)(a2))->ctor(); return;
}

struct class_1464775a0 *class_1464775a0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1464775a0_vtbl *)((void *)&g_1464775a0));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    return this;
}
