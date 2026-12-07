#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145ec4a30.h"
#include "americas/src/sub_story/game/renderer/OverpassMedium.h"
#include "americas/src/sub_story/game/audio/audio_141fccc20.h"

void sub_145ec4a30(struct s_145ec4a30_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4, *v5;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        sub_141fccc20(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 != NULL) {
        v4 = v3 + ((uint64_t)(uint32_t)v2 << 5);
        *(uint128_u *)v4 = *(uint128_u *)a2;
        *(uint128_u *)a2 = 0;
        v5 = a2 + 16;
        *(uint128_u *)(v4 + 16) = *(uint128_u *)v5;
        *(uint128_u *)v5 = 0;
    }
    return;
}
