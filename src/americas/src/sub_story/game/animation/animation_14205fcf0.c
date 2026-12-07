#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14205fcf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"

void *sub_14205fcf0(uint32_t a1, uint32_t a2)
{
    struct s_14205fcf0_32 *v1;
    struct s_14205fcf0_33 *v2;
    uint32_t v3, v5, v6;
    struct s_14205fcf0_34 *v4;

    v1 = (struct s_14205fcf0_32 *)sub_144e4f2e0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return NULL;
    }
    if ((int32_t)a2 < 0 || (v1->f0x121_8 & 4) == 0) {
        return NULL;
    }
    v2 = (struct s_14205fcf0_33 *)v1->f0xd8_64;
    if (v2 == NULL) {
        return NULL;
    }
    if (v2->f0x1c4_32 <= a2) {
        return NULL;
    }
    v3 = *(uint32_u *)(v2->f0x1c8_64 + (uint64_t)a2 * 656 + 120);
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)&g_14abbe2e8;
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
            return (void *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    return NULL;
}
