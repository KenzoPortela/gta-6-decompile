#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448174b0.h"
#include "americas/src/sub_story/game/audio/audio_1416eeb00.h"
#include "americas/src/sub_story/game/animation/animation_144f99480.h"

int8_t sub_1448174b0(struct s_1448174b0_0 *a1, uint32_t a2, void *a3)
{
    struct s_1448174b0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint32_t local_14;

    v1 = (struct s_1448174b0_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144f99480(v1->f0x20_64, a2, &local_14, 7) != 0) {
            v2 = local_14;
            if (a1->f0xac_32 > v2) {
                v3 = (uint64_t)v2 << 4;
                *(uint128_t *)a3 = *(uint128_u *)(a1->f0xb0_64 + v3);
                return 1;
            }
        }
    }
    return 0;
}
