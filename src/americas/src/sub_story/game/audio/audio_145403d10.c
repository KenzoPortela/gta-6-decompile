#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145403d10.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/animation/animation_144f99480.h"

uint64_t sub_145403d10(struct s_145403d10_0 *a1, uint32_t a2, float a3)
{
    struct s_145403d10_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint32_t local_1c;

    v1 = (struct s_145403d10_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        v1 = (struct s_145403d10_32 *)sub_144f99480(v1->f0x20_64, a2, &local_1c, 1);
        if ((uint8_t)(uint64_t)v1 != 0) {
            v2 = local_1c;
            if (a1->f0xac_32 <= v2) {
                v1 = (struct s_145403d10_32 *)(uint64_t)v2;
            } else {
                *(float_u *)(a1->f0xb0_64 + ((uint64_t)v2 << 4)) = a3;
                v1 = (struct s_145403d10_32 *)(uint64_t)(v2 >> 5);
                v3 = (uint64_t)a1 + ((uint64_t)v1 << 2) + 184;
                *(uint32_u *)v3 = *(uint32_u *)v3 | ((uint32_t)1 << ((uint8_t)v2 & 0x1f));
            }
        }
    }
    return (uint64_t)v1;
}
