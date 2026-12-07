#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a891e0.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/scene/scene_14213bfa0.h"

int8_t sub_144a891e0(struct s_144a891e0_0 *a1)
{
    struct s_144a891e0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t local_18;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xe540d30ebbb22bde;
    }
    v1 = (struct s_144a891e0_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    local_18 = *(uint128_u *)v1;
    v3 = sub_14213bfa0(&local_18, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v3;
    return v3;
}
