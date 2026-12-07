#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa8570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"

int8_t sub_144aa8570(struct s_144aa8570_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v2, v4, v5, v6;
    struct s_144aa8570_32 *v3;
    uint8_t local_30[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144aa8570_32 *)sub_140d35050(local_30);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)(v3->f0xfa_8 - 5) > 1) {
        return 0;
    }
    if (a2 != 0) {
        v4 = sub_1403dda50(v3->f0x9c_32);
        if ((uint8_t)v4 != 0) {
            return 1;
        }
    }
    if (a3 != 0) {
        v5 = sub_1403dda80(v3->f0x9c_32);
        if ((uint8_t)v5 != 0) {
            return 1;
        }
    }
    if (a4 != 0) {
        v6 = sub_1403ddab0(v3);
        if ((uint8_t)v6 != 0) {
            return 1;
        }
    }
    return 0;
}
