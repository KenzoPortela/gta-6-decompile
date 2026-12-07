#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145eb6370.h"
#include "americas/src/sub_story/game/audio/audio_140ae9680.h"
#include "americas/src/sub_story/game/streaming/streaming_141b60590.h"

void *sub_145eb6370(struct s_145eb6370_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4, *v5;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        v2 = v1 >> 1;
        ((struct s_141f8bb40_0 * (*)(FD_ANYARGS))sub_141b60590)(a1, (v1 > 1 ? v2 : 1) + v1, (uint8_t)v2);
        v3 = a1->f0x4_32;
    } else {
        v3 = v1;
    }
    v4 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v3 + 1;
    v5 = v4 + ((uint64_t)(uint32_t)v3 << 6);
    if (v4 != NULL) {
        *(v256_u *)(v5 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v5 = v256(0, 0, 0, 0);
    }
    return v5;
}
