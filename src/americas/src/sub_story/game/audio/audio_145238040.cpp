#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145238040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b44b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"

void class_1465004b0::dtor()
{
    int32_t v1;

    this->vt = ((struct class_1465004b0_vtbl *)((void *)&g_1465004b0));
    v1 = this->f0x14_32;
    if (v1 < 0) {
        return;
    }
    sub_1400b44b0((uint8_t)this->f0x10_32, (uint32_t)v1); return;
}
