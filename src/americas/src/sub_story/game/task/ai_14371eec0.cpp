#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14371eec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14055d640.h"
#include "americas/src/sub_story/game/task/ai_142de8980.h"
#include "americas/src/sub_story/game/animation/animation_14371ee50.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1464f52d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14371eec0_33 *v1;
    struct s_14055d640_0 *v2;
    void *v3;
    uint32_t v4;
    uint32_t local_2c;
    uint128_t local_28;

    v1 = (struct s_14371eec0_33 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14055d640_0 *)sub_144efb210(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_28 = 0;
    local_2c = 4;
    v3 = (void *)sub_142deb4c0(v1, &local_2c, v2, 0, 0, ((uint64_t)(&local_28)));
    if (v3 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3, 2)   != 0) {
        v4 = this->f0x14_8;
        return (uint32_t)(((uint32_t)*(uint8_t *)(((char *)(v3)) + (v4 >> 3) + 220) >> (v4 & 7)) & 1);
    }
    return 0;
}
