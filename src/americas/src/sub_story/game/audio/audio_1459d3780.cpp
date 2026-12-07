#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459d3780.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e2b20.h"

void sub_1459d3780(uint64_t a1, struct class_1463e0700 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e0700 *)(a2))->ctor(); return;
}

struct class_1463e0700 *class_1463e0700::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463e0700_vtbl *)((void *)&g_1463e0700));
    this->f0x10_64 = 0x4170000041200000;
    return this;
}
