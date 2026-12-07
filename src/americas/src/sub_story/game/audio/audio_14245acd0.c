#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14245acd0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"

void sub_14245acd0(struct s_14245acd0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v5;
    void *v4, *v6;
    uint64_t v7, v8;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        a1->f0x0_32 = a2;
        return;
    }
    v2 = a1->f0x8_32;
    v3 = a1->f0x0_32;
    v4 = (void *)a1 + 16;
    v5 = v2 + v1;
    v6 = v4 + ((uint64_t)v2 << 2);
    if (v5 <= v3) {
        v7 = v5 - (uint64_t)v2;
        v8 = 0;
        v4 = v6;
    } else {
        memcpy(0, v6, (v3 - (uint64_t)v2) << 2);
        v7 = a1->f0xc_32;
        v8 = (uint64_t)(v3 - v2) << 2;
    }
    memcpy(v8, v4, v7 << 2);
    a1->f0x8_32 = 0;
    a1->f0xc_32 = v1 - (v1 >= a2 ? a2 : 0);
    a1->f0x0_32 = a2;
    return;
}
