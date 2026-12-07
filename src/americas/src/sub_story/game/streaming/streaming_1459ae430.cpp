#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ae430.h"
#include "americas/src/sub_story/game/streaming/streaming_1442f0ba0.h"

void sub_1459ae430(uint64_t a1, struct class_1465ca980 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ca980 *)(a2))->ctor(); return;
}

struct class_1465ca980 *class_1465ca980::ctor()
{
    this->vt = ((struct class_1465ca980_vtbl *)((void *)&g_1465ca980));
    this->f0x8_8 = 0;
    this->f0xc_32 = 0x3fe00000;
    this->f0x10_16 = 0;
    return this;
}
