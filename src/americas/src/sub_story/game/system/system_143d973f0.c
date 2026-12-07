#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143d973f0.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/audio/audio_140048b50.h"
#include "americas/src/sub_story/game/scene/scene_140961250.h"
#include "americas/src/sub_story/game/system/system_140f344f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f2c50.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/text/text_141beba30.h"
#include "americas/src/sub_story/game/network/network_141c12e50.h"
#include "americas/src/sub_story/game/weapons/weapons_141f685f0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f68830.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"
#include "americas/src/sub_story/game/text/text_14237ce00.h"
#include "americas/src/sub_story/game/renderer/renderer_14375e880.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/frontend/frontend_145b80260.h"
#include "americas/src/sub_story/game/system/XboxSeriesX.h"
#include "americas/src/sub_story/game/network/network_145c90c10.h"

void sub_143d973f0(void)
{
    uint64_t v1, v3, v4, v6, v7, v8, v9, v11, v12, v13, v15, v16, v17, v18, v20, v22, v23, v24, v26, v28,
        v29, v30, v32, v34, v35, v36, v38, v40, v41, v42, v44, v45, v46, v47, v48, v49, v52, v53, v54,
        v56, v57, v58, v59, v61, v62, v63, v65, v66, v67, v69, v70, v71, v73, v74, v76, v77, v78, v79,
        v81, v82, v83, v85, v86;
    uint8_t v2, v5, v10, v14, v21, v27, v33, v39, v43, v51, v55, v60, v64, v68, v72, v75, v80, v84;
    uint32_t v19, v25, v31, v37;
    int32_t v50;
    uint8_t local_f8[68];
    uint8_t local_b4[28];
    uint8_t local_98[64];
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint8_t local_4c[15];
    uint8_t local_3d[13];

    *(uint32_u *)&local_f8[51] = 0x6edfd1df;
    *(uint32_u *)&local_f8[48] = 0xdfddcab5;
    *(uint8_t *)&local_f8[55] = 1;
    v1 = 0xfffffffffffffff9;
    v2 = 152;
    do {
        v3 = (uint64_t)local_f8 + v1;
        *(uint8_t *)(v3 + 63) = *(uint8_t *)(v3 + 55) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 0);
    *(uint64_u *)local_98 = 0x706a54585f5b6652;
    *(uint32_u *)&local_98[7] = 0xfa5e6870;
    *(uint8_t *)&local_98[11] = 1;
    v4 = 0;
    v5 = 16;
    do {
        v6 = (uint64_t)local_f8 + v4;
        *(uint8_t *)(v6 + 108) = *(uint8_t *)(v6 + 96) + v5;
        v4 = v4 + 1;
        v5 = v5 - 1;
    } while (v4 != 11);
    sub_1422154e0(&local_98[12], &local_f8[56]);
    if (*(uint8_t *)&local_98[11] == 1) {
        v7 = 0xfffffffffffffff5;
        do {
            *(uint8_t *)(local_f8 + v7 + 119) = 0;
            v7 = v7 + 1;
        } while (v7 != 0);
    }
    if (*(uint8_t *)&local_f8[55] == 1) {
        v8 = 0xfffffffffffffff9;
        do {
            *(uint8_t *)(local_f8 + v8 + 63) = 0;
            v8 = v8 + 1;
        } while (v8 != 0);
    }
    *(uint64_u *)&local_98[6] = 0x6ddadad3dcdaccdc;
    *(uint64_u *)local_98 = 0xccdcc4c8cfcbd6c2;
    *(uint8_t *)&local_98[14] = 1;
    v9 = 0;
    v10 = 160;
    do {
        v11 = (uint64_t)local_f8 + v9;
        *(uint8_t *)(v11 + 111) = *(uint8_t *)(v11 + 96) + v10;
        v9 = v9 + 1;
        v10 = v10 - 1;
    } while (v9 != 14);
    sub_1422154e0(&local_98[15], &g_14983d4b0);
    if (*(uint8_t *)&local_98[14] == 1) {
        v12 = 0xfffffffffffffff2;
        do {
            *(uint8_t *)(local_f8 + v12 + 125) = 0;
            v12 = v12 + 1;
        } while (v12 != 0);
    }
    *(uint64_u *)local_98 = 0xb17179ae6e76ab6b;
    *(uint32_u *)&local_98[8] = 0x51b4747c;
    *(uint8_t *)&local_98[12] = 1;
    v13 = 0;
    v14 = 186;
    do {
        v15 = (uint64_t)local_f8 + v13;
        *(uint8_t *)(v15 + 109) = *(uint8_t *)(v15 + 96) + v14;
        v13 = v13 + 1;
        v14 = v14 - 1;
    } while (v13 != 12);
    v16 = sub_1412da520(&g_14983d530, &local_98[13], &local_58, &local_54, &local_50, local_4c);
    if (*(uint8_t *)&local_98[12] != 1) {
        v17 = v16;
    } else {
        v18 = 0xfffffffffffffff4;
        for (;;) {
            *(uint8_t *)(local_f8 + v18 + 121) = 0;
            v17 = v18 + 1;
            if (v18 != -1) {
                v18 = v17;
            } else {
                break;
            }
        }
    }
    if ((int32_t)v16 >= 1) {
        v19 = local_58;
        *(uint64_u *)local_98 = 0x111f9fd04000bf7;
        *(uint64_u *)&local_98[8] = 0xa404010f0f08110f;
        *(uint8_t *)&local_98[16] = 1;
        v20 = 0;
        v21 = 107;
        do {
            v22 = (uint64_t)local_f8 + v20;
            *(uint8_t *)(v22 + 113) = *(uint8_t *)(v22 + 96) + v21;
            v20 = v20 + 1;
            v21 = v21 - 1;
        } while (v20 != 16);
        ((void (*)(FD_ANYARGS))sub_1422158d0)(&local_98[17], v19,   &v23);
        if (*(uint8_t *)&local_98[16] == 1) {
            v24 = 0;
            for (;;) {
                *(uint8_t *)(local_f8 + v24 + 113) = 0;
                v23 = v24 + 1;
                if (v24 != 15) {
                    v24 = v23;
                } else {
                    break;
                }
            }
        }
        if ((uint32_t)v16 != 1) {
            v25 = local_54;
            *(uint64_u *)local_98 = 0xefffe7ebf2eef9e5;
            *(uint64_u *)&local_98[8] = 0x92f3effdfdf6fffd;
            *(uint8_t *)&local_98[16] = 1;
            v26 = 0;
            v27 = 125;
            do {
                v28 = (uint64_t)local_f8 + v26;
                *(uint8_t *)(v28 + 113) = *(uint8_t *)(v28 + 96) + v27;
                v26 = v26 + 1;
                v27 = v27 - 1;
            } while (v26 != 16);
            ((void (*)(FD_ANYARGS))sub_1422158d0)(&local_98[17], v25,   &v29);
            if (*(uint8_t *)&local_98[16] == 1) {
                v30 = 0;
                for (;;) {
                    *(uint8_t *)(local_f8 + v30 + 113) = 0;
                    v29 = v30 + 1;
                    if (v30 != 15) {
                        v30 = v29;
                    } else {
                        break;
                    }
                }
            }
            if ((int32_t)v16 >= 3) {
                v31 = local_50;
                *(uint64_u *)local_98 = 0xf1f070b120e1905;
                *(uint64_u *)&local_98[8] = 0xb2140f1d1d161f1d;
                *(uint8_t *)&local_98[16] = 1;
                v32 = 0;
                v33 = 93;
                do {
                    v34 = (uint64_t)local_f8 + v32;
                    *(uint8_t *)(v34 + 113) = *(uint8_t *)(v34 + 96) + v33;
                    v32 = v32 + 1;
                    v33 = v33 - 1;
                } while (v32 != 16);
                ((void (*)(FD_ANYARGS))sub_1422158d0)(&local_98[17], v31,   &v35);
                if (*(uint8_t *)&local_98[16] == 1) {
                    v36 = 0;
                    for (;;) {
                        *(uint8_t *)(local_f8 + v36 + 113) = 0;
                        v35 = v36 + 1;
                        if (v36 != 15) {
                            v36 = v35;
                        } else {
                            break;
                        }
                    }
                }
                if ((uint32_t)v16 != 3) {
                    v37 = *(uint32_u *)local_4c;
                    *(uint64_u *)local_98 = 0x717ff030a0611fd;
                    *(uint64_u *)&local_98[8] = 0xaa0d0715150e1715;
                    *(uint8_t *)&local_98[16] = 1;
                    v38 = 0;
                    v39 = 101;
                    do {
                        v40 = (uint64_t)local_f8 + v38;
                        *(uint8_t *)(v40 + 113) = *(uint8_t *)(v40 + 96) + v39;
                        v38 = v38 + 1;
                        v39 = v39 - 1;
                    } while (v38 != 16);
                    sub_1422158d0(&local_98[17], v37);
                    if (*(uint8_t *)&local_98[16] == 1) {
                        v41 = 0;
                        do {
                            *(uint8_t *)(local_f8 + v41 + 113) = 0;
                            v41 = v41 + 1;
                        } while (v41 != 16);
                    }
                }
            }
        }
    }
    *(uint64_u *)&local_98[5] = 0xe350504952504232;
    *(uint64_u *)local_98 = 0x504232fb3f46391e;
    *(uint8_t *)&local_98[13] = 1;
    v42 = 0;
    v43 = 41;
    do {
        v44 = (uint64_t)local_f8 + v42;
        *(uint8_t *)(v44 + 110) = *(uint8_t *)(v44 + 96) + v43;
        v42 = v42 + 1;
        v43 = v43 - 1;
    } while (v42 != 13);
    sub_1422154e0(&local_98[14], &g_14983d530);
    if (*(uint8_t *)&local_98[13] == 1) {
        v45 = 0xfffffffffffffff3;
        do {
            *(uint8_t *)(local_f8 + v45 + 123) = 0;
            v45 = v45 + 1;
        } while (v45 != 0);
    }
    *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    v46 = strlen(g_14983d4d0);
    if (v46 == 0) {
        v47 = 0;
    } else {
        v48 = *(uint64_u *)atoi;
        v49 = 0;
        v50 = 0;
        v47 = 0;
        for (;;) {
            v51 = *(uint8_t *)(g_14983d4d0 + v49);
            v52 = v50;
            if (v51 != 46) {
                *(uint8_t *)(local_f8 + v52 + 96) = v51;
                v50 = v50 + 1;
            } else {
                *(uint8_t *)(local_98 + v52 + 1) = 0;
                if ((uint32_t)v47 != 0) break;
                v47 = ((fn_t)v48)(local_98, v51);
            }
            v49 = v49 + 1;
            if (v46 == v49) break;
        }
    }
    v53 = atoi(local_98);
    *(uint64_u *)&local_f8[48] = 0x96887841858c7f64;
    *(uint64_u *)&local_f8[56] = 0x968c774996968f98;
    *(uint32_u *)&local_f8[63] = 0x2fa09c96;
    *(uint8_t *)&local_f8[67] = 1;
    v54 = 0;
    v55 = 227;
    do {
        v56 = (uint64_t)local_f8 + v54;
        *(uint8_t *)(v56 + 68) = *(uint8_t *)(v56 + 48) + v55;
        v54 = v54 + 1;
        v55 = v55 - 1;
    } while (v54 != 19);
    ((void (*)(FD_ANYARGS))sub_1422158d0)(local_b4, (uint32_t)v47,   &v57);
    if (*(uint8_t *)&local_f8[67] == 1) {
        v58 = 0xffffffffffffffed;
        for (;;) {
            *(uint8_t *)(local_f8 + v58 + 87) = 0;
            v57 = v58 + 1;
            if (v58 != -1) {
                v58 = v57;
            } else {
                break;
            }
        }
    }
    *(uint16_u *)&local_f8[64] = 507;
    *(uint64_u *)&local_f8[48] = 0x6456460f535a4d32;
    *(uint64_u *)&local_f8[56] = 0x6e713d1764645d66;
    v59 = 0;
    v60 = 21;
    do {
        v61 = (uint64_t)local_f8 + v59;
        *(uint8_t *)(v61 + 66) = *(uint8_t *)(v61 + 48) + v60;
        v59 = v59 + 1;
        v60 = v60 - 1;
    } while (v59 != 17);
    sub_1422158d0(&local_f8[66], (uint32_t)v53);
    if (*(uint8_t *)&local_f8[65] == 1) {
        v62 = 0xffffffffffffffef;
        do {
            *(uint8_t *)(local_f8 + v62 + 83) = 0;
            v62 = v62 + 1;
        } while (v62 != 0);
    }
    if ((uint8_t)(*(uint8_t *)&g_14983d4b0 - 48) <= 9) {
        *(uint64_u *)&local_f8[53] = 0xd441413a43413323;
        *(uint64_u *)&local_f8[48] = 0x413323ec2c3e2a0c;
        *(uint8_t *)&local_f8[61] = 1;
        v63 = 0;
        v64 = 56;
        do {
            v65 = (uint64_t)local_f8 + v63;
            *(uint8_t *)(v65 + 62) = *(uint8_t *)(v65 + 48) + v64;
            v63 = v63 + 1;
            v64 = v64 - 1;
        } while (v63 != 13);
        sub_1422154e0(&local_f8[62], &g_14983d4b0);
        if (*(uint8_t *)&local_f8[61] == 1) {
            v66 = 0xfffffffffffffff3;
            do {
                *(uint8_t *)(local_f8 + v66 + 75) = 0;
                v66 = v66 + 1;
            } while (v66 != 0);
        }
    }
    *(uint64_u *)&local_f8[48] = 0xc09a65a8afabb682;
    *(uint32_u *)&local_f8[55] = 0x4aaeb8c0;
    *(uint8_t *)&local_f8[59] = 1;
    v67 = 0;
    v68 = 192;
    do {
        v69 = (uint64_t)local_f8 + v67;
        *(uint8_t *)(v69 + 60) = *(uint8_t *)(v69 + 48) + v68;
        v67 = v67 + 1;
        v68 = v68 - 1;
    } while (v67 != 11);
    sub_1422154e0(&local_f8[60], &g_14983d550);
    if (*(uint8_t *)&local_f8[59] == 1) {
        v70 = 0xfffffffffffffff5;
        do {
            *(uint8_t *)(local_f8 + v70 + 71) = 0;
            v70 = v70 + 1;
        } while (v70 != 0);
    }
    *(uint64_u *)&local_4c[4] = 0xe3dfe3e1cccee0dd;
    *(uint16_u *)&local_4c[12] = 0x73eb;
    *(uint8_t *)&local_4c[14] = 1;
    v71 = 0;
    v72 = 150;
    do {
        v73 = (uint64_t)local_f8 + v71;
        *(uint8_t *)(v73 + 187) = *(uint8_t *)(v73 + 176) + v72;
        v71 = v71 + 1;
        v72 = v72 - 1;
    } while (v71 != 10);
    *(uint64_u *)&local_f8[48] = 0xdbebba97dbd9e3b6;
    *(uint32_u *)&local_f8[56] = 0x7ee5dfe9;
    *(uint8_t *)&local_f8[60] = 1;
    v74 = 0;
    v75 = 141;
    do {
        v76 = (uint64_t)local_f8 + v74;
        *(uint8_t *)(v76 + 61) = *(uint8_t *)(v76 + 48) + v75;
        v74 = v74 + 1;
        v75 = v75 - 1;
    } while (v74 != 12);
    sub_1422154e0(&local_f8[61], local_3d);
    if (*(uint8_t *)&local_f8[60] == 1) {
        v77 = 0xfffffffffffffff4;
        do {
            *(uint8_t *)(local_f8 + v77 + 73) = 0;
            v77 = v77 + 1;
        } while (v77 != 0);
    }
    if (*(uint8_t *)&local_4c[14] == 1) {
        v78 = 0xfffffffffffffff6;
        do {
            *(uint8_t *)(local_f8 + v78 + 197) = 0;
            v78 = v78 + 1;
        } while (v78 != 0);
    }
    *(uint64_u *)&local_f8[48] = 0x1020efcc0c1e0aec;
    *(uint32_u *)&local_f8[56] = 0xb31a141e;
    *(uint8_t *)&local_f8[60] = 1;
    v79 = 0;
    v80 = 88;
    do {
        v81 = (uint64_t)local_f8 + v79;
        *(uint8_t *)(v81 + 61) = *(uint8_t *)(v81 + 48) + v80;
        v79 = v79 + 1;
        v80 = v80 - 1;
    } while (v79 != 12);
    sub_1422154e0(&local_f8[61], &g_14983d570);
    if (*(uint8_t *)&local_f8[60] == 1) {
        v82 = 0xfffffffffffffff4;
        do {
            *(uint8_t *)(local_f8 + v82 + 73) = 0;
            v82 = v82 + 1;
        } while (v82 != 0);
    }
    *(uint64_u *)&local_f8[48] = 0xb0bdebafefc06d9;
    *(uint32_u *)&local_f8[56] = 0xa1070804;
    *(uint8_t *)&local_f8[60] = 1;
    v83 = 0;
    v84 = 106;
    do {
        v85 = (uint64_t)local_f8 + v83;
        *(uint8_t *)(v85 + 61) = *(uint8_t *)(v85 + 48) + v84;
        v83 = v83 + 1;
        v84 = v84 - 1;
    } while (v83 != 12);
    sub_1422154e0(&local_f8[61], "Master");
    if (*(uint8_t *)&local_f8[60] == 1) {
        v86 = 0xfffffffffffffff4;
        do {
            *(uint8_t *)(local_f8 + v86 + 73) = 0;
            v86 = v86 + 1;
        } while (v86 != 0);
    }
    return;
}

void sub_143d97af0(void)
{
    struct s_140048b50_0 *v1;
    void *v2;
    uint8_t v3, v5, v7, v8, v9, v12, v13, v14, v15, v19, v23;
    uint64_t v4, v11, v16, v17, v20;
    int32_t v6, v18, v22;
    uint32_t v10, v21;
    uint8_t local_d8[26];
    uint64_t local_90;

    sub_141f68830();
    v1 = (struct s_140048b50_0 *)sub_141f685f0("common:/data/version.txt", &g_14677e36c);
    if (v1 != NULL) {
        for (;;) {
            v2 = (void *)sub_140f344f0(v1, 1);
            if (v2 == NULL) break;
            v3 = *(uint8_t *)v2;
            if (v3 == 0 || v3 == 35) continue;
            sub_1412da520(v2, "%s", local_d8);
            if ((*(uint8_t *)&local_d8[16] | (*(uint64_u *)local_d8 ^ 0x4e4f49535245565b) | (*(uint64_u *)&local_d8[8] ^ 0x5d5245424d554e5f)) == 0) {
                sub_1412da520(sub_140f344f0(v1, 1), "%s", g_14983d4b0);
                v4 = 0;
                v5 = 91;
                v6 = 0;
                v7 = 0;
                do {
                    v8 = *(uint8_t *)(g_14983d4b0 + v4);
                    v5 = v8;
                    v9 = (v8 == 46) | (uint8_t)sub_14375e880(v8);
                    v10 = (__clobbered_rcx & 0xffffffffffffff00) | v9;
                    if (v9 != 1) {
                        if ((v7 & 1) != 0) break;
                    } else {
                        *(uint8_t *)(g_14983d530 + v6) = v8;
                        v6 = v6 + 1;
                    }
                    if (v4 > 29) break;
                    v4 = v4 + 1;
                    v7 = v10;
                } while (v6 < 31);
                *(uint8_t *)(g_14983d530 + v6) = 0;
                v11 = 0;
                v12 = 0;
                for (;;) {
                    v13 = *(uint8_t *)(g_14983d530 + v11);
                    v14 = v13;
                    if ((uint8_t)sub_14375e880(v13) == 0) {
                        if ((((v13 != 46) | v12) & 1) != 0) break;
                        v5 = 46;
                        v12 = 1;
                    } else {
                        v15 = v13 == 46;
                        if ((v15 & v12) != 0) break;
                        v5 = v14;
                        v12 = v12 | v15;
                    }
                    *(uint8_t *)(g_14983d4d0 + v11) = v5;
                    if (v11 == 30) {
                        v11 = 31;
                        break;
                    }
                    v11 = v11 + 1;
                }
                *(uint8_t *)(g_14983d4d0 + (uint32_t)v11) = 0;
            }
            if (((*(uint128_u *)local_d8 ^ u128(0x4e4f49535245565f, 0x4c4c4154534e495b)) | (*(uint128_u *)&local_d8[9] ^ u128(0x5d5245424d554e, 0x5f4e4f4953524556))) == 0) {
                sub_1412da520(sub_140f344f0(v1, 1), "%s", &g_14983d590);
            }
            if (*(uint128_u *)local_d8 == u128(0x5d4e4f49535245, 0x565f444c4955425b)) {
                sub_1412da520(sub_140f344f0(v1, 1), "%s", g_14983d550);
            }
            if ((*(uint8_t *)&local_d8[16] | (*(uint64_u *)local_d8 ^ 0x5f48434e4152425b) | (*(uint64_u *)&local_d8[8] ^ 0x5d4e4f4953524556)) == 0) {
                sub_1412da520(sub_140f344f0(v1, 1), "%s", g_14983d570);
            }
            if (((*(uint128_u *)local_d8 ^ u128(0x4f49535245565f45, 0x4d4147455641535b)) | (*(uint128_u *)&local_d8[10] ^ u128(0x5d5245424d554e, 0x5f4e4f4953524556))) == 0) {
                sub_1412da520(sub_140f344f0(v1, 1), "%d", &g_146c31604);
            }
        }
        if (*(uint8_t *)g_14983d550 == 0) {
            v16 = 0;
            v17 = 0;
            v18 = 0;
            for (;;) {
                v19 = *(uint8_t *)(g_14983d4b0 + v16);
                if (((uint8_t)v17 & 1) == 0) {
                    if (v19 != 95 && v19 != 45) {
                        v17 = 0;
                        goto continue_b41;
                    }
                } else {
                    if (v19 == 0 || v19 == 95) break;
                    if (v18 > 31) {
                        v18 = 0;
                        break;
                    }
                    v17 = v18;
                    *(uint8_t *)(g_14983d550 + v17) = v19;
                    v18 = v18 + 1;
                }
                v17 = (v17 & 0xffffffffffffff00) | 1;
            continue_b41:
                if (v16 == 30) break;
                v16 = v16 + 1;
            }
            *(uint8_t *)(g_14983d550 + v18) = 0;
        }
        if (*(uint8_t *)g_14983d570 == 0) {
            v20 = 0;
            v21 = 0;
            v22 = 0;
            for (;;) {
                v23 = *(uint8_t *)(g_14983d4b0 + v20);
                if (v21 != 2) {
                    if (v23 == 95 || v23 == 45) {
                        v21 = v21 + 1;
                    }
                } else {
                    if (v23 == 0 || v23 == 45) break;
                    if (v22 > 31) {
                        v22 = 0;
                        break;
                    }
                    *(uint8_t *)(g_14983d570 + v22) = v23;
                    v21 = 2;
                    v22 = v22 + 1;
                }
                if (v20 == 30) break;
                v20 = v20 + 1;
            }
            *(uint8_t *)(g_14983d570 + v22) = 0;
            if (*(uint8_t *)g_14983d570 == 0) {
                *(uint16_u *)&g_14983d578 = 121;
                *(uint64_u *)g_14983d570 = 0x726f74735f627573;
            }
        }
        sub_141c12e50(&g_14983d5b0, "Americas ", 128);
        local_90 = sub_145c8f630();
        sub_145352540(&g_14983d5b0, &local_90, 128);
        sub_143d97f70();
        sub_145b80770(&g_14983d5b0, " %s", g_14983d4b0);
        sub_145b80770(&g_14983d5b0, " [$(ipaddr)]");
        sub_145c90c10(v1);
    } else {
        *(uint8_t *)g_14983d4b0 = 0;
        *(uint8_t *)g_14983d4d0 = 0;
    }
    return;
}

void sub_143d97f70(void)
{
    uint64_t v1, v2, v4, v6;
    void *v3;
    uint8_t v5;

    v1 = strlen(&g_14983d5b0);
    v2 = (int32_t)v1;
    v3 = (void *)&g_14983d5b0 + v2;
    if (v1 << 32 != 0x7f00000000) {
        v4 = -v2;
        v5 = 32;
        v6 = 0xffffffffffffff82;
        for (;;) {
            *(uint8_t *)v3 = v5;
            v3 = v3 + 1;
            if (v6 == -113) break;
            if (v4 != v6) {
                v5 = *(uint8_t *)("%s%s%s\302\240$" + v6);
                v6 = v6 + 1;
            } else {
                break;
            }
        }
    }
    *(uint8_t *)v3 = 0;
    return;
}
