#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd270.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/stats/stats_1404f3c00.h"
#include "americas/src/sub_story/game/stats/stats_1404f3c10.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

void sub_1452dd270(struct s_1452dd270_0 *a1, struct s_1404f3c10_2 *a2, struct s_144f64b10_0 *a3, void *a4)
{
    uint8_t v1;
    struct s_1452dd270_32 *v2;
    struct s_1452dd270_33 *v3;
    uint64_t v4, v5, v6, v8;
    void *v7, *v9;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_50[16];

    if (a1->f0x398_64 == 0) {
        v1 = a1->f0x5f7_8;
        local_68 = *(uint128_t *)a4;
        sub_1404f3c10(a1, v1, a2, a3, &local_68);
    } else {
        v2 = (struct s_1452dd270_32 *)class_1462e6510__vf36((struct class_1462e6510 *)a1->f0x6b0_64);
        v3 = (struct s_1452dd270_33 *)v2->f0x80_64;
        v4 = v2->f0xa8_64;
        if (v3 == NULL) {
            v5 = 0;
        } else {
            v5 = v3->f0x40_64;
        }
        *(uint64_u *)local_50 = v5;
        *(uint64_u *)&local_50[8] = v4;
        local_7c = 0;
        v6 = 2;
        do {
            v7 = (void *)a1->f0x398_64;
            v8 = v6 << 3;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 5))(v7, 0x98e1750c, *(uint32_u *)(g_14abbea38 + v8), local_50, &local_7c)   == 0) {
                if ((uint8_t)sub_1404f3c00((uint32_t)v6) != 0) goto continue_b6;
                v9 = (void *)a1->f0x398_64;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 5))(v9, 0x98e1750c, *(uint32_u *)(g_14abbea3c + v8), local_50, &local_7c)   == 0) goto continue_b6;
            }
            local_78 = *(uint128_t *)a4;
            sub_1404f3c10(a1, (uint32_t)v6, a2, a3, &local_78);
        continue_b6:
            v6 = v6 + 1;
        } while (v6 != 13);
    }
    return;
}
