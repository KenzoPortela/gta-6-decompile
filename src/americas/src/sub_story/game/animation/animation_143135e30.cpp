#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143135e30.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14014ba90.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_145102dd0.h"

uint64_t class_146687200::vf60()
{
    struct s_143135e30_32 *v1;
    uint32_t v2;
    uint128_t v3;
    uint64_t v4, v5;
    uint8_t local_d0[32];
    uint8_t local_b0[40];
    uint8_t local_88[40];
    uint8_t local_60[56];

    this->vt->vf32(this);
    v1 = (struct s_143135e30_32 *)this->f0x48_64;
    v2 = v1->f0x460_32;
    sub_1450fe5d0(((struct s_140242a80_0 *)(local_88)), v2, v2, 0.0f, 0, 0, 0, 1, 1, 0, v1->f0x43c_32 - 6 < 4);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)local_60))->ctor_4(v1, __noarg, ((void *)(__noarg)));
    *(ptr_u *)local_b0 = local_60;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_d0)), 0, ((uint64_t)(sub_145102dd0)), 0, 0);
    *(ptr_u *)&local_d0[24] = (void *)sub_14014ba90;
    v3 = *(uint128_u *)local_d0;
    *(uint64_u *)&local_b0[24] = *(uint64_u *)&local_d0[16];
    v4 = *(uint64_u *)&local_d0[24];
    *(uint128_u *)&local_b0[8] = v3;
    *(uint64_u *)&local_b0[32] = v4;
    sub_14023dde0(((struct s_14023dde0_0 *)(this)), ((struct s_14023dde0_1 *)(local_88)), ((struct s_14256e610_34 *)(local_b0)), 0, 1);
    sub_1450fc800(this);
    v5 = this->vt->vf33(this);
    this->f0x6e_8 = this->f0x6e_8 & 0xfd;
    return v5;
}
