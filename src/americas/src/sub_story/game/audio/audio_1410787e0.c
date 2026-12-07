#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410787e0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/peds/peds_14044b7e0.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/peds/peds_1451a31f0.h"

void sub_1410787e0(struct s_1410787e0_0 *a1, struct s_1410787e0_1 *a2)
{
    uint64_t v1, v3, v14, v15, v16, v19, v22, v23, v25, v27, v32, v33, v34, v40, v41, v42, v48, v49, v50;
    uint32_t v2, v4, v7, v8;
    struct s_1410787e0_32 *v5;
    struct s_1410787e0_33 *v6;
    struct s_1410787e0_34 *v9;
    uint8_t v10;
    void *v11, *v30, *v36, *v38, *v44, *v46, *v52;
    uint32_t v12, v17, v20, v24, v26, v28, v31, v39, v47;
    uint128_t v13, v18, v21, v35, v43, v51;
    struct s_1410787e0_35 *v29;
    struct s_1410787e0_36 *v37;
    struct s_1410787e0_37 *v45;
    uint8_t local_598[56];
    uint8_t local_560[68];
    uint8_t local_518[68];
    uint8_t local_4d0[68];
    uint128_t local_488;
    uint8_t local_478[116];
    uint8_t local_3f8[116];
    uint8_t local_378[116];
    uint8_t local_2f8[16];
    uint8_t local_2e8[16];
    uint8_t local_2d8[40];
    uint8_t local_2b0[16];
    uint8_t local_2a0[40];
    uint8_t local_278[16];
    uint8_t local_268[40];
    uint8_t local_240[16];
    uint8_t local_230[28];
    uint8_t local_210[16];
    uint8_t local_200[16];
    uint8_t local_1f0[40];
    uint8_t local_1c8[16];
    uint8_t local_1b8[40];
    uint8_t local_190[16];
    uint8_t local_180[40];
    uint8_t local_158[16];
    uint8_t local_148[28];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[40];
    uint8_t local_e0[16];
    uint8_t local_d0[40];
    uint8_t local_a8[16];
    uint8_t local_98[40];
    uint8_t local_70[16];
    uint8_t local_60[28];

    *(uint32_u *)local_128 = 0;
    *(uint64_u *)&local_128[8] = 0;
    sub_1451a31f0(local_118);
    sub_1451a31f0(local_108);
    *(uint16_u *)&local_108[16] = 0;
    *(uint32_u *)&local_108[24] = 0;
    *(uint64_u *)&local_108[32] = 0;
    sub_1451a31f0(local_e0);
    sub_1451a31f0(local_d0);
    *(uint16_u *)&local_d0[16] = 0;
    *(uint32_u *)&local_d0[24] = 0;
    *(uint64_u *)&local_d0[32] = 0;
    sub_1451a31f0(local_a8);
    sub_1451a31f0(local_98);
    *(uint16_u *)&local_98[16] = 0;
    *(uint32_u *)&local_98[24] = 0;
    *(uint64_u *)&local_98[32] = 0;
    sub_1451a31f0(local_70);
    sub_1451a31f0(local_60);
    *(uint16_u *)&local_60[16] = 0;
    *(uint32_u *)local_4d0 = 0;
    *(uint64_u *)&local_4d0[8] = 0;
    *(uint32_u *)&local_4d0[16] = 0;
    *(uint64_u *)&local_4d0[24] = 0;
    *(uint32_u *)&local_4d0[32] = 0;
    *(uint64_u *)&local_4d0[40] = 0;
    *(uint32_u *)&local_4d0[48] = 0;
    *(uint64_u *)&local_4d0[56] = 0;
    *(uint32_u *)&local_60[24] = 0;
    *(uint32_u *)&local_4d0[64] = 0;
    *(uint32_u *)local_210 = 0;
    *(uint64_u *)&local_210[8] = 0;
    sub_1451a31f0(local_200);
    sub_1451a31f0(local_1f0);
    *(uint16_u *)&local_1f0[16] = 0;
    *(uint32_u *)&local_1f0[24] = 0;
    *(uint64_u *)&local_1f0[32] = 0;
    sub_1451a31f0(local_1c8);
    sub_1451a31f0(local_1b8);
    *(uint16_u *)&local_1b8[16] = 0;
    *(uint32_u *)&local_1b8[24] = 0;
    *(uint64_u *)&local_1b8[32] = 0;
    sub_1451a31f0(local_190);
    sub_1451a31f0(local_180);
    *(uint16_u *)&local_180[16] = 0;
    *(uint32_u *)&local_180[24] = 0;
    *(uint64_u *)&local_180[32] = 0;
    sub_1451a31f0(local_158);
    sub_1451a31f0(local_148);
    *(uint16_u *)&local_148[16] = 0;
    *(uint32_u *)local_518 = 0;
    *(uint64_u *)&local_518[8] = 0;
    *(uint32_u *)&local_518[16] = 0;
    *(uint64_u *)&local_518[24] = 0;
    *(uint32_u *)&local_518[32] = 0;
    *(uint64_u *)&local_518[40] = 0;
    *(uint32_u *)&local_518[48] = 0;
    *(uint64_u *)&local_518[56] = 0;
    *(uint32_u *)&local_148[24] = 0;
    *(uint32_u *)&local_518[64] = 0;
    *(uint32_u *)local_2f8 = 0;
    *(uint64_u *)&local_2f8[8] = 0;
    sub_1451a31f0(local_2e8);
    sub_1451a31f0(local_2d8);
    *(uint16_u *)&local_2d8[16] = 0;
    *(uint32_u *)&local_2d8[24] = 0;
    *(uint64_u *)&local_2d8[32] = 0;
    sub_1451a31f0(local_2b0);
    sub_1451a31f0(local_2a0);
    *(uint16_u *)&local_2a0[16] = 0;
    *(uint32_u *)&local_2a0[24] = 0;
    *(uint64_u *)&local_2a0[32] = 0;
    sub_1451a31f0(local_278);
    sub_1451a31f0(local_268);
    *(uint16_u *)&local_268[16] = 0;
    *(uint32_u *)&local_268[24] = 0;
    *(uint64_u *)&local_268[32] = 0;
    sub_1451a31f0(local_240);
    sub_1451a31f0(local_230);
    *(uint16_u *)&local_230[16] = 0;
    *(uint32_u *)local_560 = 0;
    *(uint64_u *)&local_560[8] = 0;
    *(uint32_u *)&local_560[16] = 0;
    *(uint64_u *)&local_560[24] = 0;
    *(uint32_u *)&local_560[32] = 0;
    *(uint64_u *)&local_560[40] = 0;
    *(uint32_u *)&local_560[48] = 0;
    *(uint64_u *)&local_560[56] = 0;
    *(uint32_u *)&local_230[24] = 0;
    *(uint32_u *)&local_560[64] = 0;
    *(v256_u *)&local_378[84] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3f8[84] = v256(0, 0, 0, 0);
    *(v256_u *)&local_478[84] = v256(0, 0, 0, 0);
    *(v256_u *)&local_378[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_378[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_378 = v256(0, 0, 0, 0);
    *(v256_u *)&local_3f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_3f8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_478[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_478[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_478 = v256(0, 0, 0, 0);
    if (a1->f0x8_16 != 0) {
        v1 = 0;
        do {
            v2 = *(uint32_u *)&g_14a9d7700;
            v3 = a1->f0x0_64 + (v1 * 9 + v1 * 18 + v1);
            local_488 = *(uint128_u *)(v3 + 8);
            if (v2 != 0) {
                v4 = *(uint32_u *)v3;
                v5 = *(ptr_u *)(*(uint64_u *)&g_14a9d76f8 + ((uint64_t)(v4 % v2) << 3));
                for (; v5 != NULL; v5 = v5->f0x108_64) {
                    if (v5->f0x0_32 == v4) {
                        v6 = (void *)v5 + 8;
                        goto L_b8;
                    }
                }
            }
            v6 = NULL;
        L_b8:
            v7 = *(uint32_u *)&g_14a9d7718;
            if (v7 == 0) goto continue_b17;
            v8 = *(uint32_u *)(v3 + 4);
            v9 = *(ptr_u *)(*(uint64_u *)&g_14a9d7710 + ((uint64_t)(v8 % v7) << 3));
            for (; v9 != NULL; v9 = v9->f0x68_64) {
                if (v9->f0x0_32 != v8) continue;
                if (v6 == NULL) break;
                v10 = v6->f0x4_8;
                v11 = (void *)v9 + 8;
                if (v10 != 0) {
                    if (v10 != 1) {
                        if (v10 != 2) break;
                        v12 = *(uint32_u *)&local_3f8[112];
                        if (v12 > 3) break;
                        *(uint32_u *)&local_3f8[112] = v12 + 1;
                        v13 = *(uint128_u *)v3;
                        v14 = (uint64_t)local_598 + ((int64_t)v12 * 9 + (int64_t)v12 * 18 + v12);
                        *(uint128_u *)(v14 + 428) = *(uint128_u *)(v3 + 12);
                        *(uint128_u *)(v14 + 416) = v13;
                        v15 = (uint64_t)local_210;
                        v16 = (uint64_t)local_518;
                    } else {
                        v17 = *(uint32_u *)&local_478[112];
                        if (v17 > 3) break;
                        *(uint32_u *)&local_478[112] = v17 + 1;
                        v18 = *(uint128_u *)v3;
                        v19 = (uint64_t)local_598 + ((int64_t)v17 * 9 + (int64_t)v17 * 18 + v17);
                        *(uint128_u *)(v19 + 300) = *(uint128_u *)(v3 + 12);
                        *(uint128_u *)(v19 + 288) = v18;
                        v15 = (uint64_t)local_128;
                        v16 = (uint64_t)local_4d0;
                    }
                } else {
                    v20 = *(uint32_u *)&local_378[112];
                    if (v20 > 3) break;
                    *(uint32_u *)&local_378[112] = v20 + 1;
                    v21 = *(uint128_u *)v3;
                    v22 = (uint64_t)local_598 + ((int64_t)v20 * 9 + (int64_t)v20 * 18 + v20);
                    *(uint128_u *)(v22 + 556) = *(uint128_u *)(v3 + 12);
                    *(uint128_u *)(v22 + 544) = v21;
                    v15 = (uint64_t)local_2f8;
                    v16 = (uint64_t)local_560;
                }
                sub_141079340(v15, v16, &local_488, *(uint32_u *)(v3 + 24), v6, v11);
                break;
            }
        continue_b17:
            v1 = v1 + 1;
        } while (v1 < a1->f0x8_16);
    }
    v23 = sub_141078f10(local_2f8, local_560);
    v24 = a2->f0x28_32;
    a2->f0x28_32 = v24 + 1;
    *(uint64_u *)((void *)a2 + ((int64_t)v24 << 3)) = v23;
    v25 = sub_141078f10(local_128, local_4d0);
    v26 = a2->f0x28_32;
    a2->f0x28_32 = v26 + 1;
    *(uint64_u *)((void *)a2 + ((int64_t)v26 << 3)) = v25;
    v27 = sub_141078f10(local_210, local_518);
    v28 = a2->f0x28_32;
    a2->f0x28_32 = v28 + 1;
    *(uint64_u *)((void *)a2 + ((int64_t)v28 << 3)) = v27;
    v29 = (struct s_1410787e0_35 *)a2->f0x0_64;
    if (v29 != NULL) {
        v30 = (void *)v29 + 360;
        v29->f0x0_8 = 0;
        if ((void *)v30 != local_378) {
            v31 = *(uint32_u *)&local_378[112];
            v29->f0x1d8_32 = v31;
            if (v31 != 0) {
                v32 = (int64_t)v31 * 9 + (int64_t)v31 * 18 + v31;
                v33 = 0;
                do {
                    v34 = (uint64_t)local_598 + v33;
                    v35 = *(uint128_u *)(v34 + 544);
                    v36 = v30 + v33;
                    *(uint128_u *)(v36 + 12) = *(uint128_u *)(v34 + 556);
                    *(uint128_u *)v36 = v35;
                    v33 = v33 + 28;
                } while (v32 != v33);
            }
        }
    }
    v37 = (struct s_1410787e0_36 *)a2->f0x8_64;
    if (__builtin_expect(!!(v37 != NULL), 0)) {
        v38 = (void *)v37 + 360;
        v37->f0x0_8 = 1;
        if ((void *)v38 != local_478) {
            v39 = *(uint32_u *)&local_478[112];
            v37->f0x1d8_32 = v39;
            if (v39 != 0) {
                v40 = (int64_t)v39 * 9 + (int64_t)v39 * 18 + v39;
                v41 = 0;
                for (;;) {
                    v42 = (uint64_t)local_598 + v41;
                    v43 = *(uint128_u *)(v42 + 288);
                    v44 = v38 + v41;
                    *(uint128_u *)(v44 + 12) = *(uint128_u *)(v42 + 300);
                    *(uint128_u *)v44 = v43;
                    v41 = v41 + 28;
                    if (v40 == v41) break;
                }
            }
        }
    }
    v45 = (struct s_1410787e0_37 *)a2->f0x10_64;
    if (__builtin_expect(!!(v45 == NULL), 1)) {
        return;
    }
    v46 = (void *)v45 + 360;
    v45->f0x0_8 = 2;
    if ((void *)v46 == local_3f8) {
        return;
    }
    v47 = *(uint32_u *)&local_3f8[112];
    v45->f0x1d8_32 = v47;
    if (v47 != 0) {
        v48 = (int64_t)v47 * 9 + (int64_t)v47 * 18 + v47;
        v49 = 0;
        for (;;) {
            v50 = (uint64_t)local_598 + v49;
            v51 = *(uint128_u *)(v50 + 416);
            v52 = v46 + v49;
            *(uint128_u *)(v52 + 12) = *(uint128_u *)(v50 + 428);
            *(uint128_u *)v52 = v51;
            v49 = v49 + 28;
            if (v48 == v49) break;
        }
    }
    return;
}

uint64_t sub_141078f10(struct s_141078f10_0 *a1, void *a2)
{
    struct s_141078f10_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v20;
    bool v6, v11;
    uint32_t v7;
    void *v9, *v10, *v18;
    v256_t v12, v13, v14, v15, v16, v17;
    int64_t v19;
    struct s_141078f10_33 *v21;
    uint8_t local_108[224];

    if (__builtin_expect(!!(a1->f0xe0_32 == 0), 1)) {
        return 0;
    }
    v1 = *(ptr_u *)&g_1478ac030;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) {
            return 0;
        }
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 != v5) {
            v2 = v6 ? v2 : v5;
        } else {
            break;
        }
    }
    v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
    v8 = v1->f0x28_64 + v3;
    *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
    v9 = (void *)v1->f0x0_64;
    v10 = v9 + v1->f0x8_32 * (uint32_t)v2;
    v11 = v9 == NULL;
    if (__builtin_expect(!!(v11 || v1->f0x18_64 == 0), 1)) {
        if (v11) {
            return 0;
        }
    } else {
        sub_14004c030(v1, v10);
    }
    *(uint32_u *)(v10 + 8) = 0;
    *(uint16_u *)(v10 + 12) = 0;
    *(uint32_u *)(v10 + 16) = 0;
    *(uint64_u *)(v10 + 24) = 0;
    v12 = v_shuffle64x4(zext256_64((uint64_t)v10), zext256_64((uint64_t)v10), 0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v12;
    *(v256_u *)&local_108[96] = v_add64x4(v12, *(v256_u *)&g_146162140);
    sub_1451a31f0(v10 + 32);
    sub_1451a31f0(v10 + 48);
    v13 = *(v256_u *)&local_108[32];
    *(uint16_u *)(v10 + 64) = 0;
    *(uint32_u *)(v10 + 72) = 0;
    *(uint64_u *)(v10 + 80) = 0;
    *(v256_u *)&local_108[64] = v_add64x4(v13, *(v256_u *)&g_146162160);
    sub_1451a31f0(v10 + 88);
    sub_1451a31f0(v10 + 104);
    *(uint16_u *)(v10 + 120) = 0;
    *(uint32_u *)(v10 + 128) = 0;
    *(uint64_u *)(v10 + 136) = 0;
    sub_1451a31f0(v10 + 144);
    sub_1451a31f0(v10 + 160);
    *(uint16_u *)(v10 + 176) = 0;
    *(uint32_u *)(v10 + 184) = 0;
    *(uint64_u *)(v10 + 192) = 0;
    sub_1451a31f0(v10 + 200);
    sub_1451a31f0(v10 + 216);
    *(uint16_u *)(v10 + 232) = 0;
    *(uint64_u *)(v10 + 248) = 0;
    *(uint32_u *)(v10 + 256) = 0;
    v14 = *(v256_u *)&local_108[32];
    *(uint8_t *)(v10 + 240) = 1;
    *(uint32_u *)(v10 + 264) = 0;
    *(uint32_u *)(v10 + 272) = 0;
    *(uint64_u *)(v10 + 280) = 0;
    *(uint32_u *)(v10 + 288) = 0;
    *(uint64_u *)(v10 + 296) = 0;
    *(uint32_u *)(v10 + 304) = 0;
    *(uint64_u *)(v10 + 312) = 0;
    *(uint32_u *)(v10 + 320) = 0;
    *(uint64_u *)(v10 + 328) = 0;
    *(uint64_u *)(v10 + 344) = 0;
    *(uint32_u *)(v10 + 352) = 0;
    *(uint8_t *)(v10 + 336) = 1;
    *(v256_u *)(v10 + 456) = v256(0, 0, 0, 0);
    *(v256_u *)(v10 + 424) = v256(0, 0, 0, 0);
    *(v256_u *)(v10 + 392) = v256(0, 0, 0, 0);
    *(v256_u *)(v10 + 360) = v256(0, 0, 0, 0);
    v15 = *(v256_u *)&local_108[96];
    *(uint64_u *)(v10 + 488) = 0;
    v16 = v_add64x4(v14, *(v256_u *)&g_146162180);
    *(v256_u *)&local_108[192] = v15;
    v17 = *(v256_u *)&local_108[64];
    *(v256_u *)&local_108[160] = v16;
    *(v256_u *)&local_108[128] = v17;
    if ((int32_t)a1->f0xe0_32 >= 1) {
        v18 = (void *)a1 + 48;
        v19 = 0;
        do {
            v20 = (uint64_t)local_108 + (v19 << 3);
            v21 = *(ptr_u *)(v20 + 192);
            *(uint128_u *)v21 = *(uint128_u *)(v18 - 48);
            v21->f0x10_64 = *(uint64_u *)(v18 - 32);
            v21->f0x18_8 = *(uint8_t *)(v18 - 24);
            v21->f0x19_8 = *(uint8_t *)(v18 - 23);
            v21->f0x20_64 = *(uint64_u *)(v18 - 16);
            v21->f0x28_8 = *(uint8_t *)(v18 - 8);
            v21->f0x29_8 = *(uint8_t *)(v18 - 7);
            v21->f0x30_16 = *(uint16_u *)v18;
            *(uint128_u *)*(uint64_u *)(v20 + 160) = *(uint128_u *)a2;
            v19 = v19 + 1;
            *(uint8_t *)*(uint64_u *)(v20 + 128) = 1;
            v18 = v18 + 56;
            a2 = a2 + 16;
        } while (v19 < (int32_t)a1->f0xe0_32);
    }
    sub_141079210(v10);
    return (uint64_t)v10;
}

void sub_141079210(struct s_141079210_0 *a1)
{
    a1->f0x1dc_32 = (uint32_t)sub_141079230(a1);
    return;
}

int32_t sub_141079230(struct s_141079230_0 *a1)
{
    void *v1, *v4, *v6, *v8;
    uint32_t v2;
    uint64_t v3, v5, v7, v9;

    v1 = (void *)a1->f0x18_64;
    if (v1 == NULL || a1->f0x118_64 == 0 || a1->f0x41_8 != 1) {
        v2 = 0;
    } else {
        v3 = (uint64_t)v1 + 8;
        v2 = *(uint64_u *)(a1->f0x28_8 == 0 ? v3 : (a1->f0x20_64 == 0 ? v3 : (uint64_t)&a1->f0x20_64)) != 0;
    }
    v4 = (void *)a1->f0x50_64;
    if (v4 != NULL && a1->f0x128_64 != 0 && a1->f0x79_8 == 1) {
        v5 = (uint64_t)v4 + 8;
        v2 = v2 + 1 - (*(uint64_u *)(a1->f0x60_8 == 0 ? v5 : (a1->f0x58_64 == 0 ? v5 : (uint64_t)&a1->f0x58_64)) == 0);
    }
    v6 = (void *)a1->f0x88_64;
    if (v6 != NULL && a1->f0x138_64 != 0 && a1->f0xb1_8 == 1) {
        v7 = (uint64_t)v6 + 8;
        v2 = v2 + 1 - (*(uint64_u *)(a1->f0x98_8 == 0 ? v7 : (a1->f0x90_64 == 0 ? v7 : (uint64_t)&a1->f0x90_64)) == 0);
    }
    v8 = (void *)a1->f0xc0_64;
    if (v8 != NULL && a1->f0x148_64 != 0 && a1->f0xe9_8 == 1) {
        v9 = (uint64_t)v8 + 8;
        v2 = v2 + 1 - (*(uint64_u *)(a1->f0xd0_8 == 0 ? v9 : (a1->f0xc8_64 == 0 ? v9 : (uint64_t)&a1->f0xc8_64)) == 0);
    }
    return v2;
}

void sub_141079340(struct s_141079340_0 *a1, struct s_141079340_1 *a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_141079340_32 *v1;
    uint64_t v2, v6, v7, v12;
    v256_t v3;
    uint16_t v4;
    int32_t v5, v8, v13, v15;
    uint32_t v9;
    struct s_141079340_33 *v10;
    struct s_141079340_34 *v11;
    void *v14, *v16;
    uint8_t local_158[288];

    if (__builtin_expect(!!(a1->f0xe0_32 == 4), 1)) {
        return;
    }
    v1 = (struct s_141079340_32 *)a5;
    v2 = a6;
    *(uint128_t *)&local_158[32] = *(uint128_u *)((void *)v1 + 8);
    *(uint64_u *)&local_158[48] = v1->f0x18_64;
    *(uint8_t *)&local_158[56] = v1->f0x20_8;
    *(uint8_t *)&local_158[57] = v1->f0x21_8;
    *(uint64_u *)&local_158[64] = v1->f0x28_64;
    *(uint8_t *)&local_158[72] = v1->f0x30_8;
    *(uint8_t *)&local_158[73] = v1->f0x31_8;
    *(uint16_u *)&local_158[80] = v1->f0x38_16;
    *(uint128_u *)&local_158[88] = *(uint128_u *)((void *)v1 + 64);
    *(uint64_u *)&local_158[104] = v1->f0x50_64;
    *(uint8_t *)&local_158[112] = v1->f0x58_8;
    *(uint8_t *)&local_158[113] = v1->f0x59_8;
    *(uint64_u *)&local_158[120] = v1->f0x60_64;
    *(uint8_t *)&local_158[128] = v1->f0x68_8;
    *(uint8_t *)&local_158[129] = v1->f0x69_8;
    *(uint16_u *)&local_158[136] = v1->f0x70_16;
    *(uint128_t *)&local_158[144] = *(uint128_u *)((void *)v1 + 120);
    *(uint64_u *)&local_158[160] = v1->f0x88_64;
    *(uint8_t *)&local_158[168] = v1->f0x90_8;
    *(uint8_t *)&local_158[169] = v1->f0x91_8;
    *(uint64_u *)&local_158[176] = v1->f0x98_64;
    *(uint8_t *)&local_158[184] = v1->f0xa0_8;
    *(uint8_t *)&local_158[185] = v1->f0xa1_8;
    *(uint16_u *)&local_158[192] = v1->f0xa8_16;
    *(uint128_u *)&local_158[200] = *(uint128_u *)((void *)v1 + 176);
    v3 = v_add64x4(v_shuffle64x4(zext256_64(v2), zext256_64(v2), 0, 0, 0, 0), *(v256_u *)&g_1461621a0);
    *(uint64_u *)&local_158[216] = v1->f0xc0_64;
    *(uint8_t *)&local_158[224] = v1->f0xc8_8;
    *(uint8_t *)&local_158[225] = v1->f0xc9_8;
    *(uint64_u *)&local_158[232] = v1->f0xd0_64;
    *(uint8_t *)&local_158[240] = v1->f0xd8_8;
    *(uint8_t *)&local_158[241] = v1->f0xd9_8;
    v4 = v1->f0xe0_16;
    *(v256_u *)&local_158[256] = v3;
    *(uint16_u *)&local_158[248] = v4;
    v5 = a1->f0xe0_32;
    if (v5 >= 4) {
        return;
    }
    v6 = (uint64_t)&local_158[81];
    v7 = 0;
    v8 = v5;
    do {
        if ((int32_t)a2->f0x40_32 > 3) {
            return;
        }
        if (*(uint8_t *)v6 == 1) {
            v9 = *(uint32_u *)(a3 + (v7 << 2));
            if (v9 != 0) {
                v10 = (struct s_141079340_33 *)sub_1427bfad0(v9);
                if (v10 != NULL) {
                    *(uint64_u *)(v6 - 33) = v10->f0x8_64;
                    *(uint8_t *)(v6 - 25) = v10->f0x10_8;
                    *(uint8_t *)(v6 - 24) = v10->f0x11_8;
                }
            }
            if (a4 != 0) {
                v11 = (struct s_141079340_34 *)sub_1427bfb10(a4);
                if (v11 != NULL) {
                    *(uint64_u *)(v6 - 17) = v11->f0x0_64;
                    *(uint8_t *)(v6 - 9) = v11->f0x8_8;
                    *(uint8_t *)(v6 - 8) = v11->f0x9_8;
                }
            }
            v12 = v6 - 1;
            v13 = a1->f0xe0_32;
            *(uint8_t *)v12 = v1->f0x5_8;
            a1->f0xe0_32 = v13 + 1;
            v14 = (void *)a1 + (int64_t)v13 * 56;
            *(uint128_u *)v14 = *(uint128_u *)(v6 - 49);
            *(uint64_u *)(v14 + 16) = *(uint64_u *)(v6 - 33);
            *(uint8_t *)(v14 + 24) = *(uint8_t *)(v6 - 25);
            *(uint8_t *)(v14 + 25) = *(uint8_t *)(v6 - 24);
            *(uint64_u *)(v14 + 32) = *(uint64_u *)(v6 - 17);
            *(uint8_t *)(v14 + 40) = *(uint8_t *)(v6 - 9);
            *(uint8_t *)(v14 + 41) = *(uint8_t *)(v6 - 8);
            *(uint16_u *)(v14 + 48) = *(uint16_u *)v12;
            v15 = a2->f0x40_32;
            v16 = *(ptr_u *)(local_158 + (v7 << 3) + 256);
            a2->f0x40_32 = v15 + 1;
            *(uint128_u *)((void *)a2 + ((int64_t)v15 << 4)) = *(uint128_u *)v16;
            v8 = a1->f0xe0_32;
        }
        if (v7 > 2) {
            return;
        }
        v6 = v6 + 56;
        v7 = v7 + 1;
    } while (v8 < 4);
    return;
}
