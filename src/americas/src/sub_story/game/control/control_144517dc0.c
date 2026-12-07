#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144517dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/task/ai_1405274e0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_1458573d0.h"

int32_t sub_144517dc0(uint8_t a1, uint64_t a2)
{
    struct s_144517dc0_32 *v1;
    struct s_144517dc0_33 *v2;
    struct s_144517dc0_34 *v3;

    v1 = (struct s_144517dc0_32 *)sub_1404b0330(a1);
    if (((a2 == 0) | (v1 == NULL)) == 0) {
        v2 = (struct s_144517dc0_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_144517dc0_34 *)v2->f0x10e8_64;
            if (v3 != NULL) {
                return sub_1458573d0(v3->f0xac_32, v3->f0xb0_64, a2);
            }
        }
    }
    return 0;
}
