#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437ffe60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"

void sub_1437ffe60(struct s_1437ffe60_0 *a1, void *a2)
{
    uint32_t v1, v3;
    struct s_1437ffe60_32 *v2;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0x1ffff;
    } else {
        v2 = *(ptr_u *)&g_14a02ceb8;
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    a1->f0x1c_32 = v1;
    return;
}
