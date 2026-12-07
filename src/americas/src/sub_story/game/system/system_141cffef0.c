#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141cffef0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/script/script_140323c90.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

void sub_141cffef0(struct s_141cffef0_0 *a1, void *a2, uint64_t a3)
{
    uint16_t v1, v5;
    uint32_t v2;
    struct s_141cffef0_33 *v3;
    struct s_141cffef0_34 *v4;
    struct s_141cffef0_32 *v6;
    uint64_t v7, v8;
    uint8_t local_140[258];

    v1 = a1->f0x28_16;
    if (v1 == 0) {
        v2 = a1->f0x0_32;
        if (v2 == 0) {
            *(uint32_u *)a2 = 0;
            return;
        }
        v3 = *(ptr_u *)&g_149e40a68;
        v4 = (struct s_141cffef0_34 *)sub_1400ff260(v3->f0x140_64, v3->f0x148_16, v2);
        if (v4 == NULL) {
            *(uint32_u *)a2 = 0;
            return;
        }
        v5 = v4->f0x28_16;
        if (v5 == 0) {
            *(uint32_u *)a2 = 0;
            return;
        }
        v6 = (struct s_141cffef0_32 *)v4->f0x20_64;
        v7 = (uint32_t)v5 << 4;
        do {
            if (v6->f0x8_64 == 0) {
                *(uint32_u *)a2 = v6->f0x0_32;
                return;
            }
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
            if ((uint8_t)sub_14519fae0(v6->f0x8_64, local_140) != 0) {
                *(uint32_u *)a2 = v6->f0x0_32;
                return;
            }
            v6 = (void *)v6 + 16;
            v7 = v7 - 16;
        } while (v7 != 0);
    } else {
        v6 = (struct s_141cffef0_32 *)a1->f0x20_64;
        v8 = (uint32_t)v1 << 4;
        do {
            if (v6->f0x8_64 == 0) {
                *(uint32_u *)a2 = v6->f0x0_32;
                return;
            }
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
            if ((uint8_t)sub_14519fae0(v6->f0x8_64, local_140) != 0) {
                *(uint32_u *)a2 = v6->f0x0_32;
                return;
            }
            v6 = (void *)v6 + 16;
            v8 = v8 - 16;
        } while (v8 != 0);
    }
    *(uint32_u *)a2 = 0;
    return;
}
