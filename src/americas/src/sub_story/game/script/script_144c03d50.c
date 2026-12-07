#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c03d50.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/script/script_142aa4510.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"

void sub_144c03d50(uint32_t a1, uint32_t a2, struct s_144c03d50_2 *a3)
{
    struct s_144c03d50_32 *v1;
    uint64_t v2, v3, v4;
    uint32_t local_2c;
    uint8_t local_28[16];

    local_2c = a1;
    v1 = (struct s_144c03d50_32 *)sub_142aa6c00(*(uint64_u *)&g_14ab739c0, &local_2c);
    if (v1 != NULL) {
        v2 = a3->f0x0_64;
        v3 = a3->f0x8_64;
        *(uint64_u *)local_28 = v2;
        *(uint64_u *)&local_28[8] = v3;
        if (v2 != 0) {
            v4 = sub_140d35050(local_28);
            if (v4 != 0) {
                sub_142aa4510(v1->f0x38_64, v1->f0x40_16, a2, v4); return;
            }
        }
    }
    return;
}
