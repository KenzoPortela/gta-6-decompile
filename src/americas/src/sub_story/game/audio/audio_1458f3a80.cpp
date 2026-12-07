#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f3a80.h"
#include "americas/src/sub_story/game/task/ai_143b976a0.h"

void sub_1458f3a80(uint64_t a1, struct class_1465313e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465313e0 *)(a2))->ctor(); return;
}

struct class_1465313e0 *class_1465313e0::ctor()
{
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->vt = ((struct class_1465313e0_vtbl *)((void *)&g_1465313e0));
    this->f0x28_64 = 0x3f8000003f000000;
    return this;
}
