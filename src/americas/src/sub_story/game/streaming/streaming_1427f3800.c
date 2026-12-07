#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f3800.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/stats/stats_1403d1810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cb8f0.h"
#include "americas/src/sub_story/game/system/system_140b1c260.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/weapons/weapons_145ccf410.h"

int32_t sub_1427f3800(struct s_1427f3800_0 *a1)
{
    struct class_146194cc0 *v1;
    uint8_t v2, v4, v6;
    struct s_1427f3800_33 *v3;
    uint64_t v5;
    uint32_t local_24;

    v1 = *(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8);
    if (*(uint8_t *)(v1->vt->vf9(v1)   + 920) != 1) {
        return 0;
    }
    local_24 = 0;
    if ((uint8_t)sub_1405cbb00(a1, 11, &local_24) != 0) {
        return local_24;
    }
    v2 = a1->f0x1c8_8;
    if ((uint8_t)sub_1403d1b90(v2, 1) != 0) {
        v3 = (struct s_1427f3800_33 *)a1->f0x190_64;
        if ((uint8_t)sub_145ccf410(v3) == 0) {
            v4 = 1;
            if (v3 != NULL) {
                v5 = sub_144ef6280(v3->f0x9c_32);
                if (v5 != 0) {
                    if ((*(uint8_t *)(v5 + 132) & 8) != 0) {
                        v4 = 0;
                    } else {
                        v4 = (*(uint8_t *)(v5 + 272) & 8) == 0;
                    }
                }
            }
            if (a1->f0x6c_32 == 4) {
                local_24 = 2;
                return local_24;
            }
            v6 = a1->f0x1ca_8;
            if ((v4 | (v6 ^ 1)) == 0) {
                local_24 = 4;
                return local_24;
            }
            if (v6 != 0) {
                local_24 = 3;
                return local_24;
            }
            if ((uint8_t)sub_1403d1b90(v2, 16) != 0) {
                local_24 = 2;
                return local_24;
            }
            if ((uint8_t)sub_1403d1b90(v2, 4) == 0) goto L_b20;
            local_24 = 6;
            return local_24;
        }
    }
    if ((uint8_t)sub_1403d1b90(v2, 8) == 0) {
        return local_24;
    }
    if ((uint8_t)sub_1403d1b90(v2, 4) != 0) {
        local_24 = 6;
        return local_24;
    }
    if ((uint8_t)sub_1403d1b90(v2, 32) != 0) {
        local_24 = 3;
        return local_24;
    }
L_b20:
    if ((uint8_t)sub_1403d1b90(v2, 2) == 0) {
        local_24 = 1;
    } else {
        local_24 = 4;
    }
    return local_24;
}
