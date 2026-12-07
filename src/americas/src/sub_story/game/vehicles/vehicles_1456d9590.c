#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d9590.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"

void sub_1456d9590(struct s_14067d9f0_0 *a1, struct s_1456d9590_1 *a2, void *a3, void *a4)
{
    uint32_t v1;
    uint64_t v2;

    sub_14067d9f0(a1, a2, a3);
    if (a2->f0x10_8 == 1) {
        v1 = a2->f0xc_32;
        v2 = (uint64_t)(v1 >> 4) * 144 + a2->f0x0_64 + ((uint64_t)(v1 & 0xf) << 3);
        *(uint32_u *)(v2 + 16) = *(uint32_u *)a3;
        *(uint32_u *)(v2 + 20) = *(uint32_u *)a4;
    }
    return;
}
