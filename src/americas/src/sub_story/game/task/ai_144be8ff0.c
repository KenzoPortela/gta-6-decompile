#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be8ff0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/physics/physics_140445600.h"
#include "americas/src/sub_story/game/peds/peds_144fde830.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

int32_t sub_144be8ff0(void *a1)
{
    struct s_144be8ff0_32 *v1;
    struct s_144fdeb10_0 *v2;
    uint8_t v3;
    uint64_t v4;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (struct s_144be8ff0_32 *)sub_140445600(&local_18);
    if (v1 == NULL) {
        v2 = (struct s_144fdeb10_0 *)__clobbered_rcx;
        v3 = (uint8_t)(uint64_t)v1;
    } else {
        v2 = *(ptr_u *)(v1->f0x28_64 + 88);
        v4 = sub_145307fe0(v2, v1->f0x50_64);
        v3 = (uint8_t)v4 ^ 1;
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((v1 != NULL) & v3);
}
