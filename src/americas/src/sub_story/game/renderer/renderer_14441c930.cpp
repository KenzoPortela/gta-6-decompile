#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14441c930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/scene/scene_141558d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1443144f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14441c880.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t class_146608f90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144315dd0_0 *v1;
    struct s_14441c930_33 *v2;
    uint64_t v3;
    uint32_t v4;
    struct s_14441c930_35 *v5;
    uint32_t local_24;

    if (this->f0x1e_8 == 0 && this->f0x1f_8 != 1) {
        return 0;
    }
    v1 = (struct s_144315dd0_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_149dc62c0));
    v3 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v2->f0x8_64)), v2->f0x10_16, this->f0x18_32)));
    v4 = (uint32_t)this->f0x24_8 << 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_24 = this->f0x20_32;
    v5 = (struct s_14441c930_35 *)sub_144315dd0(v1, this->f0x14_32, v3, (__clobbered_r9 & 0xffffffffffffff00) | this->f0x1c_8, this->f0x1d_8, 0, v4, ((uint64_t)(&local_24)));
    if (v5 != NULL) {
        if (v5->f0x30_8 != 3) {
            return this->f0x1f_8;
        }
        return this->f0x1e_8;
    }
    return 0;
}
