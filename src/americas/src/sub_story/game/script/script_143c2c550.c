#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2c550.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/stats/stats_1403501b0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/text/text_141beebd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1429e1c70.h"
#include "americas/src/sub_story/game/script/script_143c2c650.h"

int32_t sub_143c2c550(struct s_143c2c550_0 *a1, struct s_143c2c550_1 *a2, struct s_143c2c550_2 *a3, uint8_t a4, uint8_t a5, uint32_t a6)
{
    uint64_t v1, v2;
    struct s_140350210_0 *v3;
    uint8_t v4;
    uint32_t v5;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_78 = v1;
    *(uint64_u *)&local_78[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_140350210_0 *)sub_1407ba630(local_78);
    if (v3 != NULL) {
        if ((uint8_t)sub_141beebd0(v3, a6) != 0) {
            v4 = a5;
            sub_1403501b0(v3, local_68, 0);
            local_48 = *(uint128_t *)a3;
            local_58 = *(uint128_t *)a2;
            v5 = (uint32_t)sub_143c2c650(local_68, &local_58, &local_48, v4);
            if (a4 == 0) {
                return v5;
            }
            sub_1429e2030(a2->f0x0_32, a2->f0x4_32, a2->f0x8_32, a3->f0x0_32, a3->f0x4_32, a3->f0x8_32, v4, 0);
            return v5;
        }
    }
    return 0;
}
