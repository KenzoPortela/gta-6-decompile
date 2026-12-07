#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141bca530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/scene/scene_1418f4560.h"
#include "americas/src/sub_story/game/peds/peds_14194e780.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/audio/audio_1440c7460.h"
#include "americas/src/sub_story/game/audio/audio_1440c74f0.h"

void sub_141bca530(uint32_t a1, struct s_141bca530_1 *a2)
{
    uint8_t local_30[32];

    *(uint64_u *)local_30 = 3;
    sub_141bca570(a1, local_30, 1);
    *(uint128_u *)a2 = *(uint128_u *)&local_30[8];
    a2->f0x10_64 = *(uint64_u *)&local_30[24];
    return;
}

void sub_141bca570(uint32_t a1, struct s_141bca570_1 *a2, uint8_t a3)
{
    struct s_141bca570_32 *v1;
    uint32_t v2, v7, v14, v15, v16, v20, v21, v22, v23, v25, v27, v29, v31, v32, v33, v35, v36;
    uint64_t v3, v5, v10, v12, v17, v18, v19;
    uint16_t v4;
    void *v6, *v9, *v24, *v26, *v28, *v30, *v34, *v37;
    struct s_141bca570_33 *v8;
    struct s_14194e780_0 *v11;
    struct s_141bca570_34 *v13;
    uint8_t local_a8[104];

    a2->f0x4_32 = 0;
    v1 = (struct s_141bca570_32 *)sub_142ffb690(a1);
    if (v1 == NULL) {
        if (a3 == 0) {
            return;
        }
        v2 = a2->f0x4_32;
        if (v2 <= 2) {
            v3 = ((uint64_t)v2 << 3) + 8;
            do {
                *(uint64_u *)((void *)a2 + v3) = 0xffffffff00000000;
                v3 = v3 + 8;
            } while (v3 != 32);
        }
        a2->f0x4_32 = 3;
    } else {
        *(uint16_u *)&local_a8[52] = 0;
        *(uint8_t *)&local_a8[54] = 0;
        *(uint32_u *)&local_a8[92] = 0;
        *(uint64_u *)&local_a8[84] = 0;
        *(uint64_u *)&local_a8[64] = 0;
        *(uint32_u *)&local_a8[72] = 0;
        v4 = v1->f0x58_16;
        if (v4 == 0) {
            v5 = a2->f0x4_32;
            v6 = (void *)a2 + 8;
            if (a3 == 0) goto L_b32;
            v7 = 0;
        } else {
            v8 = *(ptr_u *)&g_149df78e0;
            *(uint8_t *)&local_a8[43] = a3;
            v9 = (void *)v1->f0x50_64;
            *(ptr_u *)&local_a8[96] = a2;
            v10 = (uint32_t)v4 << 2;
            v11 = (struct s_14194e780_0 *)v8->f0xc80_64;
            v12 = 0;
            do {
                v13 = (struct s_141bca570_34 *)sub_14194e780(v11, *(uint32_u *)(v9 + v12));
                if (v13 == NULL) goto continue_141bca6bd;
                v14 = v13->f0x4_32;
                if (v14 == 0) goto continue_141bca6bd;
                v15 = v13->f0x8_32;
                v16 = (uint32_t)sub_1440c7460(v14, v15);
                if (v16 == -2) goto continue_141bca6bd;
                v17 = (uint64_t)local_a8 + ((uint64_t)v16 << 2);
                v18 = v17 + 84;
                v19 = sub_1440c7570(*(uint32_u *)v18, v14);
                if ((uint8_t)(v19 - 1) > 1) goto continue_141bca6bd;
                if ((uint8_t)v19 != 1) {
                    *(uint32_u *)v18 = v14;
                    *(uint32_u *)(v17 + 64) = v15;
                    if (v16 == 0) {
                        *(uint8_t *)(local_a8 + v16 + 52) = 1;
                    } else {
                        if (*(uint8_t *)&local_a8[52] == 0) {
                            *(uint32_u *)&local_a8[84] = 0;
                            *(uint32_u *)&local_a8[64] = 0;
                        }
                        *(uint8_t *)(local_a8 + v16 + 52) = 1;
                        if (v16 == 1) goto L_141bca6a6;
                    }
                    if (*(uint8_t *)&local_a8[53] == 0) {
                        *(uint32_u *)&local_a8[88] = 0;
                        *(uint32_u *)&local_a8[68] = 0;
                    }
                    *(uint8_t *)(local_a8 + v16 + 52) = 1;
                    if (v16 != 2) {
                    L_141bca6a6:
                        if (*(uint8_t *)&local_a8[54] == 0) {
                            *(uint32_u *)&local_a8[92] = 0;
                            *(uint32_u *)&local_a8[72] = 0;
                        }
                    }
                    *(uint8_t *)(local_a8 + v16 + 52) = 1;
                } else if (*(uint8_t *)(local_a8 + v16 + 52) == 0) {
                    *(uint32_u *)v18 = v14;
                    *(uint32_u *)(v17 + 64) = v15;
                }
            continue_141bca6bd:
                v12 = v12 + 4;
            } while (v10 != v12);
            a2 = *(ptr_u *)&local_a8[96];
            v20 = *(uint32_u *)&local_a8[84];
            v21 = a2->f0x4_32;
            v6 = (void *)a2 + 8;
            if (*(uint8_t *)&local_a8[43] == 0) {
                if (v20 == 0) {
                    v5 = v21;
                    goto L_b32;
                }
                v22 = v21 + 1;
                a2->f0x4_32 = v22;
                v23 = *(uint32_u *)&local_a8[64];
                v24 = (void *)a2 + ((uint64_t)v21 << 3);
                *(uint32_u *)(v24 + 8) = v20;
                *(uint32_u *)(v24 + 12) = v23;
                v5 = v22;
                goto L_b32;
            }
            v5 = v21;
            v7 = v20;
        }
        v25 = *(uint32_u *)&local_a8[64];
        v26 = v6 + ((uint64_t)(uint32_t)v5 << 3);
        *(uint32_u *)v26 = v7;
        *(uint32_u *)(v26 + 4) = v25;
        v27 = *(uint32_u *)&local_a8[68];
        v28 = v6 + ((uint64_t)(uint32_t)(v5 + 1) << 3);
        *(uint32_u *)v28 = *(uint32_u *)&local_a8[88];
        *(uint32_u *)(v28 + 4) = v27;
        v29 = *(uint32_u *)&local_a8[72];
        v30 = v6 + ((uint64_t)(uint32_t)(v5 + 2) << 3);
        *(uint32_u *)v30 = *(uint32_u *)&local_a8[92];
        *(uint32_u *)(v30 + 4) = v29;
        a2->f0x4_32 = (uint32_t)v5 + 3;
    }
    return;
L_b32:
    v31 = *(uint32_u *)&local_a8[88];
    if (v31 != 0) {
        v32 = (uint32_t)v5 + 1;
        a2->f0x4_32 = v32;
        v33 = *(uint32_u *)&local_a8[68];
        v34 = v6 + ((uint64_t)(uint32_t)v5 << 3);
        *(uint32_u *)v34 = v31;
        *(uint32_u *)(v34 + 4) = v33;
        v5 = v32;
    }
    v35 = *(uint32_u *)&local_a8[92];
    if (v35 == 0) {
        return;
    }
    a2->f0x4_32 = v5 + 1;
    v36 = *(uint32_u *)&local_a8[72];
    v37 = v6 + ((uint64_t)(uint32_t)v5 << 3);
    *(uint32_u *)v37 = v35;
    *(uint32_u *)(v37 + 4) = v36;
    return;
}
