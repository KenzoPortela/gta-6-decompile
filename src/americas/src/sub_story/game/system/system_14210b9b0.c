#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14210b9b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/peds/peds_145478e80.h"

uint64_t sub_14210b9b0(struct s_145478e80_0 *a1)
{
    struct s_14210b9b0_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_14210b9b0_32 *)sub_145478e80(a1, 0, 0);
    v2 = v1->f0x30_8;
    if (v2 != 3) {
        v3 = (uint32_t)(v2 == 2) << 1;
    } else {
        v3 = ((uint64_t)((uint8_t)sub_144ed25d0(v1->f0x9c_32) ^ 1) << 1) + 1;
    }
    return v3;
}
