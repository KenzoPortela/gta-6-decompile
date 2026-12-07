#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1420602a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"

float sub_1420602a0(struct s_1420602a0_0 *a1, struct s_1420602a0_1 *a2)
{
    uint32_t v1;
    uint128_t v2, v4;
    struct s_1420602a0_32 *v3;
    uint64_t local_40;

    if (a1 == NULL) {
        v1 = 0x3f800000;
    } else if (a2->f0x38_64 == 0) {
        v1 = 0x3f800000;
    } else {
        sub_144e43930(a1, &local_40);
        v2 = VCALL(a1, 7)(a1, local_40, 0, 0, 0);
        v3 = (struct s_1420602a0_32 *)a2->f0x38_64;
        sub_144e43930(v3, &local_40);
        v4 = VCALL(v3, 7)(v3, local_40, 0, 0, 0);
        v1 = as_u32(as_f32((uint32_t)v4) / as_f32((uint32_t)v2));
    }
    return as_f32(v1);
}
