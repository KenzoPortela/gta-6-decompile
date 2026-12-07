#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141046b80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"

int8_t sub_141046b80(struct s_141046b80_0 *a1, void *a2)
{
    uint32_t v1, v2, v5;
    uint64_t v3;
    struct s_141046b80_32 *v4;

    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    if (v2 != v1) {
        a1->f0x4_32 = v2 + 1;
        v3 = (uint64_t)a1 + ((uint64_t)v2 << 2) + 8;
        v4 = *(ptr_u *)&g_14abbe8c8;
        *(uint32_u *)v3 = 0x1ffff;
        v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        *(uint32_u *)v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    }
    return v2 != v1;
}
