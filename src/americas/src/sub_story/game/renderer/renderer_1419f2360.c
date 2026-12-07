#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f2360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_1406d2a60.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7abe0.h"
#include "americas/src/sub_story/game/audio/audio_141f8a920.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142580a80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_144fc1290.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_14598b9b0.h"

int8_t sub_1419f2360(uint64_t a1, struct s_1419f2360_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x90_32;
    if (v1 == 312) {
        sub_1419f2b20(*(uint64_u *)&g_149dc62c8, a2);
        *(uint8_t *)&g_14875b588 = 1;
    }
    return v1 == 312;
}

int32_t sub_1419f23a0(uint64_t a1, struct s_1419f23a0_1 *a2)
{
    uint32_t v1, v9, v11, v12, v13, v14, v15, v18, v20, v21, v22, v23, v24, v25, v26, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v39, v56, v57, v61, v71, v73, v77, v83, v87, v90, v92, v93, v94, v97;
    void *v2, *v3, *v4, *v10, *v16, *v19, *v50, *v51, *v53, *v54, *v55, *v59, *v63, *v64, *v65, *v66,
        *v67, *v68, *v69, *v76, *v86, *v91;
    uint64_t v5, v6, v7, v27, v28, v38, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v52, v58, v62,
        v70, v72, v74, v75, v78, v82, v84, v85, v88, v95;
    uint8_t v8;
    uint128_t v17, v60;
    v256_t v79, v80, v81;
    struct s_1419f23a0_32 *v89;
    struct s_1419f23a0_33 *v96;
    bool v98;
    uint8_t local_2c8[48];
    uint8_t local_298[16];
    uint128_t local_288;
    uint8_t local_278[17];
    uint8_t local_178[128];

    v1 = a2->f0x90_32;
    if (v1 == 598) {
        v2 = (void *)strchr(a2, 58);
        if (v2 == NULL) {
            return 0;
        }
        v3 = v2 + 2;
        strcpy(local_178, strstr(v3, "movies/") == 0 ? (uint64_t)v3 : (uint64_t)v2 + 9);
        v4 = (void *)strstr(local_178, ".bk2");
        if (v4 != NULL) {
            *(uint8_t *)v4 = 0;
        }
        strcpy(local_278, a2);
        *(uint8_t *)(local_2c8 + ((uint64_t)v3 - (uint64_t)a2) + 80) = 0;
        v5 = strlen(local_278);
        sub_1401bd1f0(local_298, local_278, (uint32_t)v5);
        v6 = strlen(a2);
        sub_1401bd1f0(&local_288, a2, (uint32_t)v6);
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_178,   &v7);
        v8 = (uint8_t)v7 & 0x7f;
        *(uint32_u *)&local_2c8[40] = (v7 & 0xffffffffffffff00) | v8;
        *(uint32_u *)&local_2c8[44] = (uint32_t)v7 >> 7;
        for (;;) {
            v9 = *(uint32_u *)&g_149165908;
            v10 = *(ptr_u *)&g_149165910;
            if (v9 == 0) {
                v11 = 0;
                v12 = 0;
            } else {
                v13 = v9 - 1;
                v14 = *(uint32_u *)&local_2c8[44];
                for (;;) {
                    v15 = v14 & v13;
                    v16 = v10 + (uint64_t)v15 * 656;
                    v17 = *(uint128_t *)v16;
                    v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v18 != 0) {
                        v19 = v16 + 16;
                        v20 = (uint16_t)v18;
                        do {
                            v21 = ctz32(v20);
                            if (*(uint32_u *)(v19 + (uint64_t)v21 * 40) != (uint32_t)v7) goto continue_1419f2538;
                            v22 = v9 << 4;
                            v23 = v21 | (v15 << 4);
                            if (v23 != v22) {
                                v24 = v23;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v24 >> 4) * 656 + (v24 & 0xf)))) {
                                        v25 = v24;
                                        goto L_b38;
                                    }
                                    v26 = v24 + 1;
                                    v24 = v26;
                                } while (v22 != v24);
                                v25 = v22;
                            } else {
                                v25 = v22;
                            }
                        L_b38:
                            v27 = v25 >> 4;
                            v28 = v25 & 0xf;
                            goto break_b39;
                        continue_1419f2538:
                            v29 = (v20 - 1) & v20;
                            v20 = v29;
                        } while (v20 != 0);
                    }
                    v30 = movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0));
                    if (v30 != 0) break;
                    v14 = v15 + 1;
                }
                v31 = *(uint32_u *)&g_14916590c;
                if (v31 != v9 * 1392 / 100) {
                    v32 = ctz32(v30);
                    v33 = v9 << 4;
                    v34 = (v15 << 4) | v32;
                    *(uint8_t *)(v16 + v32) = *(uint32_u *)&local_2c8[40];
                    *(uint32_u *)&g_14916590c = v31 + 1;
                    if (v34 == v33) {
                        v35 = v33;
                    } else {
                        v36 = v34;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v36 >> 4) * 656 + (v36 & 0xf)))) {
                                v35 = v36;
                                goto L_b50;
                            }
                            v37 = v36 + 1;
                            v36 = v37;
                        } while (v33 != v36);
                        v35 = v33;
                    }
                L_b50:
                    v28 = v35 & 0xf;
                    v27 = v35 >> 4;
                    v38 = v27 * 656 + (uint64_t)v10 + v28 * 40;
                    *(uint32_u *)(v38 + 16) = v7;
                    sub_1401bd1f0(v38 + 24, 0, 0);
                    sub_1401bd1f0(v38 + 40, 0, 0);
                    break;
                }
                v11 = v31;
                v12 = v9;
            }
            v39 = v11 << 1;
            v40 = mulhi_u64((uint64_t)(v39 < 17 ? 16 : v39) * 100 + 86, 0x2f149902f149903) - 1;
            v41 = (v40 >> 1) | v40;
            v42 = (v41 >> 2) | v41;
            v43 = (v42 >> 4) | v42;
            v44 = (v43 >> 8) | v43;
            v45 = ((v44 >> 16) | v44) + 1;
            v46 = (v45 >> 4) * 656;
            v47 = sub_144d9c140(16, v46);
            *(uint64_u *)&g_149165910 = v47;
            *(uint32_u *)&g_149165908 = (uint32_t)(v45 >> 4);
            v48 = 0;
            do {
                *(uint64_u *)(v47 + v48) = 0x8080808080808080;
                *(uint64_u *)((void *)(v47 + v48) + 8) = 0x8080808080808080;
                v48 = v48 + 656;
            } while (v46 != v48);
            if (v12 != 0) {
                v49 = (uint64_t)v12 * 656 + (uint64_t)v10;
                v50 = v10;
                do {
                    v51 = v50 + 16;
                    v52 = 0;
                    do {
                        v53 = v50 + v52;
                        if (sub_overflow_s8(0, *(uint8_t *)v53)) goto continue_b27;
                        v54 = *(ptr_u *)&g_149165910;
                        v55 = v51 + v52 * 40;
                        v56 = *(uint32_u *)v55;
                        v57 = *(uint32_u *)&g_149165908 - 1;
                        v58 = (v56 >> 7) & v57;
                        for (;;) {
                            v59 = v54 + v58 * 656;
                            v60 = *(uint128_t *)v59;
                            v61 = movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0));
                            if (v61 != 0) break;
                            v58 = ((uint32_t)v58 + 1) & v57;
                        }
                        v62 = ctz32(v61);
                        v63 = v55 + 8;
                        *(uint8_t *)(v59 + v62) = (uint8_t)v56 & 0x7f;
                        v64 = v59 + v62 * 40;
                        *(uint32_u *)(v64 + 16) = *(uint32_u *)v55;
                        v65 = v55 + 24;
                        *(uint128_u *)(v64 + 24) = *(uint128_u *)v63;
                        *(uint128_u *)v63 = 0;
                        *(uint128_u *)(v64 + 40) = *(uint128_u *)v65;
                        *(uint128_u *)v65 = 0;
                        *(uint8_t *)v53 = 128;
                        sub_1403c9020(v65);
                        sub_1403c9020(v63);
                    continue_b27:
                        v52 = v52 + 1;
                    } while (v52 != 16);
                    v50 = v50 + 656;
                } while ((uint64_t)v50 != v49);
            }
            if (v10 != NULL) {
                sub_144d9c130(v10);
            }
        }
    break_b39:
        v66 = v10 + v27 * 656;
        v67 = v66 + v28 * 40;
        v68 = v67 + 24;
        sub_1403c9020(v68);
        v69 = v67 + 40;
        *(uint128_u *)v68 = *(uint128_t *)local_298;
        *(uint128_t *)local_298 = 0;
        sub_1403c9020(v69);
        *(uint128_u *)v69 = local_288;
        local_288 = 0;
        sub_1403c9020(&local_288);
        sub_1403c9020(local_298);
        return ((uint64_t)v66 & 0xffffffffffffff00) | 1;
    }
    if (v1 != 567) {
        return 0;
    }
    *(uint128_t *)local_178 = 0;
    *(uint32_u *)&local_178[120] = 0;
    *(uint32_u *)&local_178[123] = 0;
    v70 = sub_14598b9b0(a2, local_178);
    v71 = v70;
    if ((uint8_t)v70 == 0) {
        return v71;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v72);
    *(uint32_u *)local_298 = v72;
    sub_142581760(&g_1491658f8, local_278, local_298);
    v73 = *(uint32_u *)&local_278[12];
    if (*(uint8_t *)&local_278[16] == 0) {
        v74 = v73 >> 4;
        v75 = v73 & 0xf;
        v76 = *(ptr_u *)local_278;
    } else {
        v76 = *(ptr_u *)local_278;
        v77 = v73 & 0xf;
        v74 = v73 >> 4;
        v78 = (v77 << 7) + ((uint64_t)v77 << 3) + (v74 * 2192 + (uint64_t)v76);
        *(uint32_u *)(v78 + 16) = v72;
        *(uint128_u *)(v78 + 24) = 0;
        *(uint32_u *)(v78 + 144) = 0;
        *(uint32_u *)(v78 + 147) = 0;
        v75 = v77;
    }
    v79 = *(v256_u *)local_178;
    v80 = *(v256_u *)&local_178[32];
    v81 = *(v256_u *)&local_178[64];
    v82 = (uint32_t)(((uint32_t)v75 << 7) + (v75 << 3)) + (v74 * 2192 + (uint64_t)v76);
    *(v256_u *)(v82 + 120) = *(v256_u *)&local_178[96];
    *(v256_u *)(v82 + 88) = v81;
    *(v256_u *)(v82 + 56) = v80;
    *(v256_u *)(v82 + 24) = v79;
    sub_142581760(&g_1491658f8, local_278, local_298);
    v83 = *(uint32_u *)&local_278[12];
    if (*(uint8_t *)&local_278[16] == 0) {
        v84 = v83 >> 4;
        v85 = v83 & 0xf;
        v86 = *(ptr_u *)local_278;
    } else {
        v86 = *(ptr_u *)local_278;
        v87 = v83 & 0xf;
        v84 = v83 >> 4;
        v88 = (v87 << 7) + ((uint64_t)v87 << 3) + (v84 * 2192 + (uint64_t)v86);
        *(uint32_u *)(v88 + 16) = v72;
        *(uint128_u *)(v88 + 24) = 0;
        *(uint32_u *)(v88 + 144) = 0;
        *(uint32_u *)(v88 + 147) = 0;
        v85 = v87;
    }
    v89 = *(ptr_u *)(v86 + v84 * 2192 + (uint32_t)(((uint32_t)v85 << 7) + (v85 << 3)) + 24);
    v90 = v89->f0x0_32;
    v91 = (void *)v89->f0x8_64;
    v92 = v90 << 4;
    if (v92 == 0) {
        v93 = 0;
    } else {
        v93 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v91 + (uint64_t)(v93 >> 4) * 272 + (v93 & 0xf)))) break;
            v94 = v93 + 1;
            if (v92 == v94) {
                v93 = v92;
                break;
            }
            v93 = v94;
        }
    }
    v95 = (uint64_t)(v93 >> 4) * 272 + (uint8_t)(v93 << 4) + 16;
    if (v95 >= (uint64_t)(v90 & 0xfffffff) * 272 + 16) {
        return v71;
    }
    v96 = v91 + v95;
    do {
        sub_144fc1290(0, v96->f0x8_64);
        if (v93 == v92) {
            v97 = v92;
            goto continue_b71;
        }
        v97 = v93 + 1;
        for (;;) {
            v98 = v97 == v92;
            if (v97 >= v92) {
                if (v98) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v91 + (uint64_t)(v97 >> 4) * 272 + (v97 & 0xf)))) goto continue_b71;
            v97 = v97 + 1;
        }
        v97 = v92;
    continue_b71:
        v96 = v91 + (uint64_t)(v97 >> 4) * 272 + ((v97 & 0xf) << 4) + 16;
        v93 = v97;
    } while ((uint64_t)v96 < v89->f0x8_64 + (uint64_t)(v89->f0x0_32 & 0xfffffff) * 272 + 16);
    return v71;
}

void sub_1419f2b20(uint64_t a1, void *a2)
{
    uint64_t v1, v2, v3;
    uint8_t local_110[24];
    uint8_t local_f8[15];
    uint8_t local_e9[89];
    uint8_t local_90[15];
    uint8_t local_81[89];

    if (*(int32_u *)&g_14764a7a0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14764a7a0);
        if (*(uint32_u *)&g_14764a7a0 == -1) {
            *(uint64_u *)&g_14764a788 = 127;
            *(uint64_u *)&g_14764a780 = 0xffffffff00000000;
            *(uint32_u *)&g_14764a790 = 0;
            *(uint32_u *)&g_14764a79c = 1000;
            sub_1455db934(&g_14764a7a0);
        }
    }
    if (*(int32_u *)&g_14764a7c8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14764a7c8);
        if (*(uint32_u *)&g_14764a7c8 == -1) {
            *(uint64_u *)&g_14764a7b0 = 127;
            *(uint64_u *)&g_14764a7a8 = 0xffffffff00000000;
            *(uint32_u *)&g_14764a7b8 = 0;
            *(uint32_u *)&g_14764a7c4 = 1000;
            sub_1455db934(&g_14764a7c8);
        }
    }
    v1 = (uint64_t)local_e9 & 0xfffffffffffffff0;
    if (v1 != 0) {
        *(uint64_u *)v1 = a1;
    }
    *(ptr_u *)&local_e9[65] = (void *)sub_142580a80;
    *(ptr_u *)&local_e9[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_e9[81] = (void *)sub_140004380;
    sub_141f8a920(local_110);
    *(uint128_u *)&local_81[65] = 0;
    *(uint64_u *)&local_81[81] = 0;
    sub_141b7abe0(local_110, a2, local_f8, local_90, 1, 32);
    v2 = *(uint64_u *)&local_81[81];
    if (v2 != 0) {
        ((fn_t)v2)((uint64_t)local_81 & 0xfffffffffffffff0);
    }
    v3 = *(uint64_u *)&local_e9[81];
    if (v3 != 0) {
        ((fn_t)v3)(v1);
    }
    return;
}
