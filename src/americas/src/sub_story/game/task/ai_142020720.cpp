#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142020720.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/peds/peds_1402023f0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/physics/physics_1408734d0.h"
#include "americas/src/sub_story/game/peds/peds_144e295e0.h"
#include "americas/src/sub_story/game/scene/scene_145306060.h"

int8_t class_1464015b0::vf8(uint8_t a2)
{
    uint64_t v1;
    struct s_142020720_33 *v2;
    void *v3;
    uint8_t local_28[16];

    v1 = sub_1408734d0(a2);
    if ((uint8_t)v1 != 0) {
        v2 = (struct s_142020720_33 *)sub_145306060(((void *)(*(uint64_u *)(this->f0x8_64 + 8))), a2);
        *(uint8_t *)local_28 = 0;
        v3 = ((char *)((void *)v2)) + (uint64_t)v2->f0x78_32 * 48 + 128;
        sub_144e295e0(((struct s_14003bdc0_0 *)(v3)), 0x3ad03826, local_28);
        this->f0x231_8 = *(uint8_t *)local_28;
        *(uint128_t *)local_28 = 0;
        v1 = sub_1402023f0(((struct s_14003bdc0_0 *)(v3)), 0xf006d8c6, local_28);
        *(uint128_t *)(((char *)((void *)this)) + 544) = *(uint128_t *)local_28;
    }
    return v1;
}
