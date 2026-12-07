#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459d3740.h"
#include "americas/src/sub_story/game/audio/audio_1432df5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6ea0.h"

void sub_1459d3740(uint64_t a1, struct class_1463e14a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e14a0 *)(a2))->ctor(); return;
}

struct class_1463e14a0 *class_1463e14a0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463e14a0_vtbl *)((void *)&g_1463e14a0));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_8 = 0;
    return this;
}
