#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145857370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/task/ai_1405274e0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_1458573d0.h"

int32_t sub_145857370(uint8_t a1, uint64_t a2)
{
    struct s_145857370_32 *v1;
    struct s_145857370_33 *v2;
    struct s_145857370_34 *v3;

    v1 = (struct s_145857370_32 *)sub_1404b0330(a1);
    if (__builtin_expect(!!(a2 != 0 && v1 != NULL), 1)) {
        v2 = (struct s_145857370_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_145857370_34 *)v2->f0x10e8_64;
            if (v3 != NULL) {
                return sub_1458573d0(v3->f0xac_32, v3->f0xb0_64, a2);
            }
        }
    }
    return 0;
}
