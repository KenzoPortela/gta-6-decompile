#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459c3620.h"
#include "americas/src/sub_story/game/renderer/renderer_14060eca0.h"

void sub_1459c3620(uint64_t a1, struct class_1466434f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466434f0 *)(a2))->ctor(); return;
}

struct class_1466434f0 *class_1466434f0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1466434f0_vtbl *)((void *)&g_1466434f0));
    this->f0x10_64 = 0;
    return this;
}
