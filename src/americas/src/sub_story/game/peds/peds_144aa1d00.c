#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa1d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"

void sub_144aa1d00(struct s_144aa1d00_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_144aa1d00_32 *v3;
    struct s_144aa1d00_33 *v4;
    uint32_t v5;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144aa1d00_32 *)sub_140d35050(local_18);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144aa1d00_33 *)sub_145299740(v3->f0x9c_32);
    if (v4 != NULL) {
        v5 = v4->f0x10_32;
        if ((uint8_t)(((uint8_t)v5 & 0x10) == 0) != a2) {
            v4->f0x10_32 = (v5 & 0xffffffef) | ((uint32_t)(a2 ^ 1) << 4);
            if ((v4->f0x28_64 | v4->f0x18_64) != 0) {
                ((fn_t)v4->f0x30_64)((void *)v4 + 24, 4); return;
            }
        }
    }
    return;
}
