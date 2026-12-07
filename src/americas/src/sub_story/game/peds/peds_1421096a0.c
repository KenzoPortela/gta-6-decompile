#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1421096a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/peds/peds_140a34d00.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"

void sub_1421096a0(uint16_t a1, uint32_t a2, struct s_1421096a0_2 *a3)
{
    struct s_1421096a0_32 *v1;
    uint32_t v2;
    uint8_t local_40[12];
    uint8_t local_34[12];
    uint128_t local_28;

    v1 = (struct s_1421096a0_32 *)sub_140a34d00(a1, a2, a3);
    if (v1 != NULL) {
        v2 = v1->f0x74_32;
        if (v2 != 0) {
            sub_14075e940(local_34, *(uint32_u *)(a3->f0x20_64 + 92), v2);
            local_28 = 0;
            sub_142797ae0(local_40, a3, 2, local_34, 0, &local_28);
        }
    }
    return;
}
