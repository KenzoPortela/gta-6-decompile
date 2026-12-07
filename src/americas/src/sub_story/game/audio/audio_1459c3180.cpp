#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459c3180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1443fb7b0.h"

void sub_1459c3180(uint64_t a1, struct class_1465fd060 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465fd060 *)(a2))->ctor(); return;
}

struct class_1465fd060 *class_1465fd060::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465fd060_vtbl *)((void *)&g_1465fd060));
    this->f0x10_64 = 0;
    return this;
}
