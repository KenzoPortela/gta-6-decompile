#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c6340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/camera/camera_140440660.h"
#include "americas/src/sub_story/game/streaming/streaming_140609df0.h"
#include "americas/src/sub_story/game/streaming/heightIndicator.h"
#include "americas/src/sub_story/game/frontend/frontend_142a571d0.h"
#include "americas/src/sub_story/game/audio/audio_145266ef0.h"
#include "americas/src/sub_story/game/scene/scene_14534b2e0.h"

int32_t sub_1406c6340(uint64_t a1, struct s_1406c6340_1 *a2)
{
    return sub_1406c6350(*(uint64_u *)&g_14999abd0, a2->f0x20_32);
}

int32_t sub_1406c6350(struct s_1406c6350_0 *a1, int32_t a2)
{
    uint64_t v1, v2, v6, v15, v23, v25, v27, v28;
    void *v3, *v4, *v12, *v13, *v14, *v17, *v19, *v20, *v22, *v24, *v26;
    uint8_t v5, v10, v21;
    uint32_t v7, v16, v18, v29, v30;
    uint128_t v8, v9;
    struct s_1406c6350_32 *v11;
    uint8_t local_a0[22];
    uint8_t local_88[16];
    uint8_t local_78[16];

    VCALL(a1, 9)(a1);
    v1 = a1->f0x58_64;
    v2 = a1->f0x50_64;
    v3 = (void *)a1 + ((int64_t)a2 << 7);
    v4 = v3 + 196;
    v5 = *(uint8_t *)v4;
    *(uint64_u *)local_78 = v2;
    *(uint64_u *)&local_78[8] = v1;
    ((void (*)(FD_ANYARGS))sub_142a571d0)(a1, local_78, v3 + 128, v3 + 144,   &v6);
    v7 = *(uint32_u *)(v3 + 168);
    *(uint8_t *)v4 = 0;
    v8 = sub_1417ca1c0();
    v9 = sub_142a57400();
    v10 = a1->f0x45_8;
    *(uint32_u *)&local_a0[8] = v8;
    *(uint32_u *)&local_a0[12] = v9;
    *(uint32_u *)&local_a0[16] = v1;
    *(uint8_t *)&local_a0[20] = v10;
    *(uint8_t *)&local_a0[21] = v5;
    v11 = *(ptr_u *)&g_147bc6828;
    v12 = v3 + 172;
    *(uint32_u *)v12 = 3328;
    v13 = v3 + 176;
    *(uint128_t *)v13 = 0;
    v14 = v3 + 192;
    *(uint32_u *)v14 = 0;
    if (v7 == 0) {
        return (v6 & 0xffffffffffffff00) | v10;
    }
    v15 = (uint32_t)(a2 << 6);
    v16 = v7;
    do {
        v17 = (void *)v11->f0x0_64;
        v18 = (uint32_t)v15 & 0xffffff;
        if (((v17 == NULL) | ((~*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v18 << 2)) & v11->f0x30_32) != 0)) != 0) goto continue_b6;
        v16 = v16 - 1;
        v19 = v17 + v18 * v11->f0x8_32;
        v20 = v19 + 330;
        if (*(uint8_t *)v20 == 0) {
            *(uint64_u *)local_88 = v2;
            *(ptr_u *)local_a0 = v19;
            *(uint64_u *)&local_88[8] = v1;
            sub_14534b2e0(v19, local_88);
            sub_142a57410(v19, local_a0);
            if (*(uint8_t *)v20 == 0) {
                if ((*(uint16_u *)(v19 + 276) & 0x2023) != 3) goto continue_b6;
                v21 = *(uint8_t *)(v19 + 169);
                if ((v21 & 1) != 0) {
                    v22 = v3 + 180;
                    *(uint32_u *)v22 = *(uint32_u *)v22 + 1;
                    v23 = (uint64_t)a1 + ((uint64_t)((uint32_t)v15 >> 5) << 2) + 2456;
                    *(uint32_u *)v23 = *(uint32_u *)v23 | ((uint32_t)1 << ((uint8_t)v15 & 0x1f));
                }
                if ((v21 & 2) != 0) {
                    v24 = v3 + 184;
                    *(uint32_u *)v24 = *(uint32_u *)v24 + 1;
                    v25 = (uint64_t)a1 + ((uint64_t)((uint32_t)v15 >> 5) << 2) + 2872;
                    *(uint32_u *)v25 = *(uint32_u *)v25 | ((uint32_t)1 << ((uint8_t)v15 & 0x1f));
                }
                if ((v21 & 4) != 0) {
                    v26 = v3 + 188;
                    *(uint32_u *)v26 = *(uint32_u *)v26 + 1;
                    v27 = (uint64_t)a1 + ((uint64_t)((uint32_t)v15 >> 5) << 2) + 3288;
                    *(uint32_u *)v27 = *(uint32_u *)v27 | ((uint32_t)1 << ((uint8_t)v15 & 0x1f));
                }
                if ((v21 & 8) == 0) goto continue_b6;
                if ((uint32_t)sub_145266ef0(v19, 3) == -88) goto continue_b6;
                *(uint32_u *)v14 = *(uint32_u *)v14 + 1;
                v28 = (uint64_t)a1 + ((uint64_t)((uint32_t)v15 >> 5) << 2) + 3704;
                *(uint32_u *)v28 = *(uint32_u *)v28 | ((uint32_t)1 << ((uint8_t)v15 & 0x1f));
                goto continue_b6;
            }
        }
        v29 = *(uint32_u *)v12;
        *(uint32_u *)v12 = v29 >= (uint32_t)v15 ? (uint32_t)v15 : v29;
        *(uint32_u *)v13 = v15;
    continue_b6:
        v30 = v15 + 1;
        v15 = ((uint8_t)v30 & 0x3f) != 0 ? v30 : (uint32_t)v15 + 449;
    } while (v16 != 0);
    return v30;
}
