#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1410d5320.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/peds/peds_1402e3010.h"
#include "americas/src/sub_story/game/peds/peds_1402e3040.h"
#include "americas/src/sub_story/game/physics/physics_140333e60.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/peds/peds_1415835a0.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1451a3310.h"

uint64_t sub_1410d5320(void *a1, struct s_140ad16b0_2 *a2, uint64_t a3)
{
    void *v1, *v4, *v9, *v12, *v15, *v16, *v19, *v22, *v23;
    struct s_1410d5320_32 *v2;
    int32_t v3, v8;
    uint8_t v5;
    struct s_1410d5320_33 *v6;
    uint32_t v7;
    uint64_t v10, v13, v14, v17, v20, v21, v24;
    uint16_t v11, v18;
    uint8_t local_fe0[80];
    uint8_t local_f88[3901];

    v1 = a1 + 348;
    if (*(uint32_u *)v1 == 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_1410d5320_32 *)sub_144f97130(496);
        if (v2 != NULL) {
            sub_1402e3010(v2);
        }
        sub_1402e3040(local_f88);
        *(uint64_u *)&local_fe0[8] = 0;
        *(uint32_u *)&local_fe0[16] = 0;
        *(uint8_t *)local_fe0 = 1;
        *(uint128_u *)&local_fe0[56] = 0;
        *(uint64_u *)&local_fe0[72] = 0xffffffff00000000;
        sub_1415835a0(local_fe0);
        sub_1451a3310(local_f88);
        v3 = *(uint32_u *)v1;
        if (v3 != 0) {
            v4 = a1 + (int64_t)v3 * 12;
            v5 = 1;
            do {
                v6 = (struct s_1410d5320_33 *)sub_14279fc40(*(uint32_u *)a1);
                if (v6 == NULL) {
                    v6 = (struct s_1410d5320_33 *)&g_14a9d74d0;
                }
                if ((v5 & 1) != 0) {
                    *(uint8_t *)&local_f88[3900] = v6->f0x50_8;
                    v5 = 0;
                }
                v7 = *(uint32_u *)(a1 + 8);
                v8 = v2->f0x1d0_32;
                v2->f0x1d0_32 = v8 + 1;
                v9 = (void *)v2 + ((int64_t)v8 << 4);
                *(ptr_u *)v9 = v6;
                *(uint32_u *)(v9 + 8) = v7;
                sub_140333e60(local_f88, v6, v7, v5 & 1);
                a1 = a1 + 12;
            } while (a1 != v4);
        }
        sub_140ad09d0(v2, local_f88, a2);
        v10 = *(uint64_u *)&local_fe0[64];
        v2->f0x1e8_64 = a3;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        v11 = *(uint16_u *)&local_fe0[18];
        if (v11 != 0) {
            v12 = *(ptr_u *)&local_fe0[8];
            v13 = (uint64_t)((uint32_t)v11 << 3) * 3;
            v14 = 0;
            do {
                v15 = v12 + v14;
                *(uint32_u *)(v15 + 12) = 0;
                v16 = v15 + 16;
                v17 = *(uint64_u *)v16;
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
                *(uint32_u *)(v15 + 8) = 0;
                *(uint64_u *)v16 = 0;
                v14 = v14 + 24;
            } while (v13 != v14);
            if (v12 != NULL) {
                sub_144d9c130(v12);
            }
        }
        v18 = *(uint16_u *)&local_f88[3890];
        if (v18 == 0) {
            return (uint64_t)v2;
        }
        v19 = *(ptr_u *)&local_f88[3880];
        v20 = (uint64_t)((uint32_t)v18 << 3) * 3;
        v21 = 0;
        do {
            v22 = v19 + v21;
            *(uint32_u *)(v22 + 12) = 0;
            v23 = v22 + 16;
            v24 = *(uint64_u *)v23;
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
            *(uint32_u *)(v22 + 8) = 0;
            *(uint64_u *)v23 = 0;
            v21 = v21 + 24;
        } while (v20 != v21);
        if (v19 != NULL) {
            sub_144d9c130(v19);
        }
    }
    return (uint64_t)v2;
}
