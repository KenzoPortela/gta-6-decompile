#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420ebdb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/frontend/frontend_1404c8390.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_146604850::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1404c8390_0 *v1;
    uint64_t v2;
    uint128_t v3;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_1404c8390_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_1404c8390(v1, &local_1c, &local_20);
        v3 = (uint128_t)as_u32(as_f32(local_1c) / as_f32(local_20));
        v2 = (uint32_t)(v_fcmp_ole32x4((uint128_t)this->f0x14_32, v3) & v_fcmp_ole32x4(v3, (uint128_t)this->f0x18_32));
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
