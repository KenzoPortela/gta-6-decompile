#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459c2c10.h"
#include "americas/src/sub_story/game/system/system_14203d250.h"

void sub_1459c2c10(uint64_t a1, struct class_14647c4d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647c4d0 *)(a2))->ctor(); return;
}

struct class_14647c4d0 *class_14647c4d0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14647c4d0_vtbl *)((void *)&g_14647c4d0));
    this->f0x10_64 = 1;
    this->f0x18_8 = 1;
    return this;
}
