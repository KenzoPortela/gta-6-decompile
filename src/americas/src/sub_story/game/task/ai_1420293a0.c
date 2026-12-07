#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420293a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/vfx/vfx_14525ad80.h"

int8_t sub_1420293a0(struct s_1420293a0_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v4, v5;
    void *v3;

    if (a1 == NULL || a2 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144ed25d0(v1) != 0) {
        v2 = sub_144f3aef0(v1);
        if (v2 != 0) {
            v3 = (void *)(v2 + 1232);
            if (sub_14525b1e0(v3, 50) == (uint64_t)a2) {
                v4 = sub_14068e100(v3, 50);
                v5 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v4, 50);
                return (uint32_t)v5 < 4000;
            }
        }
    }
    return 0;
}
