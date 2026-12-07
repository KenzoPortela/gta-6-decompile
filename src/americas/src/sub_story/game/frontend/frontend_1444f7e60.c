#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1444f7e60.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/audio/audio_140a2eec0.h"
#include "americas/src/sub_story/game/animation/animation_1418d5c10.h"
#include "americas/src/sub_story/game/peds/peds_1424aebc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1424b7330.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_1444f7e60(struct s_1444f7e60_0 *a1, struct s_1444f7e60_1 *a2)
{
    uint64_t v1, v2, v4, v12, v14, v16, v19, v20;
    uint32_t v3, v5, v6, v7, v8, v10, v18;
    struct s_1444f7e60_32 *v9;
    uint16_t v11;
    struct s_1444f7e60_33 *v13, *v15;
    void *v17;
    uint32_t local_fc;
    uint8_t local_f8[212];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_f8 = v1;
    *(uint64_u *)&local_f8[8] = v2;
    if (v1 == 0) {
        v3 = a2->f0xc_32;
        if (v3 == 0) {
            return 0;
        }
        v4 = 0;
        v5 = v3;
    } else {
        v4 = sub_14526e340(local_f8);
        v6 = a2->f0xc_32;
        if (v6 == 0) {
            if (v4 == 0) {
                return 0;
            }
            v7 = a2->f0x4_32;
            if (v7 != 0) {
                v8 = v7;
            } else {
                v9 = (struct s_1444f7e60_32 *)sub_1424b7390(a2->f0x0_32);
                if (v9 == NULL) {
                    return 0;
                }
                sub_1424b8940(local_f8, v9->f0x0_64, v9->f0x8_16, v4);
                v10 = *(uint32_u *)local_f8;
                a2->f0x4_32 = v10;
                if (v10 == 0) {
                    return 0;
                }
                v8 = v10;
            }
            v11 = *(uint16_u *)&g_14ab72ec0;
            if (v11 == 0) {
                v12 = 0;
            } else {
                v13 = *(ptr_u *)&g_14ab72eb8;
                v14 = v11;
                v15 = v13;
                do {
                    v16 = v14 >> 1;
                    v17 = (void *)v15 + (v16 << 4);
                    v18 = *(uint32_u *)v17;
                    v14 = v18 >= v8 ? v16 : ~v16 + v14;
                    v15 = (struct s_1444f7e60_33 *)(v18 < v8 ? (uint64_t)v17 + 16 : (uint64_t)v15);
                } while ((int64_t)v14 > 0);
                if ((uint64_t)v15 == (uint64_t)v13 + ((uint32_t)v11 << 4)) {
                    v12 = 0;
                } else if (v15->f0x0_32 != v8) {
                    v12 = 0;
                } else {
                    v12 = v15->f0x8_64;
                }
            }
            sub_140a2ef30(local_f8, v4, v12);
            *(uint8_t *)&local_f8[204] = a2->f0x3e_8;
            *(uint32_u *)&local_f8[192] = 3;
            *(uint8_t *)&local_f8[211] = a2->f0x3f_8;
            *(uint8_t *)&local_f8[210] = a2->f0x41_8;
            *(uint32_u *)&local_f8[196] = a2->f0x34_32;
            *(uint8_t *)&local_f8[202] = a2->f0x42_8;
            v19 = sub_1418d5c10(local_f8);
            return v19;
        }
        v5 = v6;
    }
    *(uint64_u *)local_f8 = v4;
    *(uint128_u *)&local_f8[8] = 0;
    *(uint64_u *)&local_f8[24] = 0;
    *(uint32_u *)&local_f8[36] = v5;
    *(uint64_u *)&local_f8[40] = 0;
    *(uint64_u *)&local_f8[45] = 0;
    *(uint32_u *)&local_f8[40] = a2->f0x0_32;
    *(uint8_t *)&local_f8[50] = 1;
    *(uint8_t *)&local_f8[49] = a2->f0x3e_8;
    *(uint8_t *)&local_f8[52] = a2->f0x3f_8;
    *(uint8_t *)&local_f8[53] = a2->f0x40_8;
    *(uint8_t *)&local_f8[54] = a2->f0x41_8;
    *(uint32_u *)&local_f8[32] = a2->f0x34_32;
    *(uint8_t *)&local_f8[51] = 1;
    ((void (*)(FD_ANYARGS))sub_1424af720)(&local_fc, local_f8, __noarg,   &v20);
    return (v20 & 0xffffffffffffff00) | (uint8_t)(local_fc != 0);
}
