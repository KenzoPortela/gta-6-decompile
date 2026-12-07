#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1400e8890.h"
#include "americas/src/sub_story/game/audio/audio_1400931e0.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"

void sub_1400e8890(uint32_t a1)
{
    void *v1, *v4;
    uint32_t v2, v3, v6;
    uint64_t v5;

    v1 = *(ptr_u *)&g_1471bfb08;
    v2 = (*(uint32_u *)(v1 + ((uint64_t)a1 << 3)) >> 15) & 0x1f;
    v3 = (v2 > 23 ? 0xffffffff : shl32(0xffffffff, (uint8_t)v2)) & a1;
    v4 = v1 + ((uint64_t)v3 << 3);
    v5 = *(uint64_u *)v4;
    v6 = (uint32_t)(v5 - 1) & 0x7fff;
    *(uint64_u *)v4 = (v5 & 0xffffffffffff8000) | v6;
    if (v6 == 0) {
        sub_14221b7d0(v3); return;
    }
    return;
}
