#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1453ea900.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/camera/camera_1453eb190.h"

void sub_1453ea900(void *a1, void *a2)
{
    struct s_1453ea900_32 *v1, *v2, *v10, *v12, *v35, *v39, *v58;
    uint64_t v3, v4, v5, v16, v20, v24, v36, v42, v46, v50, v57;
    uint32_t v6, v7, v8, v15, v19, v23, v31, v32, v33, v41, v45, v49, v54, v55, v56;
    struct s_1453ea900_33 *v9;
    void *v11, *v13, *v17, *v18, *v21, *v22, *v25, *v26, *v28, *v29, *v37, *v38, *v43, *v44, *v47, *v48,
        *v51, *v52;
    v256_t v14, v30, v40, v53;
    struct s_1453ea900_35 *v27;
    struct s_1453ea900_34 *v34;
    uint64_t local_bc0;
    uint64_t local_bb8;
    uint64_t local_bb0;
    uint64_t local_ba8;
    uint64_t local_ba0;
    uint64_t local_b98;
    uint64_t local_b90;
    uint8_t local_b88[224];
    uint8_t local_aa8[132];
    uint8_t local_a18[132];
    uint8_t local_988[384];
    uint8_t local_808[184];
    uint8_t local_748[1488];
    uint8_t local_178[312];

    local_bb8 = (uint64_t)a2;
    local_bc0 = (uint64_t)a1;
    if (a1 == a2) {
        return;
    }
    v1 = (struct s_1453ea900_32 *)(local_bc0 + 2896);
    if ((uint64_t)v1 == local_bb8) {
        return;
    }
    v2 = (struct s_1453ea900_32 *)local_bc0;
    local_b98 = (uint64_t)v2 + 5072;
    local_ba8 = (uint64_t)v2 + 5600;
    local_ba0 = (uint64_t)v2 + 4928;
    local_bb0 = (uint64_t)v2 + 2848;
    v3 = 0;
    do {
        local_b90 = v3;
        v4 = v3 * 2896;
        memcpy(local_748, v1, 1800);
        v5 = v1->f0x708_64;
        memcpy(local_b88, (void *)v1 + 1808, 208);
        *(uint128_t *)&local_b88[208] = *(uint128_t *)((void *)v2 + 4912);
        *(v256_u *)&local_aa8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_aa8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_aa8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_aa8 = v256(0, 0, 0, 0);
        v6 = v2->f0x13c0_32;
        *(uint32_u *)&local_aa8[128] = v6;
        if (v6 != 0) {
            memcpy(local_aa8, local_ba0 + v4, (int64_t)v6 << 5);
        }
        *(v256_u *)&local_a18[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_a18[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_a18[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_a18 = v256(0, 0, 0, 0);
        v7 = v2->f0x1450_32;
        *(uint32_u *)&local_a18[128] = v7;
        if (v7 != 0) {
            memcpy(local_a18, local_b98 + v4, (int64_t)v7 << 5);
        }
        memcpy(local_988, (void *)v2 + 5216, 384);
        v8 = v2->f0x1660_32;
        *(uint32_u *)&local_808[128] = v8;
        if (v8 != 0) {
            memcpy(local_808, v4 + local_ba8, (int64_t)v8 << 4);
        }
        *(uint64_u *)&local_808[176] = v2->f0x1690_64;
        v9 = (struct s_1453ea900_33 *)local_bc0;
        *(v256_u *)&local_808[144] = *(v256_u *)((void *)v2 + 5744);
        if (!((uint8_t)sub_1453eb190(v5, v9->f0x708_64) != 0)) {
            v35 = v1;
            for (;;) {
                v36 = sub_1453eb190(v5, *(uint64_u *)((void *)v35 - 1096));
                v37 = (void *)v35 + 1392;
                v38 = (void *)v35 + 2016;
                if ((uint8_t)v36 == 0) break;
                v39 = (void *)v35 - 2896;
                memcpy(v35, v39, 1392);
                *(uint128_t *)v37 = *(uint128_t *)((void *)v35 - 1504);
                v40 = *(v256_u *)((void *)v35 - 1488);
                *(v256_u *)((void *)v35 + 1440) = *(v256_u *)((void *)v35 - 1456);
                *(v256_u *)((void *)v35 + 1408) = v40;
                *(uint128_t *)((void *)v35 + 1472) = *(uint128_t *)((void *)v35 - 1424);
                memcpy((void *)v35 + 1488, (void *)v35 - 1408, 528);
                *(uint128_t *)v38 = *(uint128_t *)((void *)v35 - 880);
                v41 = *(uint32_u *)((void *)v35 - 736);
                v35->f0x870_32 = v41;
                if (v41 != 0) {
                    v42 = ((int64_t)v41 << 5) + (uint64_t)v35 - 864;
                    v43 = (void *)v35 + 2032;
                    for (;;) {
                        *(v256_u *)v43 = *(v256_u *)(v43 - 2896);
                        v44 = v43 + 32;
                        if ((uint64_t)v43 - 2864 == v42) break;
                        v43 = v44;
                    }
                }
                v45 = *(uint32_u *)((void *)v35 - 592);
                v35->f0x900_32 = v45;
                if (v45 != 0) {
                    v46 = ((int64_t)v45 << 5) + (uint64_t)v35 - 720;
                    v47 = (void *)v35 + 2176;
                    for (;;) {
                        *(v256_u *)v47 = *(v256_u *)(v47 - 2896);
                        v48 = v47 + 32;
                        if ((uint64_t)v47 - 2864 == v46) break;
                        v47 = v48;
                    }
                }
                memcpy((void *)v35 + 2320, (void *)v35 - 576, 384);
                v49 = *(uint32_u *)((void *)v35 - 64);
                v35->f0xb10_32 = v49;
                if (v49 == 0) goto continue_1453eac19;
                v50 = ((int64_t)v49 << 4) + (uint64_t)v35 - 192;
                v51 = (void *)v35 + 2704;
                for (;;) {
                    *(uint128_t *)v51 = *(uint128_t *)(v51 - 2896);
                    v52 = v51 + 16;
                    if ((uint64_t)v51 - 2880 == v50) break;
                    v51 = v52;
                }
            continue_1453eac19:
                v35->f0xb40_64 = *(uint64_u *)((void *)v35 - 16);
                *(v256_u *)((void *)v35 + 2848) = *(v256_u *)((void *)v35 - 48);
                v35 = v39;
            }
            memcpy(v35, local_748, 1392);
            *(uint128_t *)v37 = *(uint128_t *)&local_748[1392];
            v53 = *(v256_u *)&local_748[1440];
            *(v256_u *)((void *)v35 + 1408) = *(v256_u *)&local_748[1408];
            *(v256_u *)((void *)v35 + 1440) = v53;
            *(uint128_t *)((void *)v35 + 1472) = *(uint128_t *)&local_748[1472];
            memcpy((void *)v35 + 1488, local_178, 312);
            v35->f0x708_64 = v5;
            memcpy((void *)v35 + 1808, local_b88, 208);
            *(uint128_t *)v38 = *(uint128_t *)&local_b88[208];
            v54 = *(uint32_u *)&local_aa8[128];
            v35->f0x870_32 = v54;
            if (v54 != 0) {
                memcpy((void *)v35 + 2032, local_aa8, (int64_t)v54 << 5);
            }
            v55 = *(uint32_u *)&local_a18[128];
            v35->f0x900_32 = v55;
            if (v55 != 0) {
                memcpy((void *)v35 + 2176, local_a18, (int64_t)v55 << 5);
            }
            memcpy((void *)v35 + 2320, local_988, 384);
            v56 = *(uint32_u *)&local_808[128];
            v35->f0xb10_32 = v56;
            if (v56 != 0) {
                memcpy((void *)v35 + 2704, local_808, (int64_t)v56 << 4);
            }
            v34 = (void *)v35 + 2848;
        } else {
            v10 = v1;
            v11 = (void *)v2 + 5792;
            do {
                v12 = (void *)v10 - 2896;
                v13 = v11 - 2896;
                memcpy(v13, v12, 1392);
                *(uint128_t *)(v11 - 1504) = *(uint128_t *)((void *)v10 - 1504);
                v14 = *(v256_u *)((void *)v10 - 1488);
                *(v256_u *)(v11 - 1456) = *(v256_u *)((void *)v10 - 1456);
                *(v256_u *)(v11 - 1488) = v14;
                *(uint128_t *)(v11 - 1424) = *(uint128_t *)((void *)v10 - 1424);
                memcpy(v11 - 1408, (void *)v10 - 1408, 528);
                *(uint128_t *)(v11 - 880) = *(uint128_t *)((void *)v10 - 880);
                v15 = *(uint32_u *)((void *)v10 - 736);
                *(uint32_u *)(v11 - 736) = v15;
                if (v15 != 0) {
                    v16 = ((int64_t)v15 << 5) + (uint64_t)v10 - 864;
                    v17 = v11 - 864;
                    for (;;) {
                        *(v256_u *)v17 = *(v256_u *)(v17 - 2896);
                        v18 = v17 + 32;
                        if ((uint64_t)v17 - 2864 == v16) break;
                        v17 = v18;
                    }
                }
                v19 = *(uint32_u *)((void *)v10 - 592);
                *(uint32_u *)(v11 - 592) = v19;
                if (v19 != 0) {
                    v20 = ((int64_t)v19 << 5) + (uint64_t)v10 - 720;
                    v21 = v11 - 720;
                    for (;;) {
                        *(v256_u *)v21 = *(v256_u *)(v21 - 2896);
                        v22 = v21 + 32;
                        if ((uint64_t)v21 - 2864 == v20) break;
                        v21 = v22;
                    }
                }
                memcpy(v11 - 576, (void *)v10 - 576, 384);
                v23 = *(uint32_u *)((void *)v10 - 64);
                *(uint32_u *)(v11 - 64) = v23;
                if (v23 == 0) goto continue_1453eaea9;
                v24 = ((int64_t)v23 << 4) + (uint64_t)v10 - 192;
                v25 = v11 - 192;
                for (;;) {
                    *(uint128_t *)v25 = *(uint128_t *)(v25 - 2896);
                    v26 = v25 + 16;
                    if ((uint64_t)v25 - 2880 == v24) break;
                    v25 = v26;
                }
            continue_1453eaea9:
                *(uint64_u *)(v11 - 16) = *(uint64_u *)((void *)v10 - 16);
                *(v256_u *)(v11 - 48) = *(v256_u *)((void *)v10 - 48);
                v10 = v12;
                v11 = v13;
            } while ((uint64_t)v10 != local_bc0);
            v27 = (struct s_1453ea900_35 *)local_bc0;
            v28 = (void *)v27 + 1488;
            v29 = (void *)v27 + 1808;
            memcpy(v27, local_748, 1392);
            *(uint128_t *)((void *)v27 + 1392) = *(uint128_t *)&local_748[1392];
            v30 = *(v256_u *)&local_748[1408];
            *(v256_u *)((void *)v27 + 1440) = *(v256_u *)&local_748[1440];
            *(v256_u *)((void *)v27 + 1408) = v30;
            *(uint128_t *)((void *)v27 + 1472) = *(uint128_t *)&local_748[1472];
            memcpy(v28, local_178, 312);
            v27->f0x708_64 = v5;
            memcpy(v29, local_b88, 208);
            *(uint128_t *)((void *)v27 + 2016) = *(uint128_t *)&local_b88[208];
            v31 = *(uint32_u *)&local_aa8[128];
            v27->f0x870_32 = v31;
            if (v31 != 0) {
                memcpy((void *)v27 + 2032, local_aa8, (int64_t)v31 << 5);
            }
            v32 = *(uint32_u *)&local_a18[128];
            v27->f0x900_32 = v32;
            if (v32 != 0) {
                memcpy((void *)v27 + 2176, local_a18, (int64_t)v32 << 5);
            }
            memcpy((void *)v27 + 2320, local_988, 384);
            v33 = *(uint32_u *)&local_808[128];
            v27->f0xb10_32 = v33;
            if (v33 == 0) {
                v34 = (struct s_1453ea900_34 *)local_bb0;
            } else {
                memcpy(local_bc0 + 2704, local_808, (int64_t)v33 << 4);
                v34 = (struct s_1453ea900_34 *)local_bb0;
            }
        }
        v57 = local_b90;
        v34->f0x20_64 = *(uint64_u *)&local_808[176];
        v58 = (void *)v1 + 2896;
        *(v256_u *)v34 = *(v256_u *)&local_808[144];
        v3 = v57 + 1;
        v2 = v1;
        v1 = v58;
    } while ((uint64_t)v1 != local_bb8);
    return;
}
