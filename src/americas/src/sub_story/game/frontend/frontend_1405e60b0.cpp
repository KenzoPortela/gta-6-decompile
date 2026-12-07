#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1405e60b0.h"
#include "americas/src/sub_story/game/audio/audio_1404d3af0.h"
#include "americas/src/sub_story/game/system/system_144e2f530.h"

void class_146471ae0::vf1()
{
    sub_1405e60c0(this->f0x10_32); return;
}

void sub_1405e60c0(uint32_t a1)
{
    uint64_t v1, v2;

    if (a1 != -1) {
        v1 = sub_144e2f8f0(a1);
        v2 = *(uint64_u *)&g_148d44b78 + ((uint64_t)((uint32_t)v1 >> 5) << 2);
        *(uint32_u *)v2 = *(uint32_u *)v2 & rol32(0xfffffffe, (uint8_t)v1 & 0x1f);
    }
    return;
}
