#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400931e0.h"

void sub_1400931e0(uint32_t a1, uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4;

    v1 = *(ptr_u *)&g_1471bfb08;
    v2 = (*(uint32_u *)(v1 + ((uint64_t)a1 << 3)) >> 15) & 0x1f;
    v3 = v1 + ((uint64_t)((v2 > 23 ? 0xffffffff : shl32(0xffffffff, (uint8_t)v2)) & a1) << 3);
    v4 = *(uint64_u *)v3;
    *(uint64_u *)v3 = (v4 & 0xffffffffffff8000) | ((a2 + (uint32_t)v4) & 0x7fff);
    return;
}
