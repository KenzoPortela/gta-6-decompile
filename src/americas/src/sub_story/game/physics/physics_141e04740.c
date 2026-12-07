#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141e04740.h"
#include "americas/src/sub_story/game/peds/peds_140a03670.h"
#include "americas/src/sub_story/game/peds/FacialFilter.h"
#include "americas/src/sub_story/game/renderer/renderer_141400f80.h"
#include "americas/src/sub_story/game/network/network_141a978c0.h"
#include "americas/src/sub_story/game/peds/peds_142d3fab0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141e04740(struct s_141e04740_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e04740_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    uint64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_14aa55320;
            v6 = *(ptr_u *)&g_14aa55318;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_14aa55310 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if ((uint32_t)v11 != -1) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_142d41530)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_14aa55310 = 0;
            if (v5 != *(uint16_u *)&g_14aa55322) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_14aa55322 = v19;
                *(ptr_u *)&g_14aa55318 = v20;
                v18 = *(uint16_u *)&g_14aa55320;
                v6 = v20;
            }
            *(uint16_u *)&g_14aa55320 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_14aa55310 == 0) {
        v66 = *(uint16_u *)&g_14aa55320;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_14aa55318;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_14aa55310 = 1;
    }
    return;
}

void sub_141e04ca0(struct s_141e04ca0_0 *a1)
{
    uint16_t v1, v6, v43, v74;
    struct s_141e04ca0_0 *v2;
    uint32_t v3, v10, v20, v28, v33, v38, v56, v61, v66;
    void *v4, *v7, *v9, *v11, *v14, *v17, *v21, *v22, *v25, *v26, *v27, *v29, *v31, *v32, *v34, *v36,
        *v37, *v39, *v41, *v46, *v47, *v49, *v51, *v53, *v55, *v57, *v62, *v67;
    uint64_t v5, v8, v12, v13, v16, v19, v23, v24, v30, v35, v40, v42, v44, v45, v48, v50, v52, v54, v58,
        v59, v60, v63, v64, v65, v68, v69, v70;
    int64_t v15;
    struct s_141e04ca0_32 *v18;
    int32_t v71, v73;
    bool v72;
    struct s_142d41550_0 *v75;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a1->f0x10_16;
    local_88 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = a1;
        v3 = 0;
        do {
            v4 = (void *)v2->f0x8_64;
            v5 = v3;
            v6 = *(uint16_u *)&g_14aa552f0;
            v7 = *(ptr_u *)&g_14aa552e8;
            v8 = v5 * 96;
            v9 = v4 + v8;
            v10 = *(uint32_u *)v9;
            if (*(uint8_t *)&g_14aa552e0 == 0) {
                if (v6 == 0) goto L_b17;
                v11 = v7;
                v12 = 0;
                while (*(uint32_u *)v11 != v10) {
                    v12 = v12 + 1;
                    if (v6 == v12) goto L_b17;
                    v11 = v11 + 96;
                }
            } else {
                if (v6 == 0) goto L_b17;
                v13 = v6;
                v14 = v7;
                v15 = v6;
                do {
                    v16 = v13 >> 1;
                    v17 = v14 + ((v16 + (v13 & 0xfffffffffffffffe)) << 5);
                    if (*(uint32_u *)v17 >= v10) {
                        v13 = v16;
                    } else {
                        v13 = ~v16 + v15;
                        v14 = v17 + 96;
                    }
                    v15 = v13;
                } while (v15 > 0);
                if ((uint64_t)v14 == ((uint32_t)((uint64_t)v6 * 3) << 5) + (uint64_t)v7 || *(uint32_u *)v14 != v10) goto L_b17;
                v12 = ((uint64_t)v14 - (uint64_t)v7) / 96;
            }
            if ((uint32_t)v12 != -1) {
                v18 = v7 + (uint64_t)(uint32_t)v12 * 96 + 8;
                sub_142d41530(v18);
                goto L_b51;
            }
        L_b17:
            *(uint8_t *)&g_14aa552e0 = 0;
            if (v6 != *(uint16_u *)&g_14aa552f2) {
                v19 = v6;
            } else {
                v20 = (uint64_t)v6 + 16;
                local_78 = (uint64_t)v4;
                local_70 = v8;
                local_68 = (uint64_t)v2;
                local_60 = v5;
                local_80 = v6;
                local_8c = v20;
                v21 = (void *)sub_144d9c140(8, (uint64_t)(v20 << 5) * 3);
                if (v6 != 0) {
                    v22 = v7 + 88;
                    v23 = (uint64_t)((uint32_t)v6 << 5) * 3;
                    v24 = 0;
                    do {
                        v25 = v21 + v24;
                        if (v25 == NULL) goto continue_141e04f3b;
                        v26 = v22 + v24;
                        *(uint32_u *)v25 = *(uint32_u *)(v26 - 88);
                        *(uint128_u *)(v25 + 8) = *(uint128_u *)(v26 - 80);
                        v27 = v25 + 24;
                        *(uint128_u *)v27 = 0;
                        v28 = *(uint32_u *)(v26 - 60);
                        if (v28 != 0) {
                            v29 = *(ptr_u *)(v26 - 56);
                            v30 = (uint64_t)v28 << 2;
                            v31 = (void *)sub_144d9c140(4, v30);
                            *(ptr_u *)(v25 + 32) = v31;
                            if (v31 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v27 = v28;
                            memcpy(v31, v29, v30);
                            *(uint32_u *)(v25 + 28) = v28;
                        }
                        *(uint32_u *)(v25 + 48) = *(uint32_u *)(v26 - 40);
                        *(uint64_u *)(v25 + 40) = *(uint64_u *)(v26 - 48);
                        v32 = v25 + 56;
                        *(uint128_u *)v32 = 0;
                        v33 = *(uint32_u *)(v26 - 28);
                        if (v33 != 0) {
                            v34 = *(ptr_u *)(v26 - 24);
                            v35 = ((uint64_t)v33 << 2) + ((uint64_t)v33 << 3);
                            v36 = (void *)sub_144d9c140(4, v35);
                            *(ptr_u *)(v25 + 64) = v36;
                            if (v36 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v32 = v33;
                            memcpy(v36, v34, v35);
                            *(uint32_u *)(v25 + 60) = v33;
                        }
                        v37 = v25 + 72;
                        *(uint128_u *)v37 = 0;
                        v38 = *(uint32_u *)(v26 - 12);
                        if (v38 != 0) {
                            v39 = *(ptr_u *)(v26 - 8);
                            v40 = ((uint64_t)v38 << 2) + ((uint64_t)v38 << 3);
                            v41 = (void *)sub_144d9c140(4, v40);
                            *(ptr_u *)(v25 + 80) = v41;
                            if (v41 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v37 = v38;
                            memcpy(v41, v39, v40);
                            *(uint32_u *)(v25 + 76) = v38;
                        }
                        *(uint32_u *)(v25 + 88) = *(uint32_u *)v26;
                    continue_141e04f3b:
                        v24 = v24 + 96;
                    } while (v23 != v24);
                }
                v42 = ((uint32_t)((uint64_t)v6 * 3) << 5) + (uint64_t)v21;
                if (v21 != NULL) {
                    *(uint32_u *)v42 = 0;
                    sub_141400f80(v42 + 8);
                }
                *(uint32_u *)(v42 + 96) = 0;
                sub_141400f80(v42 + 104);
                *(uint32_u *)(v42 + 192) = 0;
                sub_141400f80(v42 + 200);
                *(uint32_u *)(v42 + 288) = 0;
                sub_141400f80(v42 + 296);
                *(uint32_u *)(v42 + 384) = 0;
                sub_141400f80(v42 + 392);
                *(uint32_u *)(v42 + 480) = 0;
                sub_141400f80(v42 + 488);
                *(uint32_u *)(v42 + 576) = 0;
                sub_141400f80(v42 + 584);
                *(uint32_u *)(v42 + 672) = 0;
                sub_141400f80(v42 + 680);
                *(uint32_u *)(v42 + 768) = 0;
                sub_141400f80(v42 + 776);
                *(uint32_u *)(v42 + 864) = 0;
                sub_141400f80(v42 + 872);
                *(uint32_u *)(v42 + 960) = 0;
                sub_141400f80(v42 + 968);
                *(uint32_u *)(v42 + 1056) = 0;
                sub_141400f80(v42 + 1064);
                *(uint32_u *)(v42 + 1152) = 0;
                sub_141400f80(v42 + 1160);
                *(uint32_u *)(v42 + 1248) = 0;
                sub_141400f80(v42 + 1256);
                *(uint32_u *)(v42 + 1344) = 0;
                sub_141400f80(v42 + 1352);
                *(uint32_u *)(v42 + 1440) = 0;
                sub_141400f80(v42 + 1448);
                v43 = *(uint16_u *)&g_14aa552f2;
                if (v43 != 0) {
                    v44 = (uint64_t)((uint32_t)v43 << 5) * 3;
                    v45 = 0;
                    do {
                        v46 = v7 + v45;
                        *(uint32_u *)(v46 + 76) = 0;
                        v47 = v46 + 80;
                        v48 = *(uint64_u *)v47;
                        if (v48 != 0) {
                            sub_144d9c130(v48);
                        }
                        *(uint32_u *)(v46 + 72) = 0;
                        *(uint64_u *)v47 = 0;
                        *(uint32_u *)(v46 + 60) = 0;
                        v49 = v46 + 64;
                        v50 = *(uint64_u *)v49;
                        if (v50 != 0) {
                            sub_144d9c130(v50);
                        }
                        *(uint32_u *)(v46 + 56) = 0;
                        *(uint64_u *)v49 = 0;
                        *(uint32_u *)(v46 + 28) = 0;
                        v51 = v46 + 32;
                        v52 = *(uint64_u *)v51;
                        if (v52 != 0) {
                            sub_144d9c130(v52);
                        }
                        *(uint32_u *)(v46 + 24) = 0;
                        *(uint64_u *)v51 = 0;
                        v45 = v45 + 96;
                    } while (v44 != v45);
                }
                if (v7 != NULL) {
                    sub_144d9c130(v7);
                }
                *(uint16_u *)&g_14aa552f2 = v20;
                *(ptr_u *)&g_14aa552e8 = v21;
                v19 = *(uint16_u *)&g_14aa552f0;
                v7 = v21;
            }
            *(uint16_u *)&g_14aa552f0 = v19 + 1;
            v53 = v7 + ((uint32_t)((uint64_t)(uint16_t)v19 * 3) << 5);
            *(uint32_u *)v53 = *(uint32_u *)v9;
            v18 = v53 + 8;
        L_b51:
            v54 = v2->f0x8_64 + v8;
            v55 = (void *)(v54 + 8);
            *(uint128_u *)v18 = *(uint128_u *)v55;
            if (v55 == v18) {
                v18->f0x28_32 = *(uint32_u *)(v54 + 48);
                v18->f0x20_64 = *(uint64_u *)(v54 + 40);
            } else {
                v18->f0x14_32 = 0;
                v56 = *(uint32_u *)(v54 + 28);
                if (v56 != 0) {
                    v57 = *(ptr_u *)(v54 + 32);
                    v58 = (uint64_t)v56 << 2;
                    if (v18->f0x10_32 < v56) {
                        v59 = v18->f0x18_64;
                        if (v59 != 0) {
                            sub_144d9c130(v59);
                        }
                        v18->f0x18_64 = 0;
                        v18->f0x10_32 = 0;
                        v60 = sub_144d9c140(4, v58);
                        v18->f0x18_64 = v60;
                        if (v60 == 0) {
                            __trap("bp");
                        }
                        v18->f0x10_32 = v56;
                    }
                    memcpy(v18->f0x18_64, v57, v58);
                    v18->f0x14_32 = v56;
                }
                v18->f0x28_32 = *(uint32_u *)(v54 + 48);
                v18->f0x20_64 = *(uint64_u *)(v54 + 40);
                v18->f0x34_32 = 0;
                v61 = *(uint32_u *)(v54 + 60);
                if (v61 != 0) {
                    v62 = *(ptr_u *)(v54 + 64);
                    v63 = ((uint64_t)v61 << 2) + ((uint64_t)v61 << 3);
                    if (v18->f0x30_32 < v61) {
                        v64 = v18->f0x38_64;
                        if (v64 != 0) {
                            sub_144d9c130(v64);
                        }
                        v18->f0x38_64 = 0;
                        v18->f0x30_32 = 0;
                        v65 = sub_144d9c140(4, v63);
                        v18->f0x38_64 = v65;
                        if (v65 == 0) {
                            __trap("bp");
                        }
                        v18->f0x30_32 = v61;
                    }
                    memcpy(v18->f0x38_64, v62, v63);
                    v18->f0x34_32 = v61;
                }
                v18->f0x44_32 = 0;
                v66 = *(uint32_u *)(v54 + 76);
                if (v66 == 0) goto continue_b72;
                v67 = *(ptr_u *)(v54 + 80);
                v68 = ((uint64_t)v66 << 2) + ((uint64_t)v66 << 3);
                if (v18->f0x40_32 < v66) {
                    v69 = v18->f0x48_64;
                    if (v69 != 0) {
                        sub_144d9c130(v69);
                    }
                    v18->f0x48_64 = 0;
                    v18->f0x40_32 = 0;
                    v70 = sub_144d9c140(4, v68);
                    v18->f0x48_64 = v70;
                    if (v70 == 0) {
                        __trap("bp");
                    }
                    v18->f0x40_32 = v66;
                }
                memcpy(v18->f0x48_64, v67, v68);
                v18->f0x44_32 = v66;
            }
        continue_b72:
            v71 = v3 + 1;
            v18->f0x50_32 = *(uint32_u *)(v54 + 88);
            v72 = v71 >= v2->f0x10_16;
            v73 = v72 ? 0 : v71;
            v2 = v72 ? NULL : v2;
            v3 = v73;
        } while (((v2 != NULL) | (v3 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_14aa552e0 == 0) {
        v74 = *(uint16_u *)&g_14aa552f0;
        if (v74 != 0) {
            v75 = *(ptr_u *)&g_14aa552e8;
            sub_142d41550(v75, (void *)v75 + ((uint32_t)((uint64_t)v74 * 3) << 5), v74);
        }
        *(uint8_t *)&g_14aa552e0 = 1;
    }
    return;
}
