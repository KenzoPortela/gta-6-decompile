#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14593bfc0.h"
#include "americas/src/sub_story/game/audio/audio_1442ed7d0.h"

void sub_14593bfc0(uint64_t a1, struct class_1465caa10 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465caa10 *)(a2))->ctor(); return;
}

struct class_1465caa10 *class_1465caa10::ctor()
{
    this->vt = ((struct class_1465caa10_vtbl *)((void *)&g_1465caa10));
    this->f0x8_32 = 0;
    return this;
}
