#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa1500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/peds/peds_144aa1570.h"

void sub_144aa1500(struct s_144aa1500_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1, v2;
    struct s_144aa1570_0 *v3;
    uint32_t v4, v5;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144aa1570_0 *)sub_140d35050(local_28);
    if (v3 != NULL) {
        v4 = a5;
        if (a4 > 2) {
            v5 = 0;
        } else {
            v5 = a4;
        }
        sub_144aa1570(v3, a2, 0, a3, v5, v4);
    }
    return;
}
