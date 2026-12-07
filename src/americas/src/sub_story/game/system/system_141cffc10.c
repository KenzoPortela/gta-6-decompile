#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141cffc10.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/script/script_140323c90.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

void sub_141cffc10(struct s_141cffc10_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1;
    struct s_141cffc10_33 *v2;
    struct s_141cffc10_32 *v3;
    uint16_t v4;
    struct s_141cffc10_34 *v5;
    uint64_t v6;
    uint8_t local_140[258];

    v1 = a1->f0x10_32;
    if (v1 == 0) {
        v2 = (void *)a1 + 24;
    } else {
        v3 = *(ptr_u *)&g_149e40a68;
        v2 = (struct s_141cffc10_33 *)sub_1400ff260(v3->f0x128_64, v3->f0x130_16, v1);
        if (v2 == NULL) {
            *(uint32_u *)a2 = 0;
            return;
        }
    }
    v4 = v2->f0x8_16;
    if (v4 == 0) {
        *(uint32_u *)a2 = 0;
        return;
    }
    v5 = (struct s_141cffc10_34 *)v2->f0x0_64;
    v6 = (uint32_t)v4 << 4;
    for (;;) {
        if (v5->f0x8_64 == 0) break;
        *(uint16_u *)local_140 = 0;
        *(uint8_t *)&local_140[2] = 1;
        *(uint16_u *)&local_140[72] = 0;
        *(v256_u *)&local_140[40] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_140[112] = 0;
        *(v256_u *)&local_140[226] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[120] = v256(0, 0, 0, 0);
        sub_144ed0120(local_140, 0, a3);
        if ((uint8_t)sub_14519fae0(v5->f0x8_64, local_140) != 0) break;
        if (v6 == 16) {
            *(uint32_u *)a2 = 0;
            return;
        }
        v5 = (void *)v5 + 16;
        v6 = v6 - 16;
    }
    *(uint32_u *)a2 = v5->f0x0_32;
    return;
}
