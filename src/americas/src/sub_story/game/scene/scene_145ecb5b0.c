#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145ecb5b0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_141614630.h"

void sub_145ecb5b0(struct s_141614790_0 *a1, struct s_145ecb5b0_1 *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;

    sub_141614790(a1, a2, a3);
    if (a2->f0x10_8 == 1) {
        v1 = a2->f0xc_32;
        v2 = (v1 & 0xf) * 48 + ((uint64_t)(v1 >> 4) * 784 + a2->f0x0_64);
        *(uint32_u *)(v2 + 16) = *(uint32_u *)a3;
        *(uint8_t *)(v2 + 40) = 0;
        *(uint8_t *)(v2 + 48) = 0;
        *(uint64_u *)(v2 + 24) = 0;
        *(uint16_u *)(v2 + 32) = 0;
    }
    return;
}
