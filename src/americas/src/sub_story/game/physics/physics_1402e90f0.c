#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1402e90f0.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_141bc3de0.h"
#include "americas/src/sub_story/game/audio/audio_1425aca30.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e150.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/audio/audio_1451a7560.h"

uint64_t sub_1402e90f0(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144fc21d0("_VD", a1);
    return sub_144e7e150(sub_144ddb100(3), (uint32_t)v1, 1, 1);
}

void sub_1402e9130(struct s_1402e9130_0 *a1, struct s_1402e9130_1 *a2, struct s_1402e9130_2 *a3)
{
    uint8_t v1;
    void *v2, *v4, *v9, *v16, *v21, *v22;
    uint64_t v3, v15, v17, v20;
    uint32_t v5, v6, v7, v8, v10, v11, v12, v13, v14, v18;
    uint16_t v19;
    uint64_t local_58;
    uint64_t local_50;

    v1 = a3->f0x8_8;
    a1->f0x2c_32 = v1;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a3 + 9;
    v3 = 0;
    do {
        v4 = v2 + v3 * 12;
        v5 = *(uint32_u *)v4 * 9;
        v6 = ((v5 >> 11) ^ v5) * 0x8001;
        v7 = *(uint32_u *)(v4 + 4) * 9;
        v8 = ((v7 >> 11) ^ v7) * 0x8001;
        v9 = (void *)sub_1402e9340(v6, v8);
        if (v9 != NULL) {
            v10 = *(uint32_u *)&g_14764e78c;
            local_58 = (uint64_t)v9;
            if (v10 != 0) {
                sub_1425aca30(a1, a3, v9, v10, (uint32_t)v3);
            }
            v11 = *(uint32_u *)&g_14764e790;
            if (v11 != 0) {
                sub_1425aca30(a1, a3, v9, v11, (uint32_t)v3);
            }
            v12 = *(uint32_u *)&g_14764e794;
            if (v12 != 0) {
                sub_1425aca30(a1, a3, v9, v12, (uint32_t)v3);
            }
            v13 = *(uint32_u *)&g_14764e798;
            if (v13 != 0) {
                sub_1425aca30(a1, a3, v9, v13, (uint32_t)v3);
            }
            v14 = *(uint32_u *)&g_14764e79c;
            if (v14 != 0) {
                sub_1425aca30(a1, a3, v9, v14, (uint32_t)v3);
            }
            if (a2->f0x18_16 != 0) {
                v15 = 0;
                do {
                    v16 = (void *)a2->f0x10_64;
                    local_50 = v15;
                    sub_1425aca30(a1, a3, v9, *(uint32_u *)(v16 + (v15 << 2)), (uint32_t)v3);
                    v15 = v15 + 1;
                } while (v15 < a2->f0x18_16);
            }
        }
        if (a2->f0x20_8 != 1) goto continue_b4;
        v17 = sub_1402e9360(v6, v8);
        if (v17 == 0) goto continue_b4;
        v18 = *(uint32_u *)(v4 + 8) - 1;
        if (v18 >= *(uint8_t *)v17) goto continue_b4;
        v19 = a1->f0x10_16;
        if (v19 != a1->f0x12_16) {
            v20 = v19;
        } else {
            sub_141bc3de0((void *)a1 + 8, (uint64_t)v19 + 16, v19);
            v20 = a1->f0x10_16;
        }
        v21 = (void *)a1->f0x8_64;
        a1->f0x10_16 = v20 + 1;
        v22 = v21 + ((uint32_t)(uint16_t)v20 << 4);
        *(uint64_u *)v22 = v17 + ((uint64_t)v18 << 1) + 1;
        *(uint32_u *)(v22 + 8) = v3 + 1;
        *(uint32_u *)(v22 + 12) = 0;
    continue_b4:
        v3 = v3 + 1;
    } while (v3 < a3->f0x8_8);
    return;
}

uint64_t sub_1402e9340(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_1451a7650(a1, a2);
    return sub_1451a78e0((uint32_t)v1);
}

uint64_t sub_1402e9360(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_1451a7650(a1, a2);
    return sub_1402e90f0((uint32_t)v1);
}
