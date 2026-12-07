#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144363590.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"

void sub_144363590(void *a1, struct s_144363590_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v4;
    void *v3, *v5;
    uint8_t local_11;

    VCALL(a1, 38)(a1, &local_11);
    v1 = local_11;
    if (v1 == 0) {
        return;
    }
    if ((v1 & 1) != 0) {
        v2 = a2->f0x4_32;
        v3 = (void *)a2->f0x8_64;
        a2->f0x4_32 = v2 + 1;
        *(uint32_u *)(v3 + ((uint64_t)v2 << 2)) = 0x90f13591;
    }
    if ((v1 & 2) != 0) {
        v4 = a2->f0x4_32;
        v5 = (void *)a2->f0x8_64;
        a2->f0x4_32 = v4 + 1;
        *(uint32_u *)(v5 + ((uint64_t)v4 << 2)) = 0xec95e0bf;
    }
    return;
}
