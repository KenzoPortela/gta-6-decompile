#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f26a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/script/script_14080cea0.h"
#include "americas/src/sub_story/game/camera/camera_1453eb190.h"

void sub_1423f26a0(void *a1, void *a2)
{
    int64_t v1, v2, v4;
    struct s_1423f26a0_32 *v3;
    int32_t v5, v6, v7;
    uint8_t local_b98[2032];
    uint8_t local_3a8[132];
    uint8_t local_318[132];
    uint8_t local_288[384];
    uint8_t local_108[184];

    v1 = ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 4) * 3770881385233444253;
    v2 = v1 >> 1;
    if (v2 < 1) {
        return;
    }
    v3 = a1 + v2 * 2896 - 48;
    v4 = v2 - 1;
    do {
        memcpy(local_b98, (void *)v3 - 2848, 2016);
        *(uint128_t *)&local_b98[2016] = *(uint128_t *)((void *)v3 - 832);
        *(v256_u *)&local_3a8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_3a8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_3a8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_3a8 = v256(0, 0, 0, 0);
        v5 = *(uint32_u *)((void *)v3 - 688);
        *(uint32_u *)&local_3a8[128] = v5;
        if (v5 != 0) {
            memcpy(local_3a8, (void *)v3 - 816, (int64_t)v5 << 5);
        }
        *(v256_u *)&local_318[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_318[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_318[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_318 = v256(0, 0, 0, 0);
        v6 = *(uint32_u *)((void *)v3 - 544);
        *(uint32_u *)&local_318[128] = v6;
        if (v6 != 0) {
            memcpy(local_318, (void *)v3 - 672, (int64_t)v6 << 5);
        }
        memcpy(local_288, (void *)v3 - 528, 384);
        v7 = *(uint32_u *)((void *)v3 - 16);
        *(uint32_u *)&local_108[128] = v7;
        if (v7 != 0) {
            memcpy(local_108, (void *)v3 - 144, (int64_t)v7 << 4);
        }
        *(uint64_u *)&local_108[176] = v3->f0x20_64;
        *(v256_u *)&local_108[144] = *(v256_u *)v3;
        sub_1423f3d80(a1, v4, v1, local_b98);
        v3 = (void *)v3 - 2896;
        v4 = v4 - 1;
    } while (v4 != -1);
    return;
}

void sub_1423f2860(struct s_1423f2860_0 *a1, void *a2)
{
    void *v1, *v2, *v3, *v4, *v6, *v7, *v9, *v10, *v12, *v13, *v14, *v19, *v23, *v27;
    int32_t v5, v8, v11, v17, v21, v25;
    v256_t v15;
    int64_t v16;
    uint64_t v18, v20, v22, v24, v26, v28;
    uint64_t local_ba0;
    uint8_t local_b98[2032];
    uint8_t local_3a8[132];
    uint8_t local_318[132];
    uint8_t local_288[384];
    uint8_t local_108[184];

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 2897) {
        return;
    }
    v1 = a2 - 2896;
    memcpy(local_b98, v1, 2016);
    v2 = a2 - 880;
    v3 = a2 - 864;
    *(uint128_t *)&local_b98[2016] = *(uint128_t *)v2;
    *(v256_u *)&local_3a8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3a8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3a8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_3a8 = v256(0, 0, 0, 0);
    v4 = a2 - 736;
    v5 = *(uint32_u *)v4;
    *(uint32_u *)&local_3a8[128] = v5;
    if (v5 != 0) {
        memcpy(local_3a8, v3, (int64_t)v5 << 5);
    }
    *(v256_u *)&local_318[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_318[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_318[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_318 = v256(0, 0, 0, 0);
    v6 = a2 - 720;
    v7 = a2 - 592;
    v8 = *(uint32_u *)v7;
    *(uint32_u *)&local_318[128] = v8;
    if (v8 != 0) {
        memcpy(local_318, v6, (int64_t)v8 << 5);
    }
    v9 = a2 - 576;
    local_ba0 = (uint64_t)v9;
    memcpy(local_288, v9, 384);
    v10 = a2 - 64;
    v11 = *(uint32_u *)v10;
    v12 = a2 - 192;
    *(uint32_u *)&local_108[128] = v11;
    if (v11 != 0) {
        memcpy(local_108, v12, (int64_t)v11 << 4);
    }
    v13 = a2 - 16;
    v14 = a2 - 48;
    *(uint64_u *)&local_108[176] = *(uint64_u *)v13;
    *(v256_u *)&local_108[144] = *(v256_u *)v14;
    memcpy(v1, a1, 1392);
    *(uint128_t *)(a2 - 1504) = *(uint128_t *)((void *)a1 + 1392);
    v15 = *(v256_u *)((void *)a1 + 1408);
    *(v256_u *)(a2 - 1456) = *(v256_u *)((void *)a1 + 1440);
    *(v256_u *)(a2 - 1488) = v15;
    *(uint128_t *)(a2 - 1424) = *(uint128_t *)((void *)a1 + 1472);
    memcpy(a2 - 1408, (void *)a1 + 1488, 528);
    v16 = (uint64_t)v1 - (uint64_t)a1;
    *(uint128_t *)v2 = *(uint128_t *)((void *)a1 + 2016);
    if (v1 == a1) {
        memcpy(local_ba0, (void *)a1 + 2320, 384);
    } else {
        v17 = a1->f0x870_32;
        *(uint32_u *)v4 = v17;
        if (v17 != 0) {
            v18 = (int64_t)v17 << 5;
            v19 = (void *)a1 + 2032;
            v20 = 0;
            do {
                *(v256_u *)(v3 + v20) = *(v256_u *)(v19 + v20);
                v20 = v20 + 32;
            } while (v18 != v20);
        }
        v21 = a1->f0x900_32;
        *(uint32_u *)v7 = v21;
        if (v21 != 0) {
            v22 = (int64_t)v21 << 5;
            v23 = (void *)a1 + 2176;
            v24 = 0;
            do {
                *(v256_u *)(v6 + v24) = *(v256_u *)(v23 + v24);
                v24 = v24 + 32;
            } while (v22 != v24);
        }
        memcpy(local_ba0, (void *)a1 + 2320, 384);
        v25 = a1->f0xb10_32;
        *(uint32_u *)v10 = v25;
        if (v25 != 0) {
            v26 = (int64_t)v25 << 4;
            v27 = (void *)a1 + 2704;
            v28 = 0;
            do {
                *(uint128_t *)(v12 + v28) = *(uint128_t *)(v27 + v28);
                v28 = v28 + 16;
            } while (v26 != v28);
        }
    }
    *(uint64_u *)v13 = a1->f0xb40_64;
    *(v256_u *)v14 = *(v256_u *)((void *)a1 + 2848);
    sub_1423f3d80(a1, 0, (v16 >> 4) * 3770881385233444253, local_b98);
    return;
}

void sub_1423f2b90(uint64_t a1, struct s_1423f2b90_1 *a2, void *a3)
{
    void *v1, *v10, *v11, *v13, *v15, *v17, *v18, *v19, *v20, *v22, *v23, *v36, *v37, *v39, *v40, *v42,
        *v43, *v45, *v47, *v48, *v50, *v51, *v53, *v54, *v55, *v62, *v66, *v67, *v68, *v69, *v71, *v77,
        *v78, *v82, *v83, *v84, *v86, *v87, *v88, *v90, *v91, *v92, *v94, *v95, *v97, *v98, *v100, *v101,
        *v103, *v104, *v105, *v106, *v110, *v114, *v115, *v116, *v120, *v121, *v122, *v123, *v124, *v126,
        *v132;
    uint64_t v2, v3, v5, v7, v8, v9, v12, v14, v16, v21, v24, v25, v26, v27, v28, v31, v32, v34, v35,
        v57, v58, v60, v61, v64, v65, v76, v79, v80, v108, v109, v112, v113, v118, v119;
    struct s_1423f2b90_32 *v4, *v29, *v81, *v133;
    struct s_1423f2b90_34 *v6;
    struct s_1423f2b90_35 *v30, *v33;
    int32_t v38, v41, v44, v56, v59, v63, v72, v73, v74, v85, v89, v93, v107, v111, v117, v127, v128,
        v129;
    struct s_1423f2b90_36 *v46;
    uint128_t v49, v99;
    v256_t v52, v70, v102, v125;
    struct s_1423f2b90_37 *v75;
    struct s_1423f2b90_38 *v96;
    struct s_1423f2b90_39 *v130;
    struct s_1423f2b90_40 *v131;
    uint64_t local_c18;
    uint64_t local_c10;
    uint64_t local_c08;
    uint64_t local_c00;
    uint64_t local_bf8;
    uint64_t local_bf0;
    uint64_t local_be8;
    uint64_t local_be0;
    uint64_t local_bd8;
    uint64_t local_bd0;
    uint64_t local_bc8;
    uint64_t local_bc0;
    uint64_t local_bb8;
    uint64_t local_bb0;
    uint64_t local_ba8;
    uint64_t local_ba0;
    uint8_t local_b98[132];
    uint8_t local_b08[132];
    uint8_t local_a78[384];
    uint8_t local_8f8[132];
    uint8_t local_868[48];
    uint8_t local_838[1392];
    uint8_t local_2c8[16];
    uint8_t local_2b8[64];
    uint8_t local_278[16];
    uint8_t local_268[528];
    uint8_t local_58[24];

    v1 = a3 - 2896;
    local_ba8 = a1;
    local_c10 = (uint64_t)a3;
    local_c18 = (uint64_t)a2;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4) * 3770881385233444253) >> 1) * 2896;
    v4 = (void *)a2 + v3;
    if ((int64_t)v2 < 115841) {
        v5 = v4->f0x708_64;
        if ((uint8_t)sub_1453eb190(v5, a2->f0x708_64) != 0) {
            sub_1423f3900(v4, local_c18);
            v5 = v4->f0x708_64;
        }
        if ((uint8_t)sub_1453eb190(*(uint64_u *)(a3 - 1096), v5) == 0) goto L_b26;
        sub_1423f3900(v1, v4);
        v6 = (struct s_1423f2b90_34 *)local_c18;
        v7 = v4->f0x708_64;
    } else {
        v8 = ((v2 >> 4) * 0x3454dca410f8ed9d + 1) >> 3;
        v9 = v8 * 2896;
        v10 = (void *)a2 + v9;
        v11 = v10 + 1800;
        v12 = *(uint64_u *)v11;
        v13 = (void *)a2 + v8 * 5792;
        if ((uint8_t)sub_1453eb190(v12, a2->f0x708_64) != 0) {
            sub_1423f3900(v10, local_c18);
            v12 = *(uint64_u *)v11;
        }
        if ((uint8_t)sub_1453eb190(*(uint64_u *)(v13 + 1800), v12) != 0) {
            sub_1423f3900(v13, v10);
            if ((uint8_t)sub_1453eb190(*(uint64_u *)v11, *(uint64_u *)(local_c18 + 1800)) != 0) {
                sub_1423f3900(v10, local_c18);
            }
        }
        local_c00 = (uint64_t)v10;
        v14 = v4->f0x708_64;
        v15 = (void *)v4 + v9;
        v16 = v8 * 0xfffffffffffff4b0;
        v17 = (void *)v4 + v16;
        v18 = v17 + 1800;
        if ((uint8_t)sub_1453eb190(v14, *(uint64_u *)v18) != 0) {
            sub_1423f3900(v4, v17);
            v14 = v4->f0x708_64;
        }
        if ((uint8_t)sub_1453eb190(*(uint64_u *)(v15 + 1800), v14) != 0) {
            sub_1423f3900(v15, v4);
            if ((uint8_t)sub_1453eb190(v4->f0x708_64, *(uint64_u *)v18) != 0) {
                sub_1423f3900(v4, v17);
            }
        }
        v19 = v1 + v16;
        v20 = v19 + 1800;
        v21 = *(uint64_u *)v20;
        v22 = v1 + v8 * 0xffffffffffffe960;
        v23 = v22 + 1800;
        if ((uint8_t)sub_1453eb190(v21, *(uint64_u *)v23) != 0) {
            sub_1423f3900(v19, v22);
            v21 = *(uint64_u *)v20;
        }
        v24 = sub_1453eb190(*(uint64_u *)(local_c10 - 1096), v21);
        v6 = (struct s_1423f2b90_34 *)local_c00;
        if ((uint8_t)v24 != 0) {
            sub_1423f3900(v1, v19);
            if ((uint8_t)sub_1453eb190(*(uint64_u *)v20, *(uint64_u *)v23) != 0) {
                sub_1423f3900(v19, v22);
            }
        }
        v25 = v4->f0x708_64;
        if ((uint8_t)sub_1453eb190(v25, v6->f0x708_64) != 0) {
            sub_1423f3900(v4, v6);
            v25 = v4->f0x708_64;
        }
        v26 = sub_1453eb190(*(uint64_u *)v20, v25);
        a3 = (void *)local_c10;
        if ((uint8_t)v26 == 0) goto L_b26;
        sub_1423f3900(v19, v4);
        v7 = v4->f0x708_64;
    }
    if ((uint8_t)sub_1453eb190(v7, v6->f0x708_64) != 0) {
        sub_1423f3900(v4, v6);
    }
L_b26:
    while ((uint64_t)v4 > local_c18) {
        v27 = *(uint64_u *)((void *)v4 - 1096);
        v28 = v4->f0x708_64;
        if ((uint8_t)sub_1453eb190(v27, v28) != 0) break;
        v29 = (void *)v4 - 2896;
        if ((uint8_t)sub_1453eb190(v28, v27) != 0) break;
        v4 = v29;
    }
    v30 = (struct s_1423f2b90_35 *)(v3 + (local_c18 + 2896));
    while ((uint64_t)v30 < (uint64_t)a3) {
        v31 = v30->f0x708_64;
        v32 = v4->f0x708_64;
        if ((uint8_t)sub_1453eb190(v31, v32) != 0) break;
        if ((uint8_t)sub_1453eb190(v32, v31) != 0) break;
        v30 = (void *)v30 + 2896;
    }
    local_c08 = (uint64_t)v4;
    local_c00 = (uint64_t)local_58;
    local_bd8 = (uint64_t)local_a78;
    local_be0 = (uint64_t)local_868;
    local_bb0 = (uint64_t)local_2c8;
    local_bb8 = (uint64_t)local_2b8;
    local_bc0 = (uint64_t)local_278;
    local_bc8 = (uint64_t)local_268;
    local_be8 = (uint64_t)local_b08;
    local_bf8 = (uint64_t)local_8f8;
    v33 = v30;
    for (;;) {
        if ((uint64_t)v30 < (uint64_t)a3) {
            v34 = v4->f0x708_64;
            v35 = v30->f0x708_64;
            if ((uint8_t)sub_1453eb190(v34, v35) == 0) {
                if ((uint8_t)sub_1453eb190(v35, v34) != 0) goto L_b62;
                if (v33 != v30) {
                    memcpy(local_838, v33, 2016);
                    v36 = (void *)v33 + 2016;
                    v37 = (void *)v33 + 2032;
                    *(uint128_t *)local_c00 = *(uint128_t *)v36;
                    *(v256_u *)&local_b98[96] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_b98[64] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_b98[32] = v256(0, 0, 0, 0);
                    *(v256_u *)local_b98 = v256(0, 0, 0, 0);
                    v38 = v33->f0x870_32;
                    *(uint32_u *)&local_b98[128] = v38;
                    if (v38 != 0) {
                        memcpy(local_b98, v37, (int64_t)v38 << 5);
                    }
                    v39 = (void *)local_be8;
                    v40 = (void *)v33 + 2176;
                    *(v256_u *)(v39 + 96) = v256(0, 0, 0, 0);
                    *(v256_u *)(v39 + 64) = v256(0, 0, 0, 0);
                    *(v256_u *)(v39 + 32) = v256(0, 0, 0, 0);
                    *(v256_u *)v39 = v256(0, 0, 0, 0);
                    v41 = v33->f0x900_32;
                    *(uint32_u *)&local_b08[128] = v41;
                    if (v41 != 0) {
                        memcpy(v39, v40, (int64_t)v41 << 5);
                    }
                    v42 = (void *)local_bd8;
                    v43 = (void *)v33 + 2320;
                    local_bd0 = (uint64_t)v43;
                    memcpy(v42, v43, 384);
                    v44 = v33->f0xb10_32;
                    v45 = (void *)v33 + 2704;
                    *(uint32_u *)&local_8f8[128] = v44;
                    if (v44 != 0) {
                        memcpy(local_bf8, v45, (int64_t)v44 << 4);
                    }
                    v46 = (struct s_1423f2b90_36 *)local_be0;
                    v46->f0x20_64 = v33->f0xb40_64;
                    v47 = (void *)v33 + 2848;
                    *(v256_u *)v46 = *(v256_u *)v47;
                    memcpy(v33, v30, 1392);
                    v48 = (void *)v30 + 1392;
                    v49 = *(uint128_t *)v48;
                    v50 = (void *)v30 + 1488;
                    local_bf0 = (uint64_t)v50;
                    *(uint128_t *)((void *)v33 + 1392) = v49;
                    v51 = (void *)v30 + 1408;
                    v52 = *(v256_u *)v51;
                    v53 = (void *)v30 + 1440;
                    *(v256_u *)((void *)v33 + 1440) = *(v256_u *)v53;
                    *(v256_u *)((void *)v33 + 1408) = v52;
                    v54 = (void *)v30 + 1472;
                    *(uint128_t *)((void *)v33 + 1472) = *(uint128_t *)v54;
                    memcpy((void *)v33 + 1488, v50, 528);
                    v55 = (void *)v30 + 2016;
                    *(uint128_t *)v36 = *(uint128_t *)v55;
                    v56 = v30->f0x870_32;
                    v33->f0x870_32 = v56;
                    if (v56 != 0) {
                        v57 = (int64_t)v56 << 5;
                        v58 = 0;
                        do {
                            *(v256_u *)(v37 + v58) = *(v256_u *)((void *)v30 + v58 + 2032);
                            v58 = v58 + 32;
                        } while (v57 != v58);
                    }
                    v59 = v30->f0x900_32;
                    v33->f0x900_32 = v59;
                    if (v59 != 0) {
                        v60 = (int64_t)v59 << 5;
                        v61 = 0;
                        do {
                            *(v256_u *)(v40 + v61) = *(v256_u *)((void *)v30 + v61 + 2176);
                            v61 = v61 + 32;
                        } while (v60 != v61);
                    }
                    v62 = (void *)v30 + 2320;
                    memcpy(local_bd0, v62, 384);
                    v63 = v30->f0xb10_32;
                    v33->f0xb10_32 = v63;
                    if (v63 != 0) {
                        v64 = (int64_t)v63 << 4;
                        v65 = 0;
                        do {
                            *(uint128_t *)(v45 + v65) = *(uint128_t *)((void *)v30 + v65 + 2704);
                            v65 = v65 + 16;
                        } while (v64 != v65);
                    }
                    v33->f0xb40_64 = v30->f0xb40_64;
                    v66 = (void *)v30 + 2848;
                    *(v256_u *)v47 = *(v256_u *)v66;
                    memcpy(v30, local_838, 1392);
                    v67 = (void *)local_bf0;
                    v68 = (void *)local_bc8;
                    v69 = (void *)local_bb8;
                    *(uint128_t *)v48 = *(uint128_t *)local_bb0;
                    v70 = *(v256_u *)v69;
                    v71 = (void *)local_bc0;
                    *(v256_u *)v53 = *(v256_u *)(v69 + 32);
                    *(v256_u *)v51 = v70;
                    *(uint128_t *)v54 = *(uint128_t *)v71;
                    memcpy(v67, v68, 528);
                    *(uint128_t *)v55 = *(uint128_t *)local_c00;
                    v72 = *(uint32_u *)&local_b98[128];
                    v30->f0x870_32 = v72;
                    if (v72 != 0) {
                        memcpy((void *)v30 + 2032, local_b98, (int64_t)v72 << 5);
                    }
                    v73 = *(uint32_u *)&local_b08[128];
                    a3 = (void *)local_c10;
                    v30->f0x900_32 = v73;
                    if (v73 != 0) {
                        memcpy((void *)v30 + 2176, local_be8, (int64_t)v73 << 5);
                    }
                    memcpy(v62, local_bd8, 384);
                    v74 = *(uint32_u *)&local_8f8[128];
                    v30->f0xb10_32 = v74;
                    if (v74 != 0) {
                        memcpy((void *)v30 + 2704, local_bf8, (int64_t)v74 << 4);
                    }
                    v75 = (struct s_1423f2b90_37 *)local_be0;
                    v30->f0xb40_64 = v75->f0x20_64;
                    *(v256_u *)v66 = *(v256_u *)v75;
                }
                v33 = (void *)v33 + 2896;
            }
            v30 = (void *)v30 + 2896;
            continue;
        }
    L_b62:
        v76 = local_c18;
        v77 = (void *)local_c08;
        if ((uint64_t)v77 <= v76) {
            v78 = v77;
        } else {
            local_ba0 = (uint64_t)v33;
            do {
                v79 = v4->f0x708_64;
                v78 = v77 - 2896;
                v80 = *(uint64_u *)(v77 - 1096);
                if ((uint8_t)sub_1453eb190(v80, v79) == 0) {
                    if ((uint8_t)sub_1453eb190(v79, v80) != 0) {
                        v78 = v77;
                        goto L_b94;
                    }
                    v81 = (void *)v4 - 2896;
                    if (v4 == v77) {
                        v4 = v81;
                        goto continue_b90;
                    }
                    memcpy(local_838, v81, 2016);
                    v82 = (void *)v4 - 880;
                    v83 = (void *)v4 - 864;
                    *(uint128_t *)local_c00 = *(uint128_t *)v82;
                    *(v256_u *)&local_b98[96] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_b98[64] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_b98[32] = v256(0, 0, 0, 0);
                    *(v256_u *)local_b98 = v256(0, 0, 0, 0);
                    v84 = (void *)v4 - 736;
                    v85 = *(uint32_u *)v84;
                    *(uint32_u *)&local_b98[128] = v85;
                    if (v85 != 0) {
                        memcpy(local_b98, v83, (int64_t)v85 << 5);
                    }
                    v86 = (void *)local_be8;
                    v87 = (void *)v4 - 720;
                    local_bf0 = (uint64_t)v81;
                    *(v256_u *)(v86 + 96) = v256(0, 0, 0, 0);
                    *(v256_u *)(v86 + 64) = v256(0, 0, 0, 0);
                    *(v256_u *)(v86 + 32) = v256(0, 0, 0, 0);
                    *(v256_u *)v86 = v256(0, 0, 0, 0);
                    v88 = (void *)v4 - 592;
                    v89 = *(uint32_u *)v88;
                    *(uint32_u *)&local_b08[128] = v89;
                    if (v89 != 0) {
                        memcpy(v86, v87, (int64_t)v89 << 5);
                    }
                    v90 = (void *)local_bd8;
                    v91 = (void *)v4 - 576;
                    local_c08 = (uint64_t)v91;
                    memcpy(v90, v91, 384);
                    v92 = (void *)v4 - 64;
                    v93 = *(uint32_u *)v92;
                    v94 = (void *)v4 - 192;
                    *(uint32_u *)&local_8f8[128] = v93;
                    if (v93 != 0) {
                        memcpy(local_bf8, v94, (int64_t)v93 << 4);
                    }
                    v95 = (void *)v4 - 16;
                    v96 = (struct s_1423f2b90_38 *)local_be0;
                    v96->f0x20_64 = *(uint64_u *)v95;
                    v97 = (void *)v4 - 48;
                    *(v256_u *)v96 = *(v256_u *)v97;
                    memcpy(local_bf0, v78, 1392);
                    v98 = v77 - 1504;
                    v99 = *(uint128_t *)v98;
                    v100 = v77 - 1408;
                    local_bd0 = (uint64_t)v100;
                    *(uint128_t *)((void *)v4 - 1504) = v99;
                    v101 = v77 - 1488;
                    v102 = *(v256_u *)v101;
                    v103 = v77 - 1456;
                    *(v256_u *)((void *)v4 - 1456) = *(v256_u *)v103;
                    *(v256_u *)((void *)v4 - 1488) = v102;
                    v104 = v77 - 1424;
                    *(uint128_t *)((void *)v4 - 1424) = *(uint128_t *)v104;
                    memcpy((void *)v4 - 1408, v100, 528);
                    v105 = v77 - 880;
                    *(uint128_t *)v82 = *(uint128_t *)v105;
                    v106 = v77 - 736;
                    v107 = *(uint32_u *)v106;
                    *(uint32_u *)v84 = v107;
                    if (v107 != 0) {
                        v108 = (int64_t)v107 << 5;
                        v109 = 0;
                        do {
                            *(v256_u *)(v83 + v109) = *(v256_u *)(v77 + v109 - 864);
                            v109 = v109 + 32;
                        } while (v108 != v109);
                    }
                    v110 = v77 - 592;
                    v111 = *(uint32_u *)v110;
                    *(uint32_u *)v88 = v111;
                    if (v111 != 0) {
                        v112 = (int64_t)v111 << 5;
                        v113 = 0;
                        do {
                            *(v256_u *)(v87 + v113) = *(v256_u *)(v77 + v113 - 720);
                            v113 = v113 + 32;
                        } while (v112 != v113);
                    }
                    v114 = (void *)local_c08;
                    v115 = v77 - 576;
                    local_c08 = (uint64_t)v115;
                    memcpy(v114, v115, 384);
                    v116 = v77 - 64;
                    v117 = *(uint32_u *)v116;
                    *(uint32_u *)v92 = v117;
                    if (v117 != 0) {
                        v118 = (int64_t)v117 << 4;
                        v119 = 0;
                        do {
                            *(uint128_t *)(v94 + v119) = *(uint128_t *)(v77 + v119 - 192);
                            v119 = v119 + 16;
                        } while (v118 != v119);
                    }
                    v120 = v77 - 16;
                    *(uint64_u *)v95 = *(uint64_u *)v120;
                    v121 = v77 - 48;
                    *(v256_u *)v97 = *(v256_u *)v121;
                    memcpy(v78, local_838, 1392);
                    v122 = (void *)local_bd0;
                    v123 = (void *)local_bc8;
                    v124 = (void *)local_bb8;
                    *(uint128_t *)v98 = *(uint128_t *)local_bb0;
                    v125 = *(v256_u *)v124;
                    v126 = (void *)local_bc0;
                    *(v256_u *)v103 = *(v256_u *)(v124 + 32);
                    *(v256_u *)v101 = v125;
                    *(uint128_t *)v104 = *(uint128_t *)v126;
                    memcpy(v122, v123, 528);
                    *(uint128_t *)v105 = *(uint128_t *)local_c00;
                    v127 = *(uint32_u *)&local_b98[128];
                    *(uint32_u *)v106 = v127;
                    if (v127 != 0) {
                        memcpy(v77 - 864, local_b98, (int64_t)v127 << 5);
                    }
                    v128 = *(uint32_u *)&local_b08[128];
                    v76 = local_c18;
                    v33 = (struct s_1423f2b90_35 *)local_ba0;
                    v4 = (struct s_1423f2b90_32 *)local_bf0;
                    *(uint32_u *)v110 = v128;
                    if (v128 != 0) {
                        memcpy(v77 - 720, local_be8, (int64_t)v128 << 5);
                    }
                    memcpy(local_c08, local_bd8, 384);
                    v129 = *(uint32_u *)&local_8f8[128];
                    *(uint32_u *)v116 = v129;
                    if (v129 != 0) {
                        memcpy(v77 - 192, local_bf8, (int64_t)v129 << 4);
                    }
                    v130 = (struct s_1423f2b90_39 *)local_be0;
                    *(uint64_u *)v120 = v130->f0x20_64;
                    *(v256_u *)v121 = *(v256_u *)v130;
                }
            continue_b90:
                v77 = v78;
            } while ((uint64_t)v77 > v76);
        }
    L_b94:
        if ((uint64_t)v30 == local_c10 && (uint64_t)v78 == v76) {
            v131 = (struct s_1423f2b90_40 *)local_ba8;
            v131->f0x0_64 = (uint64_t)v4;
            v131->f0x8_64 = (uint64_t)v33;
            return;
        }
        if ((uint64_t)v78 == v76) {
            if (v33 != v30) {
                sub_1423f3900(v4, v33);
            }
            v33 = (void *)v33 + 2896;
            sub_1423f3900(v4, v30);
            local_c08 = v76;
            v30 = (void *)v30 + 2896;
            a3 = (void *)local_c10;
            v4 = (void *)v4 + 2896;
        } else {
            v132 = v78 - 2896;
            local_c08 = (uint64_t)v132;
            if ((uint64_t)v30 == local_c10) {
                v133 = (void *)v4 - 2896;
                if (v78 != v4) {
                    sub_1423f3900(local_c08, v133);
                }
                v33 = (void *)v33 - 2896;
                sub_1423f3900(v133, v33);
                a3 = (void *)local_c10;
                v4 = v133;
            } else {
                sub_1423f3900(v30, v132);
                v30 = (void *)v30 + 2896;
                a3 = (void *)local_c10;
            }
        }
    }
}

uint64_t sub_1423f3900(struct s_1423f3900_0 *a1, struct s_1423f3900_1 *a2)
{
    void *v1, *v2, *v4, *v6, *v8, *v9, *v10, *v12, *v13, *v14, *v16, *v18, *v21, *v25, *v29, *v31, *v32,
        *v33;
    int32_t v3, v5, v7, v19, v23, v27, v35, v36, v37;
    uint128_t v11, v17;
    v256_t v15, v34;
    uint64_t v20, v22, v24, v26, v28, v30, v38;
    uint64_t local_bc8;
    uint64_t local_bc0;
    uint64_t local_bb8;
    uint64_t local_bb0;
    uint64_t local_ba8;
    uint64_t local_ba0;
    uint8_t local_b98[132];
    uint8_t local_b08[132];
    uint8_t local_a78[384];
    uint8_t local_8f8[184];
    uint8_t local_838[1488];
    uint8_t local_268[544];

    memcpy(local_838, a1, 2016);
    v1 = (void *)a1 + 2016;
    v2 = (void *)a1 + 2032;
    *(uint128_t *)&local_268[528] = *(uint128_t *)v1;
    *(v256_u *)&local_b98[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b98[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b98[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_b98 = v256(0, 0, 0, 0);
    v3 = a1->f0x870_32;
    *(uint32_u *)&local_b98[128] = v3;
    if (v3 != 0) {
        memcpy(local_b98, v2, (int64_t)v3 << 5);
    }
    *(v256_u *)&local_b08[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b08[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b08[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_b08 = v256(0, 0, 0, 0);
    v4 = (void *)a1 + 2176;
    v5 = a1->f0x900_32;
    *(uint32_u *)&local_b08[128] = v5;
    if (v5 != 0) {
        memcpy(local_b08, v4, (int64_t)v5 << 5);
    }
    v6 = (void *)a1 + 2320;
    local_bc8 = (uint64_t)v6;
    memcpy(local_a78, v6, 384);
    v7 = a1->f0xb10_32;
    v8 = (void *)a1 + 2704;
    *(uint32_u *)&local_8f8[128] = v7;
    if (v7 != 0) {
        memcpy(local_8f8, v8, (int64_t)v7 << 4);
    }
    v9 = (void *)a1 + 2848;
    *(uint64_u *)&local_8f8[176] = a1->f0xb40_64;
    *(v256_u *)&local_8f8[144] = *(v256_u *)v9;
    memcpy(a1, a2, 1392);
    v10 = (void *)a2 + 1392;
    v11 = *(uint128_t *)v10;
    v12 = (void *)a2 + 1488;
    local_ba8 = (uint64_t)v10;
    v13 = (void *)a2 + 1408;
    local_bb0 = (uint64_t)v12;
    local_ba0 = (uint64_t)v13;
    v14 = (void *)a2 + 1472;
    local_bb8 = (uint64_t)v14;
    *(uint128_t *)((void *)a1 + 1392) = v11;
    v15 = *(v256_u *)v13;
    *(v256_u *)((void *)a1 + 1440) = *(v256_u *)((void *)a2 + 1440);
    *(v256_u *)((void *)a1 + 1408) = v15;
    *(uint128_t *)((void *)a1 + 1472) = *(uint128_t *)v14;
    memcpy((void *)a1 + 1488, v12, 528);
    v16 = (void *)a2 + 2016;
    v17 = *(uint128_t *)v16;
    local_bc0 = (uint64_t)v16;
    *(uint128_t *)v1 = v17;
    if ((void *)a1 == a2) {
        v18 = (void *)a2 + 2320;
        memcpy(local_bc8, v18, 384);
    } else {
        v19 = a2->f0x870_32;
        a1->f0x870_32 = v19;
        if (v19 != 0) {
            v20 = (int64_t)v19 << 5;
            v21 = (void *)a2 + 2032;
            v22 = 0;
            do {
                *(v256_u *)(v2 + v22) = *(v256_u *)(v21 + v22);
                v22 = v22 + 32;
            } while (v20 != v22);
        }
        v23 = a2->f0x900_32;
        a1->f0x900_32 = v23;
        if (v23 != 0) {
            v24 = (int64_t)v23 << 5;
            v25 = (void *)a2 + 2176;
            v26 = 0;
            do {
                *(v256_u *)(v4 + v26) = *(v256_u *)(v25 + v26);
                v26 = v26 + 32;
            } while (v24 != v26);
        }
        v18 = (void *)a2 + 2320;
        memcpy(local_bc8, v18, 384);
        v27 = a2->f0xb10_32;
        a1->f0xb10_32 = v27;
        if (v27 != 0) {
            v28 = (int64_t)v27 << 4;
            v29 = (void *)a2 + 2704;
            v30 = 0;
            do {
                *(uint128_t *)(v8 + v30) = *(uint128_t *)(v29 + v30);
                v30 = v30 + 16;
            } while (v28 != v30);
        }
    }
    a1->f0xb40_64 = a2->f0xb40_64;
    v31 = (void *)a2 + 2848;
    *(v256_u *)v9 = *(v256_u *)v31;
    memcpy(a2, local_838, 1392);
    v32 = (void *)local_bb0;
    *(uint128_t *)local_ba8 = *(uint128_t *)&local_838[1392];
    v33 = (void *)local_ba0;
    v34 = *(v256_u *)&local_838[1408];
    *(v256_u *)(v33 + 32) = *(v256_u *)&local_838[1440];
    *(v256_u *)v33 = v34;
    *(uint128_t *)local_bb8 = *(uint128_t *)&local_838[1472];
    memcpy(v32, local_268, 528);
    *(uint128_t *)local_bc0 = *(uint128_t *)&local_268[528];
    v35 = *(uint32_u *)&local_b98[128];
    a2->f0x870_32 = v35;
    if (v35 != 0) {
        memcpy((void *)a2 + 2032, local_b98, (int64_t)v35 << 5);
    }
    v36 = *(uint32_u *)&local_b08[128];
    a2->f0x900_32 = v36;
    if (v36 != 0) {
        memcpy((void *)a2 + 2176, local_b08, (int64_t)v36 << 5);
    }
    memcpy(v18, local_a78, 384);
    v37 = *(uint32_u *)&local_8f8[128];
    a2->f0xb10_32 = v37;
    if (v37 != 0) {
        memcpy((void *)a2 + 2704, local_8f8, (int64_t)v37 << 4);
    }
    v38 = *(uint64_u *)&local_8f8[176];
    a2->f0xb40_64 = v38;
    *(v256_u *)v31 = *(v256_u *)&local_8f8[144];
    return v38;
}

void sub_1423f3d80(void *a1, int64_t a2, uint64_t a3, struct s_1423f3d80_3 *a4)
{
    int64_t v1, v2, v3, v4, v6, v7, v44;
    uint64_t v5, v12, v15, v17, v20, v22, v25, v30, v33, v35, v38, v40, v43, v49, v52, v54, v57, v59,
        v62, v66, v69, v71, v74, v76, v79;
    void *v8, *v9, *v13, *v14, *v18, *v19, *v23, *v24, *v26, *v27, *v31, *v32, *v36, *v37, *v41, *v42,
        *v45, *v46, *v50, *v51, *v55, *v56, *v60, *v61, *v63, *v67, *v68, *v72, *v73, *v77, *v78;
    v256_t v10, v28, v47, v64;
    int32_t v11, v16, v21, v29, v34, v39, v48, v53, v58, v65, v70, v75;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a3 - 1;
    local_60 = (uint64_t)a4;
    local_48 = a3;
    local_58 = a2;
    local_50 = v1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = v4 << 1;
            v6 = v5 + 2;
            v7 = v5 + 1;
            v3 = (uint8_t)sub_1453eb190(*(uint64_u *)(a1 + v4 * 5792 + 7592), *(uint64_u *)(a1 + v7 * 2896 + 1800)) != 0 ? v7 : v6;
            v8 = a1 + v4 * 2896;
            v9 = a1 + v3 * 2896;
            memcpy(v8, v9, 1392);
            *(uint128_t *)(v8 + 1392) = *(uint128_t *)(v9 + 1392);
            v10 = *(v256_u *)(v9 + 1408);
            *(v256_u *)(v8 + 1440) = *(v256_u *)(v9 + 1440);
            *(v256_u *)(v8 + 1408) = v10;
            *(uint128_t *)(v8 + 1472) = *(uint128_t *)(v9 + 1472);
            memcpy(v8 + 1488, v9 + 1488, 528);
            *(uint128_t *)(v8 + 2016) = *(uint128_t *)(v9 + 2016);
            if (v4 != v3) {
                v11 = *(uint32_u *)(v9 + 2160);
                *(uint32_u *)(v8 + 2160) = v11;
                if (v11 != 0) {
                    v12 = (int64_t)v11 << 5;
                    v13 = v9 + 2032;
                    v14 = v8 + 2032;
                    v15 = 0;
                    do {
                        *(v256_u *)(v14 + v15) = *(v256_u *)(v13 + v15);
                        v15 = v15 + 32;
                    } while (v12 != v15);
                }
                v16 = *(uint32_u *)(v9 + 2304);
                *(uint32_u *)(v8 + 2304) = v16;
                if (v16 != 0) {
                    v17 = (int64_t)v16 << 5;
                    v18 = v8 + 2176;
                    v19 = v9 + 2176;
                    v20 = 0;
                    do {
                        *(v256_u *)(v18 + v20) = *(v256_u *)(v19 + v20);
                        v20 = v20 + 32;
                    } while (v17 != v20);
                }
                memcpy(v8 + 2320, v9 + 2320, 384);
                v21 = *(uint32_u *)(v9 + 2832);
                *(uint32_u *)(v8 + 2832) = v21;
                if (v21 == 0) goto continue_b13;
                v22 = (int64_t)v21 << 4;
                v23 = v8 + 2704;
                v24 = v9 + 2704;
                v25 = 0;
                do {
                    *(uint128_t *)(v23 + v25) = *(uint128_t *)(v24 + v25);
                    v25 = v25 + 16;
                } while (v22 != v25);
            } else {
                memcpy(v8 + 2320, v9 + 2320, 384);
            }
        continue_b13:
            *(uint64_u *)(v8 + 2880) = *(uint64_u *)(v9 + 2880);
            *(v256_u *)(v8 + 2848) = *(v256_u *)(v9 + 2848);
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        v26 = a1 + v2 * 2896;
        v27 = a1 + v1 * 2896;
        memcpy(v26, v27, 1392);
        *(uint128_t *)(v26 + 1392) = *(uint128_t *)(v27 + 1392);
        v28 = *(v256_u *)(v27 + 1408);
        *(v256_u *)(v26 + 1440) = *(v256_u *)(v27 + 1440);
        *(v256_u *)(v26 + 1408) = v28;
        *(uint128_t *)(v26 + 1472) = *(uint128_t *)(v27 + 1472);
        memcpy(v26 + 1488, v27 + 1488, 528);
        *(uint128_t *)(v26 + 2016) = *(uint128_t *)(v27 + 2016);
        if (v2 != v1) {
            v29 = *(uint32_u *)(v27 + 2160);
            *(uint32_u *)(v26 + 2160) = v29;
            if (v29 != 0) {
                v30 = (int64_t)v29 << 5;
                v31 = v27 + 2032;
                v32 = v26 + 2032;
                v33 = 0;
                do {
                    *(v256_u *)(v32 + v33) = *(v256_u *)(v31 + v33);
                    v33 = v33 + 32;
                } while (v30 != v33);
            }
            v34 = *(uint32_u *)(v27 + 2304);
            *(uint32_u *)(v26 + 2304) = v34;
            if (v34 != 0) {
                v35 = (int64_t)v34 << 5;
                v36 = v26 + 2176;
                v37 = v27 + 2176;
                v38 = 0;
                do {
                    *(v256_u *)(v36 + v38) = *(v256_u *)(v37 + v38);
                    v38 = v38 + 32;
                } while (v35 != v38);
            }
            memcpy(v26 + 2320, v27 + 2320, 384);
            v39 = *(uint32_u *)(v27 + 2832);
            *(uint32_u *)(v26 + 2832) = v39;
            if (v39 != 0) {
                v40 = (int64_t)v39 << 4;
                v41 = v26 + 2704;
                v42 = v27 + 2704;
                v43 = 0;
                do {
                    *(uint128_t *)(v41 + v43) = *(uint128_t *)(v42 + v43);
                    v43 = v43 + 16;
                } while (v40 != v43);
            }
        } else {
            memcpy(v26 + 2320, v27 + 2320, 384);
        }
        *(uint64_u *)(v26 + 2880) = *(uint64_u *)(v27 + 2880);
        *(v256_u *)(v26 + 2848) = *(v256_u *)(v27 + 2848);
        v3 = v1;
    }
    if (v3 <= a2) {
        v44 = v3;
    } else {
        for (;;) {
            v44 = (v3 - 1) >> 1;
            v45 = a1 + v44 * 2896;
            if ((uint8_t)sub_1453eb190(*(uint64_u *)(v45 + 1800), a4->f0x708_64) == 0) break;
            v46 = a1 + v3 * 2896;
            memcpy(v46, v45, 1392);
            *(uint128_t *)(v46 + 1392) = *(uint128_t *)(v45 + 1392);
            v47 = *(v256_u *)(v45 + 1408);
            *(v256_u *)(v46 + 1440) = *(v256_u *)(v45 + 1440);
            *(v256_u *)(v46 + 1408) = v47;
            *(uint128_t *)(v46 + 1472) = *(uint128_t *)(v45 + 1472);
            memcpy(v46 + 1488, v45 + 1488, 528);
            *(uint128_t *)(v46 + 2016) = *(uint128_t *)(v45 + 2016);
            if (v3 != v44) {
                v48 = *(uint32_u *)(v45 + 2160);
                *(uint32_u *)(v46 + 2160) = v48;
                if (v48 != 0) {
                    v49 = (int64_t)v48 << 5;
                    v50 = v45 + 2032;
                    v51 = v46 + 2032;
                    v52 = 0;
                    do {
                        *(v256_u *)(v51 + v52) = *(v256_u *)(v50 + v52);
                        v52 = v52 + 32;
                    } while (v49 != v52);
                }
                v53 = *(uint32_u *)(v45 + 2304);
                *(uint32_u *)(v46 + 2304) = v53;
                if (v53 != 0) {
                    v54 = (int64_t)v53 << 5;
                    v55 = v46 + 2176;
                    v56 = v45 + 2176;
                    v57 = 0;
                    do {
                        *(v256_u *)(v55 + v57) = *(v256_u *)(v56 + v57);
                        v57 = v57 + 32;
                    } while (v54 != v57);
                }
                memcpy(v46 + 2320, v45 + 2320, 384);
                v58 = *(uint32_u *)(v45 + 2832);
                *(uint32_u *)(v46 + 2832) = v58;
                if (v58 == 0) goto continue_b42;
                v59 = (int64_t)v58 << 4;
                v60 = v46 + 2704;
                v61 = v45 + 2704;
                v62 = 0;
                do {
                    *(uint128_t *)(v60 + v62) = *(uint128_t *)(v61 + v62);
                    v62 = v62 + 16;
                } while (v59 != v62);
            } else {
                memcpy(v46 + 2320, v45 + 2320, 384);
            }
        continue_b42:
            *(uint64_u *)(v46 + 2880) = *(uint64_u *)(v45 + 2880);
            *(v256_u *)(v46 + 2848) = *(v256_u *)(v45 + 2848);
            if (v44 <= a2) goto L_b46;
            v3 = v44;
        }
        v44 = v3;
    }
L_b46:
    v63 = a1 + v44 * 2896;
    memcpy(v63, a4, 1392);
    *(uint128_t *)(v63 + 1392) = *(uint128_t *)((void *)a4 + 1392);
    v64 = *(v256_u *)((void *)a4 + 1408);
    *(v256_u *)(v63 + 1440) = *(v256_u *)((void *)a4 + 1440);
    *(v256_u *)(v63 + 1408) = v64;
    *(uint128_t *)(v63 + 1472) = *(uint128_t *)((void *)a4 + 1472);
    memcpy(v63 + 1488, (void *)a4 + 1488, 528);
    *(uint128_t *)(v63 + 2016) = *(uint128_t *)((void *)a4 + 2016);
    if (v63 == a4) {
        memcpy(v63 + 2320, (void *)a4 + 2320, 384);
    } else {
        v65 = a4->f0x870_32;
        *(uint32_u *)(v63 + 2160) = v65;
        if (v65 != 0) {
            v66 = (int64_t)v65 << 5;
            v67 = (void *)a4 + 2032;
            v68 = v63 + 2032;
            v69 = 0;
            do {
                *(v256_u *)(v68 + v69) = *(v256_u *)(v67 + v69);
                v69 = v69 + 32;
            } while (v66 != v69);
        }
        v70 = a4->f0x900_32;
        *(uint32_u *)(v63 + 2304) = v70;
        if (v70 != 0) {
            v71 = (int64_t)v70 << 5;
            v72 = v63 + 2176;
            v73 = (void *)a4 + 2176;
            v74 = 0;
            do {
                *(v256_u *)(v72 + v74) = *(v256_u *)(v73 + v74);
                v74 = v74 + 32;
            } while (v71 != v74);
        }
        memcpy(v63 + 2320, (void *)a4 + 2320, 384);
        v75 = a4->f0xb10_32;
        *(uint32_u *)(v63 + 2832) = v75;
        if (v75 != 0) {
            v76 = (int64_t)v75 << 4;
            v77 = v63 + 2704;
            v78 = (void *)a4 + 2704;
            v79 = 0;
            do {
                *(uint128_t *)(v77 + v79) = *(uint128_t *)(v78 + v79);
                v79 = v79 + 16;
            } while (v76 != v79);
        }
    }
    *(uint64_u *)(v63 + 2880) = a4->f0xb40_64;
    *(v256_u *)(v63 + 2848) = *(v256_u *)((void *)a4 + 2848);
    return;
}
