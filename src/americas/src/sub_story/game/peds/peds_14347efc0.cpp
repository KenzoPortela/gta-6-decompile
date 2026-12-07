#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14347efc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/script/script_140881770.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa1350.h"
#include "americas/src/sub_story/game/physics/physics_140c578c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d26e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/audio/audio_1454640f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *class_14640f810::vf126()
{
    struct s_14347efc0_35 *v1;
    uint32_t v2;
    uint8_t local_58[25];
    uint128_t local_38;

    sub_1412605a0(this);
    sub_140aa1750(this);
    *(uint32_u *)local_58 = this->f0x508_32;
    sub_140c57960(((struct s_1400016d0_33 *)(this->f0x10_64)), ((uint64_t)(local_58)));
    if (sub_140aa1550(*(uint32_u *)(this->f0x10_64 + 156)) != 0) {
        sub_1454640f0(((struct s_140aa1750_0 *)(this)), 15, 1);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint128_t *)(((char *)((void *)this)) + 608) = 0;
    this->f0x26d_64 = 0;
    this->f0x278_64 = 0x100000002;
    v1 = (struct s_14347efc0_35 *)sub_140d277b0(((struct s_140aa1750_0 *)(this)));
    if (v1 == NULL) {
        *(uint128_t *)(((char *)((void *)this)) + 960) = 0;
    } else {
        v2 = v1->f0x64_32;
        *(uint128_t *)local_58 = 0;
        *(uint64_u *)&local_58[16] = 0x3f00000000000000;
        *(uint8_t *)&local_58[24] = 2;
        sub_144e2d0f0(local_58, v2);
        sub_144fb81a0(((struct s_140030e40_0 *)(local_58)), &local_38, 1);
        *(uint128_t *)(((char *)((void *)this)) + 960) = local_38;
    }
    return (void *)sub_14125c3e0(this, this->f0x4c0_32, this->f0x4d8_32, this->f0x4f0_32, this->f0x520_32);
}
