#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f993e0.h"
#include "americas/src/sub_story/game/audio/audio_1416eeb00.h"
#include "americas/src/sub_story/game/animation/animation_144f99480.h"

void sub_144f993e0(struct s_144f993e0_0 *a1, uint32_t a2, void *a3)
{
    struct s_144f993e0_32 *v1;
    uint32_t v2;
    uint128_t v3;
    uint64_t v4, v5;
    uint32_t local_14;

    v1 = (struct s_144f993e0_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144f99480(v1->f0x20_64, a2, &local_14, 0) != 0) {
            v2 = local_14;
            if (a1->f0xac_32 > v2) {
                v3 = *(uint128_t *)a3;
                v4 = (uint64_t)v2 << 4;
                *(uint32_u *)(a1->f0xb0_64 + v4) = v3;
                *(uint32_u *)(a1->f0xb0_64 + v4 + 4) = (uint32_t)(v3 >> 32);
                *(uint32_u *)(a1->f0xb0_64 + v4 + 8) = (uint32_t)(v3 >> 64);
                *(uint32_u *)(a1->f0xb0_64 + v4 + 12) = (uint32_t)(v3 >> 96);
                v5 = (uint64_t)a1 + ((uint64_t)(v2 >> 5) << 2) + 184;
                *(uint32_u *)v5 = *(uint32_u *)v5 | ((uint32_t)1 << ((uint8_t)v2 & 0x1f));
            }
        }
    }
    return;
}
