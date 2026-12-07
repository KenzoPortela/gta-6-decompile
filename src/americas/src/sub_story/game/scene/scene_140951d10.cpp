#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140951d10.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/audio/audio_1404a4f40.h"
#include "americas/src/sub_story/game/scene/scene_140951dd0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/scene/scene_145046910.h"

uint64_t class_1461fed98::vf1(struct s_1404a5170_0 *a2, struct s_140951d10_2 *a3)
{
    uint64_t v1, v3, v6;
    struct s_140951d10_32 *v2;
    uint32_t v4;
    void *v5;
    uint128_t v7;

    v1 = sub_144dd33e0(((void *)(a3->f0x0_64)), ((struct s_144dd3390_0 *)(a3->f0x8_64)), 76, 1);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (struct s_140951d10_32 *)a3->f0x0_64;
    if (v2 == NULL) {
        return v1;
    }
    v1 = ((uint64_t)(sub_145046be0(a2)));
    if (v1 == 0) {
        return v1;
    }
    if (v2->f0xa_8 == 0) {
        return v1;
    }
    v3 = 0;
    for (;;) {
        v4 = this->f0x14_32;
        v5 = (void *)this->f0x18_64;
        if (v3 >= v4) {
            this->f0x14_32 = v4 + 1;
            if (v5 != NULL) {
                *(uint32_u *)(((char *)(v5)) + ((uint64_t)v4 << 3) + 4) = 0;
            }
            *(uint32_u *)(((char *)(v5)) + ((uint64_t)v4 << 3)) = *(uint32_u *)(((char *)((void *)v2)) + (v3 << 2) + 11);
            v6 = v4;
        } else {
            v6 = v3;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_140951dd0)(a2,   &v7);
        *(uint32_u *)(((char *)(v5)) + (v6 << 3) + 4) = v7;
        v3 = v3 + 1;
        v1 = v2->f0xa_8;
        if (v3 >= v1) break;
    }
    return v1;
}
