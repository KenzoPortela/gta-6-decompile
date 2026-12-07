#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14570d8b0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_140324e60.h"
#include "americas/src/sub_story/game/renderer/renderer_140686420.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

int32_t sub_14570d8b0(struct s_14570d8b0_0 *a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2, v3;
    struct s_14570d8b0_33 *v4;

    v1 = sub_140686420(*(uint32_u *)(a1->f0x58_64 + 156));
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        return v2;
    }
    v3 = *(uint32_u *)(a1->f0x58_64 + 156);
    if ((uint8_t)sub_140324e60(v3) != 0) {
        v4 = (struct s_14570d8b0_33 *)sub_144e23bb0(v3);
        if (v4 != NULL && (v4->f0x10_8 & 1) != 0) {
            v2 = 0;
        }
    }
    return v2;
}
