#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d82fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/frontend/frontend_140298ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299030.h"
#include "americas/src/sub_story/game/network/network_140dcb910.h"
#include "americas/src/sub_story/game/script/script_142928fd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145268620.h"
#include "americas/src/sub_story/game/network/network_1455e0fcc.h"
#include "americas/src/sub_story/game/network/network_1455e14cc.h"
#include "americas/src/sub_story/game/network/network_1455e2338.h"
#include "americas/src/sub_story/game/network/network_1455e2658.h"
#include "americas/src/sub_story/game/task/ai_1459257e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd7b30.h"

void sub_141d82fe0(struct s_141d82fe0_0 *a1)
{
    struct s_141d82fe0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_141d82fe0_33 *v3;
    uint64_t local_40;
    uint8_t local_38[32];
    uint8_t local_18;

    if ((uint8_t)sub_145cd7b30() != 0) {
        v1 = (struct s_141d82fe0_32 *)sub_144f97130(56);
        if (v1 != NULL) {
            v1->f0x30_64 = 0;
            *(v256_u *)&v1->f0x10_64 = v256(0, 0, 0, 0);
        }
        v1->f0x8_64 = (uint64_t)a1;
        v1->f0x0_64 = sub_145925880();
        local_40 = 0;
        v1->f0x10_64 = (uint64_t)sub_1429299b0;
        v2 = sub_145268620();
        v3 = (struct s_141d82fe0_33 *)sub_140299030(&g_149ab3020, (uint32_t)v2);
        if (v3 == NULL) {
            return;
        }
        if ((int32_t)((int32_t (*)(FD_ANYARGS))sub_1455e0fcc)(v3->f0x8_64)   >= 0) {
            if (a1->f0x40_8 != 1) {
                v4 = a1->f0x28_64;
                v5 = sub_1455e2658(local_40, (int8_t)a1->f0x37_8 < 0 ? (uint64_t)&a1->f0x28_64 : (v4 != 0 ? v4 : (uint64_t)&g_14678d1bb));
            } else {
                *(v256_u *)local_38 = v256(0, 0, 0, 0);
                local_18 = 0;
                v6 = a1->f0x28_64;
                if ((int32_t)((int32_t (*)(FD_ANYARGS))sub_1455e2338)((int8_t)a1->f0x37_8 < 0 ? (uint64_t)&a1->f0x28_64 : (v6 != 0 ? v6 : (uint64_t)&g_14678d1bb), 33)   < 0) goto L_b12;
                v5 = sub_1455e14cc(local_40);
            }
            if ((int32_t)v5 > -1) {
                return;
            }
        }
    L_b12:
        a1->f0x61_8 = 4;
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    } else {
        a1->f0x61_8 = 4;
    }
    return;
}
