#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be8f80.h"
#include "americas/src/sub_story/game/physics/physics_140445600.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

int32_t sub_144be8f80(void *a1)
{
    struct s_144be8f80_32 *v1;
    uint32_t v2;
    struct s_144be8f80_33 *v3;
    uint128_t local_28;

    local_28 = *(uint128_u *)a1;
    v1 = (struct s_144be8f80_32 *)sub_140445600(&local_28);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_144be8f80_33 *)v1->f0x28_64;
        if ((uint8_t)sub_145307fe0(v3->f0x58_64, v1->f0x50_64) != 0) {
            v2 = 0;
        } else {
            v2 = v3->f0x10_32;
        }
    }
    return v2;
}
