#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140e61580.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/animation/animation_144f99480.h"

uint64_t sub_140e61580(struct s_140e61580_0 *a1, uint32_t a2, struct s_140e61580_2 *a3)
{
    struct s_140e61580_32 *v1;
    uint32_t v2, v3, v4, v5;
    uint64_t v6, v7;
    uint32_t local_14;

    v1 = (struct s_140e61580_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        v1 = (struct s_140e61580_32 *)sub_144f99480(v1->f0x20_64, a2, &local_14, 7);
        if ((uint8_t)(uint64_t)v1 != 0) {
            v2 = local_14;
            if (a1->f0xac_32 <= v2) {
                v1 = (struct s_140e61580_32 *)(uint64_t)v2;
            } else {
                v3 = a3->f0x4_32;
                v4 = a3->f0x8_32;
                v5 = a3->f0xc_32;
                v6 = (uint64_t)v2 << 4;
                *(uint32_u *)(a1->f0xb0_64 + v6) = a3->f0x0_32;
                *(uint32_u *)(a1->f0xb0_64 + v6 + 4) = v3;
                *(uint32_u *)(a1->f0xb0_64 + v6 + 8) = v4;
                *(uint32_u *)(a1->f0xb0_64 + v6 + 12) = v5;
                v1 = (struct s_140e61580_32 *)(uint64_t)(v2 >> 5);
                v7 = (uint64_t)a1 + ((uint64_t)v1 << 2) + 184;
                *(uint32_u *)v7 = *(uint32_u *)v7 | ((uint32_t)1 << ((uint8_t)v2 & 0x1f));
            }
        }
    }
    return (uint64_t)v1;
}
