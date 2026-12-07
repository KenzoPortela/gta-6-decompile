#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459c2bd0.h"
#include "americas/src/sub_story/game/system/system_14364e5b0.h"

void sub_1459c2bd0(uint64_t a1, struct class_14647c510 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647c510 *)(a2))->ctor(); return;
}

struct class_14647c510 *class_14647c510::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14647c510_vtbl *)((void *)&g_14647c510));
    this->f0x10_64 = 1;
    this->f0x18_8 = 1;
    return this;
}
