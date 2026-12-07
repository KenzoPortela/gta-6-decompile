#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140612660.h"
#include "americas/src/sub_story/game/audio/audio_1405b6780.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

uint64_t sub_140612660(struct s_140612660_0 *a1, struct s_140612660_1 *a2)
{
    struct s_140612660_34 *v1;

    v1 = *(ptr_u *)(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156)) + 3792);
    if (v1 != NULL) {
        v1 = (struct s_140612660_34 *)v1->f0x48_64;
        if (v1 != NULL) {
            a2->f0x0_32 = *(uint32_u *)((void *)v1 + 4);
            a2->f0x4_32 = *(uint32_u *)((void *)v1 + 8);
            a2->f0x8_32 = *(uint32_u *)((void *)v1 + 12);
            a2->f0xc_32 = *(uint32_u *)((void *)v1 + 16);
        }
    }
    a2->f0x10_8 = 0;
    return (uint64_t)v1;
}
