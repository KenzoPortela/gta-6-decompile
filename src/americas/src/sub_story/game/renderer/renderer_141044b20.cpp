#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141044b20.h"
#include "americas/src/sub_story/game/audio/audio_140885a80.h"
#include "americas/src/sub_story/game/renderer/renderer_144e89c50.h"

void class_146471b00::vf1()
{
    sub_141044b30(this->f0x10_32); return;
}

void sub_141044b30(uint32_t a1)
{
    uint64_t v1, v2;

    if (a1 != -1) {
        v1 = sub_144e8a000(a1);
        v2 = *(uint64_u *)&g_148d44df8 + ((uint64_t)((uint32_t)v1 >> 5) << 2);
        *(uint32_u *)v2 = *(uint32_u *)v2 & rol32(0xfffffffe, (uint8_t)v1 & 0x1f);
    }
    return;
}
