#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459c2ad0.h"
#include "americas/src/sub_story/game/audio/audio_1432e0980.h"

void sub_1459c2ad0(uint64_t a1, struct class_1463e1040 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e1040 *)(a2))->ctor(); return;
}

struct class_1463e1040 *class_1463e1040::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463e1040_vtbl *)((void *)&g_1463e1040));
    this->f0x10_8 = 0;
    this->f0x14_64 = 0;
    return this;
}
