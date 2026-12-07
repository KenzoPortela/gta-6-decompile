#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145d07e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/scene/scene_142cccbc0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_146362fa0::vf19(struct s_14055b390_1 *a2)
{
    struct s_141797140_3 *v1;
    uint8_t v2;
    struct s_145d07e80_34 *v3;
    uint64_t local_50;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = (struct s_141797140_3 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x8_32);
    if (v1 != NULL) {
        v2 = this->f0x18_8;
        local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_48, local_38);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_50 = this->f0x10_64;
        v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v1 = (struct s_141797140_3 *)sub_141797140(((struct s_1400016d0_33 *)((*(uint32_u *)a2->f0x108_64 & 0x1ffff) * v3->f0x8_32 + v3->f0x0_64)), this->f0xc_32, ((struct s_140005030_32 *)(&local_50)), v1, ((uint64_t)(local_38)), v2, 0xbf800000, 0xbf800000);
    }
    return (uint64_t)v1;
}
