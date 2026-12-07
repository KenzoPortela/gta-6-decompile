#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a17780.h"
#include "americas/src/sub_story/game/streaming/streaming_1432e1bb0.h"

void sub_145a17780(uint64_t a1, struct class_1463e08e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e08e0 *)(a2))->ctor(); return;
}

struct class_1463e08e0 *class_1463e08e0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463e08e0_vtbl *)((void *)&g_1463e08e0));
    this->f0x10_64 = 0x3a83126f;
    this->f0x18_32 = 0x3f800000;
    return this;
}
