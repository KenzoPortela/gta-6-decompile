#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c79240.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/control/control_14112d920.h"
#include "americas/src/sub_story/game/text/text_141543520.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

void sub_142c79240(struct s_142c79240_0 *a1, struct s_142c79240_1 *a2)
{
    void *v1;

    v1 = (void *)a2->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1450e1330(v1, 4) != 0) {
        if ((uint8_t)sub_1450e1330(v1, 85) == 0) {
            ((uint128_t (*)(FD_ANYARGS))sub_140692b50)(a2, 85);
            if ((uint8_t)sub_144da28f0(*(uint32_u *)(a1->f0xb48_64 + 156)) != 0) {
                sub_14112d920(200, 0.6f, 0); return;
            }
        }
    }
    return;
}
