#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cc64a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14055d640.h"
#include "americas/src/sub_story/game/audio/audio_142cc6420.h"
#include "americas/src/sub_story/game/task/ai_142de8980.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_146365840::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cc64a0_33 *v1;
    struct s_14055d640_0 *v2;
    uint8_t v3;
    void *v4;
    uint32_t local_2c;
    uint128_t local_28;

    v1 = (struct s_142cc64a0_33 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_14055d640_0 *)sub_144efb210(v1->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = this->f0xc_8;
    local_28 = 0;
    local_2c = (uint32_t)1 << (v3 & 0x1f);
    v4 = (void *)sub_142deb4c0(v1, &local_2c, v2, 0, 0, ((uint64_t)(&local_28)));
    if (v4 == NULL) {
        v1 = (struct s_142cc64a0_33 *)v4;
    } else {
        v1 = (struct s_142cc64a0_33 *)VCALL(v4, 33)(v4, v1, this->f0x10_32);
    }
    return (uint64_t)v1;
}
