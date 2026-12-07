#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb80e0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2c50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405df580.h"
#include "americas/src/sub_story/game/script/script_140810bb0.h"
#include "americas/src/sub_story/game/system/system_1409d9030.h"
#include "americas/src/sub_story/game/audio/audio_1410d6220.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37530.h"
#include "americas/src/sub_story/game/streaming/streaming_1423d9510.h"
#include "americas/src/sub_story/game/streaming/streaming_1423d9d70.h"
#include "americas/src/sub_story/game/animation/animation_1423d9df0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cc430.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_144d9eda0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144d9ede0.h"
#include "americas/src/sub_story/game/peds/peds_144e70190.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"

void sub_141eb80e0(struct class_1461cf360 *a1, struct s_141eb80e0_1 *a2)
{
    uint32_t v1, v3, v8, v11, v15, v16, v24, v25, v26, v27, v29, v30, v32, v33, v34, v36, v37, v38, v39,
        v40, v41, v44, v45, v46, v47, v52, v53, v54;
    void *v2, *v5, *v13, *v14, *v21, *v42, *v48, *v51;
    uint64_t v4, v6, v7, v9, v10, v12, v17, v18, v22, v23, v31, v35, v43, v49, v55, v56;
    struct s_1428ccb40_0 *v19;
    int32_t v20;
    struct s_141eb80e0_34 *v28;
    int64_t v50;
    uint8_t local_74[12];
    uint8_t local_68[8];
    uint8_t local_5c[12];
    uint8_t local_4c[12];

    v1 = a2->f0x8_32;
    if (v1 == 0) {
        return;
    }
    *(uint8_t *)(sub_144d9eda0() + 0x16989) = 0;
    v2 = (void *)sub_144d9c140(4, (uint64_t)v1 << 2);
    v3 = a2->f0x8_32;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = (void *)a2->f0x0_64;
        v6 = (uint64_t)v3 << 2;
        v7 = 0;
        v4 = 0;
        do {
            v8 = *(uint32_u *)(v5 + v7);
            v9 = (uint64_t)v8 & 0x3fffff;
            if (v9 == 0x3fffff) goto continue_b8;
            if (!((*(uint32_u *)(a1->f0xa0_64 + ((uint64_t)((uint32_t)v9 >> 5) << 2)) >> (v8 & 0x1f)) & 1)) {
                __trap("bp");
            }
            v10 = a1->f0x70_64 + v9 * a1->f0x88_64 + 28;
            v11 = *(uint32_u *)v10;
            *(uint32_u *)v10 = v11 - 1;
            if (v11 == 1) {
                *(uint32_u *)(v2 + ((uint64_t)(uint32_t)v4 << 2)) = v8;
                v4 = (uint32_t)v4 + 1;
            }
        continue_b8:
            v7 = v7 + 4;
        } while (v6 != v7);
    }
    v12 = (uint32_t)v4;
    *(ptr_u *)&local_74[4] = a2;
    v13 = v2 + (v12 << 2);
    sub_1423d9510(v2, v13, v12);
    v14 = (void *)sub_1423d9d70(v2, v13);
    if (v14 != v13) {
        v15 = (uint32_t)(((uint64_t)v13 - (uint64_t)v14) >> 2);
        v16 = (uint32_t)v4 - v15;
        memmove(v14, v13, (v16 - v12) << 2);
        v4 = v16 - v15;
        v12 = v4;
    }
    *(uint64_u *)&local_5c[4] = v4;
    if ((uint32_t)v4 != 0) {
        v17 = v12 << 2;
        v18 = 0;
        do {
            v19 = *(ptr_u *)&g_149e58218;
            v20 = *(uint32_u *)(v2 + v18) & 0x3fffff;
            v21 = *(ptr_u *)(a1->f0x70_64 + (v20 == 4194303 ? -1 : v20) * a1->f0x88_64 + 8);
            v22 = VCALL(v21, 5)(v21);
            sub_1428ccb40(v19, (uint16_t)v22);
            v18 = v18 + 4;
        } while (v17 != v18);
    }
    if (*(uint32_u *)(*(uint64_u *)&local_74[4] + 8) != 1) {
        v23 = sub_1409d9c10(*(uint64_u *)&g_14764b400);
        v24 = *(uint32_u *)&g_14abcc5c0;
        v25 = *(uint32_u *)&g_1471bf910;
        *(uint64_u *)&local_4c[4] = v23;
        *(uint64_u *)local_68 = v23;
        v26 = v24 + 7;
        *(uint32_u *)&local_74[4] = v26;
        v27 = v26 >> 3;
        v28 = (struct s_141eb80e0_34 *)sub_144d9c140(8, 576);
        if (v28 != NULL) {
            v28->f0x10_64 = 0;
            v28->f0x18_32 = 0;
            v28->f0x40_32 = 0;
            *(uint128_u *)&v28->f0x20_32 = 0;
            v28->f0x30_64 = 0;
            v28->f0x58_64 = 0;
            v28->f0x60_32 = 0;
            v28->f0x88_32 = 0;
            *(uint128_u *)&v28->f0x68_32 = 0;
            v28->f0x78_64 = 0;
            v28->f0xa0_64 = 0;
            v28->f0xa8_32 = 0;
            v28->f0xd0_32 = 0;
            *(uint128_u *)&v28->f0xb0_32 = 0;
            v28->f0xc0_64 = 0;
            v28->f0xe8_64 = 0;
            v28->f0xf0_32 = 0;
            v28->f0x118_32 = 0;
            v28->f0x108_64 = 0;
            *(uint128_u *)&v28->f0xf8_32 = 0;
            v28->f0x130_64 = 0;
            v28->f0x138_32 = 0;
            v28->f0x160_32 = 0;
            *(uint128_u *)&v28->f0x140_32 = 0;
            v28->f0x150_64 = 0;
            v28->f0x178_64 = 0;
            v28->f0x180_32 = 0;
            v28->f0x1a8_32 = 0;
            *(uint128_u *)&v28->f0x188_32 = 0;
            v28->f0x198_64 = 0;
            v28->f0x1c0_64 = 0;
            v28->f0x1c8_32 = 0;
            v28->f0x1f0_32 = 0;
            v28->f0x1e0_64 = 0;
            *(uint128_u *)&v28->f0x1d0_32 = 0;
            v28->f0x208_64 = 0;
            v28->f0x210_32 = 0;
            v28->f0x238_32 = 0;
            v28->f0x228_64 = 0;
            *(uint128_u *)&v28->f0x218_32 = 0;
        }
        v29 = v25 >> 2;
        *(uint32_u *)local_74 = 0;
        *(uint32_u *)local_5c = 0;
        v28->f0x0_64 = (uint64_t)sub_1423d9df0;
        v28->f0x8_32 = 0;
        v28->f0xc_16 = 4100;
        v30 = *(uint64_u *)&local_5c[4];
        v31 = *(uint64_u *)&local_4c[4];
        v28->f0x20_32 = 0;
        v28->f0x24_32 = v24 < v27 ? v24 : v27;
        v32 = v27 << 1;
        v28->f0x10_64 = (uint64_t)v2;
        v28->f0x18_32 = v30;
        v28->f0x28_64 = (uint64_t)local_74;
        v28->f0x40_32 = v29;
        v28->f0x30_64 = v31;
        v28->f0x38_64 = (uint64_t)local_5c;
        v28->f0x48_64 = (uint64_t)sub_1423d9df0;
        v28->f0x50_32 = 0;
        v28->f0x54_16 = 4100;
        v28->f0x68_32 = v27;
        v28->f0x6c_32 = v24 < v32 ? v24 : v32;
        v33 = v27 * 3;
        v28->f0x58_64 = (uint64_t)v2;
        v28->f0x60_32 = v30;
        v28->f0x70_64 = (uint64_t)local_74;
        v28->f0x88_32 = v29;
        v28->f0x78_64 = v31;
        v28->f0x80_64 = (uint64_t)local_5c;
        v28->f0x90_64 = (uint64_t)sub_1423d9df0;
        v28->f0x98_32 = 0;
        v28->f0x9c_16 = 4100;
        v28->f0xb0_32 = v32;
        v28->f0xb4_32 = v24 < v33 ? v24 : v33;
        v28->f0xa0_64 = (uint64_t)v2;
        v28->f0xa8_32 = v30;
        v28->f0xb8_64 = (uint64_t)local_74;
        v28->f0xd0_32 = v29;
        v28->f0xc0_64 = v31;
        v28->f0xc8_64 = (uint64_t)local_5c;
        v28->f0xd8_64 = (uint64_t)sub_1423d9df0;
        v28->f0xe4_16 = 4096;
        v28->f0xe0_32 = 0;
        v28->f0xe4_8 = 4;
        v34 = v27 << 2;
        v28->f0xf8_32 = v33;
        v28->f0xfc_32 = v24 < v34 ? v24 : v34;
        v28->f0xe8_64 = (uint64_t)v2;
        v28->f0xf0_32 = v30;
        v28->f0x100_64 = (uint64_t)local_74;
        v28->f0x118_32 = v29;
        v35 = *(uint64_u *)local_68;
        v28->f0x108_64 = v35;
        v28->f0x110_64 = (uint64_t)local_5c;
        v28->f0x120_64 = (uint64_t)sub_1423d9df0;
        v28->f0x128_32 = 0;
        v28->f0x12c_16 = 4100;
        v36 = v27 * 5;
        v28->f0x140_32 = v34;
        v28->f0x144_32 = v24 < v36 ? v24 : v36;
        v28->f0x130_64 = (uint64_t)v2;
        v28->f0x138_32 = v30;
        v28->f0x148_64 = (uint64_t)local_74;
        v28->f0x160_32 = v29;
        v28->f0x150_64 = v35;
        v28->f0x158_64 = (uint64_t)local_5c;
        v28->f0x168_64 = (uint64_t)sub_1423d9df0;
        v28->f0x170_32 = 0;
        v28->f0x174_16 = 4096;
        v28->f0x174_8 = 4;
        v37 = v27 * 6;
        v28->f0x188_32 = v36;
        v28->f0x18c_32 = v24 < v37 ? v24 : v37;
        v28->f0x178_64 = (uint64_t)v2;
        v28->f0x180_32 = v30;
        v28->f0x190_64 = (uint64_t)local_74;
        v28->f0x1a8_32 = v29;
        v28->f0x198_64 = v35;
        v28->f0x1a0_64 = (uint64_t)local_5c;
        v28->f0x1b0_64 = (uint64_t)sub_1423d9df0;
        v28->f0x1b8_32 = 0;
        v28->f0x1bc_16 = 4100;
        v28->f0x1d0_32 = v37;
        v38 = (v26 & 0xfffffff8) - v27;
        v28->f0x1d4_32 = v24 < v38 ? v24 : v38;
        v28->f0x1c0_64 = (uint64_t)v2;
        v28->f0x1c8_32 = v30;
        v28->f0x1d8_64 = (uint64_t)local_74;
        v28->f0x1f0_32 = v29;
        v28->f0x1e0_64 = v35;
        v28->f0x1e8_64 = (uint64_t)local_5c;
        v28->f0x1f8_64 = (uint64_t)sub_1423d9df0;
        v39 = *(uint32_u *)&local_74[4];
        v28->f0x200_32 = 0;
        v28->f0x204_16 = 4100;
        v28->f0x218_32 = v38;
        v40 = v39 & 0xfffffff8;
        v28->f0x21c_32 = v24 < v40 ? v24 : v40;
        v28->f0x208_64 = (uint64_t)v2;
        v28->f0x210_32 = v30;
        v28->f0x220_64 = (uint64_t)local_74;
        v28->f0x238_32 = v29;
        v28->f0x228_64 = v35;
        v28->f0x230_64 = (uint64_t)local_5c;
        ((void (*)(FD_ANYARGS))sub_1452718b0)(v28, 8, 72, 4);
        v41 = *(uint32_u *)local_74;
        while (v41 != 8) {
            Sleep(1);
            sub_1410d6400();
            v41 = *(uint32_u *)local_74;
        }
        if (*(uint32_u *)local_5c != 0) {
            v42 = *(ptr_u *)local_68;
            v43 = 0;
            do {
                sub_140810bb0(*(uint32_u *)(v42 + (v43 << 2)));
                v43 = v43 + 1;
            } while (v43 < *(uint32_u *)local_5c);
        }
        sub_1405df6f0(*(uint64_u *)&g_14764b400, local_68);
        sub_144d9c130(v28);
        v44 = *(uint64_u *)&local_5c[4];
    } else {
        v44 = *(uint64_u *)&local_5c[4];
        if (*(uint32_u *)&g_14abcc5c0 != 0) {
            *(ptr_u *)&local_74[4] = v2 + (v12 << 2);
            v45 = 0;
            do {
                sub_144d9ede0(local_68, v45);
                v46 = *(uint32_u *)local_68;
                sub_144e70190(local_74, v46);
                v47 = *(uint32_u *)local_74 & 0x3fffff;
                if (v47 == 0x3fffff) goto continue_b28;
                if (v44 == 0) {
                    v48 = v2;
                } else {
                    v49 = v12;
                    v48 = v2;
                    v50 = v12;
                    do {
                        v49 = v49 >> 1;
                        v51 = v48 + (v49 << 2);
                        v52 = *(uint32_u *)v51 & 0x3fffff;
                        if (((v52 < v47) | (v52 == 0x3fffff)) != 0) {
                            v49 = ~v49 + v50;
                            v48 = v51 + 4;
                        }
                        v50 = v49;
                    } while (v50 > 0);
                }
                if ((uint64_t)v48 == *(uint64_u *)&local_74[4]) goto continue_b28;
                v53 = *(uint32_u *)v48 & 0x3fffff;
                if (((v53 != 0x3fffff) & (v47 < v53)) == 0) {
                    sub_140810bb0(v46);
                }
            continue_b28:
                v54 = v45 + 1;
                v45 = v54;
            } while (v45 < *(uint32_u *)&g_14abcc5c0);
        }
    }
    if (v44 != 0) {
        v55 = v12 << 2;
        v56 = 0;
        do {
            sub_144d9edb0(a1->f0x8_32, local_4c, *(uint32_u *)(v2 + v56));
            sub_140810bb0(*(uint32_u *)local_4c);
            v56 = v56 + 4;
        } while (v55 != v56);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint8_t *)(sub_144d9eda0() + 0x16989) = 1;
    return;
}
