#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144a9e9f0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_140291880.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"

void sub_144a9e9f0(struct s_144a9e9f0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_144a9e9f0_32 *v3;
    struct s_144a9e9f0_33 *v4;
    uint32_t v5;
    uint8_t v6;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144a9e9f0_32 *)sub_140d35050(local_18);
    if (v3 == NULL || (v3->f0xe8_32 & 0x380000) != 0x180000) {
        return;
    }
    v4 = (struct s_144a9e9f0_33 *)sub_1450572a0(v3->f0x9c_32);
    if (v4 != NULL) {
        v5 = v4->f0x10_32;
        v6 = a2 ^ 1;
        if (((uint8_t)v5 & 1) != v6) {
            v4->f0x10_32 = ((uint32_t)(v6 ^ (uint8_t)v5) & 1) ^ v5;
            if ((v4->f0x28_64 | v4->f0x18_64) != 0) {
                ((fn_t)v4->f0x30_64)((void *)v4 + 24, 0); return;
            }
        }
    }
    return;
}
