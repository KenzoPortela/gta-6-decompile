#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142822c90.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_14025cec0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

void sub_142822c90(struct s_142822c90_0 *a1, void *a2)
{
    void *v1, *v4, *v5, *v7;
    uint32_t v2;
    struct s_142822c90_32 *v3;
    struct s_142822c90_33 *v6;
    uint8_t local_28[16];

    v1 = (void *)a1 + 32;
    if ((uint8_t)sub_145311e80(v1) != 0) {
        sub_144fa06a0(v1, a2); return;
    }
    v2 = a1->f0x64_32;
    if (v2 != 0) {
        v3 = (struct s_142822c90_32 *)sub_1413975d0(v2);
        if (v3 != NULL) {
            v4 = (void *)v3->f0x18_64;
            if (v4 != NULL) {
                VCALL(v4, 4)(v4, local_28);
            }
        }
    }
    if (a1->f0x60_32 != 0) {
        sub_144ec8b40();
        v5 = (void *)sub_140c1a840();
        v6 = (struct s_142822c90_33 *)sub_140c1a850(v5, a1->f0x60_32);
        if (v6 != NULL) {
            *(uint128_t *)a2 = 0;
            v7 = (void *)v6->f0xb0_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 5))(v7, a2)   != 0) {
                return;
            }
        }
    }
    *(uint128_t *)a2 = 0;
    return;
}
