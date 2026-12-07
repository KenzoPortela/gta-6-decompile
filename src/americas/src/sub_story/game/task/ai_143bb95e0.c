#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bb95e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

int8_t sub_143bb95e0(struct s_143bb95e0_0 *a1, struct s_143bb95e0_1 *a2)
{
    struct s_143bb95e0_32 *v1;
    uint64_t v2;
    uint32_t v3, v5, v6;
    uint8_t v4;
    void *v7;

    v1 = (struct s_143bb95e0_32 *)a1->f0x0_64;
    v2 = sub_144f93d60(a2->f0x24_32, a2->f0x28_64, 48);
    if (v2 == 0 || (v3 = a1->f0x8_32, !((*(uint32_u *)(v2 + ((uint64_t)(v3 >> 5) << 2) + 8) >> (v3 & 0x1f)) & 1))) {
        v4 = 0;
    } else {
        v5 = v1->f0xb4_32;
        v6 = v5 + 1;
        v1->f0xb4_32 = v6;
        v7 = (void *)v1 + ((uint64_t)v5 << 4);
        *(ptr_u *)(v7 + 184) = a2;
        *(uint64_u *)(v7 + 192) = v2;
        v4 = v6 == v1->f0xb0_32;
    }
    return v4;
}
