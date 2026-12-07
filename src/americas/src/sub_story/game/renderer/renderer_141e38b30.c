#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141e38b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/FacialFilter.h"
#include "americas/src/sub_story/game/renderer/renderer_141e37bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_142057bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437a6980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141e38b30(struct s_141e38b30_0 *a1, struct s_141e38b30_1 *a2)
{
    uint16_t v1, v7, v35, v36, v37, v42, v48, v53, v56, v62, v63, v64, v65, v80;
    uint64_t v2, v6, v8, v13, v14, v16, v20, v22, v23, v24, v39, v41, v44, v45, v47, v49, v51, v55, v58,
        v59, v61, v66, v67, v68, v69, v72, v73;
    struct s_141e38b30_1 *v3;
    uint32_t v4, v10, v18;
    void *v5, *v9, *v17, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v43, *v46, *v52,
        *v57, *v60, *v70, *v71;
    struct s_141e38b30_34 *v11, *v12, *v15, *v21, *v81;
    struct s_141e38b30_35 *v19;
    struct s_141e38b30_36 *v38, *v40, *v50;
    struct s_141e38b30_38 *v54, *v76;
    v256_t v74, v75;
    int32_t v77, v79;
    bool v78;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    v1 = a2->f0x10_16;
    local_98 = (uint64_t)a1;
    local_90 = (uint64_t)a2;
    if (v1 != 0) {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        local_70 = v2;
        v3 = a2;
        v4 = 0;
        do {
            v5 = (void *)v3->f0x8_64;
            v6 = v4;
            v7 = a1->f0x10_16;
            local_88 = (uint64_t)v3;
            local_78 = v6;
            v8 = v6 * 40;
            v9 = v5 + v8;
            v10 = *(uint32_u *)v9;
            v11 = (struct s_141e38b30_34 *)a1->f0x8_64;
            if (a1->f0x0_8 == 0) {
                if (v7 == 0) goto L_b15;
                v12 = v11;
                v13 = 0;
                while (v12->f0x0_32 != v10) {
                    v13 = v13 + 1;
                    if (v7 == v13) goto L_b15;
                    v12 = (void *)v12 + 40;
                }
            } else {
                if (v7 == 0) goto L_b15;
                v14 = v7;
                v15 = v11;
                do {
                    v16 = v14 >> 1;
                    v17 = (void *)v15 + v16 * 40;
                    v18 = *(uint32_u *)v17;
                    v14 = v18 >= v10 ? v16 : ~v16 + v14;
                    v15 = (struct s_141e38b30_34 *)(v18 < v10 ? (uint64_t)v17 + 40 : (uint64_t)v15);
                } while ((int64_t)v14 > 0);
                if ((uint64_t)v15 == (uint64_t)v11 + (uint64_t)v7 * 40 || v15->f0x0_32 != v10) goto L_b15;
                v13 = ((uint64_t)v15 - (uint64_t)v11) / 40;
            }
            if ((uint32_t)v13 != -1) {
                v19 = (void *)v11 + (uint64_t)(uint32_t)v13 * 40 + 8;
                goto L_b26;
            }
        L_b15:
            a1->f0x0_8 = 0;
            if (v7 != a1->f0x12_16) {
                v20 = v7;
                v21 = v11;
            } else {
                v22 = (uint64_t)v7 << 3;
                v21 = (struct s_141e38b30_34 *)sub_144d9c140(8, (v22 + 128) * 5);
                if (v7 != 0) {
                    v23 = v22 + ((uint64_t)v7 << 5);
                    v24 = 0;
                    do {
                        v25 = (void *)v21 + v24;
                        if (v25 != NULL) {
                            v26 = (void *)v11 + v24;
                            *(uint32_u *)v25 = *(uint32_u *)v26;
                            *(uint32_u *)(v25 + 8) = *(uint32_u *)(v26 + 8);
                            v27 = v26 + 16;
                            *(uint8_t *)(v25 + 16) = *(uint8_t *)v27;
                            v28 = v26 + 24;
                            *(uint64_u *)(v25 + 24) = *(uint64_u *)v28;
                            v29 = v26 + 32;
                            *(uint32_u *)(v25 + 32) = *(uint32_u *)v29;
                            *(uint64_u *)v28 = 0;
                            *(uint32_u *)v29 = 0;
                            *(uint8_t *)v27 = 1;
                        }
                        v24 = v24 + 40;
                    } while (v23 != v24);
                }
                v30 = (void *)v21 + (uint64_t)v7 * 40;
                if (v21 != NULL) {
                    *(uint32_u *)v30 = 0;
                    *(uint32_u *)(v30 + 8) = 0;
                    *(uint64_u *)(v30 + 24) = 0;
                    *(uint32_u *)(v30 + 32) = 0;
                    *(uint8_t *)(v30 + 16) = 1;
                }
                *(uint32_u *)(v30 + 40) = 0;
                *(uint32_u *)(v30 + 48) = 0;
                *(uint64_u *)(v30 + 64) = 0;
                *(uint32_u *)(v30 + 72) = 0;
                *(uint8_t *)(v30 + 56) = 1;
                *(uint32_u *)(v30 + 80) = 0;
                *(uint32_u *)(v30 + 88) = 0;
                *(uint64_u *)(v30 + 104) = 0;
                *(uint32_u *)(v30 + 112) = 0;
                *(uint8_t *)(v30 + 96) = 1;
                *(uint32_u *)(v30 + 120) = 0;
                *(uint32_u *)(v30 + 128) = 0;
                *(uint64_u *)(v30 + 144) = 0;
                *(uint32_u *)(v30 + 152) = 0;
                *(uint8_t *)(v30 + 136) = 1;
                *(uint32_u *)(v30 + 160) = 0;
                *(uint32_u *)(v30 + 168) = 0;
                *(uint64_u *)(v30 + 184) = 0;
                *(uint32_u *)(v30 + 192) = 0;
                *(uint8_t *)(v30 + 176) = 1;
                *(uint32_u *)(v30 + 200) = 0;
                *(uint32_u *)(v30 + 208) = 0;
                *(uint64_u *)(v30 + 224) = 0;
                *(uint32_u *)(v30 + 232) = 0;
                *(uint8_t *)(v30 + 216) = 1;
                *(uint32_u *)(v30 + 240) = 0;
                *(uint32_u *)(v30 + 248) = 0;
                *(uint64_u *)(v30 + 264) = 0;
                *(uint32_u *)(v30 + 272) = 0;
                *(uint8_t *)(v30 + 256) = 1;
                *(uint32_u *)(v30 + 280) = 0;
                *(uint32_u *)(v30 + 288) = 0;
                *(uint64_u *)(v30 + 304) = 0;
                *(uint32_u *)(v30 + 312) = 0;
                *(uint8_t *)(v30 + 296) = 1;
                *(uint32_u *)(v30 + 320) = 0;
                *(uint32_u *)(v30 + 328) = 0;
                *(uint64_u *)(v30 + 344) = 0;
                *(uint32_u *)(v30 + 352) = 0;
                *(uint8_t *)(v30 + 336) = 1;
                *(uint32_u *)(v30 + 360) = 0;
                *(uint32_u *)(v30 + 368) = 0;
                *(uint64_u *)(v30 + 384) = 0;
                *(uint32_u *)(v30 + 392) = 0;
                *(uint8_t *)(v30 + 376) = 1;
                *(uint32_u *)(v30 + 400) = 0;
                *(uint32_u *)(v30 + 408) = 0;
                *(uint64_u *)(v30 + 424) = 0;
                *(uint32_u *)(v30 + 432) = 0;
                *(uint8_t *)(v30 + 416) = 1;
                *(uint32_u *)(v30 + 440) = 0;
                *(uint32_u *)(v30 + 448) = 0;
                *(uint64_u *)(v30 + 464) = 0;
                *(uint32_u *)(v30 + 472) = 0;
                *(uint8_t *)(v30 + 456) = 1;
                *(uint32_u *)(v30 + 480) = 0;
                *(uint32_u *)(v30 + 488) = 0;
                *(uint64_u *)(v30 + 504) = 0;
                *(uint32_u *)(v30 + 512) = 0;
                *(uint8_t *)(v30 + 496) = 1;
                *(uint32_u *)(v30 + 520) = 0;
                *(uint32_u *)(v30 + 528) = 0;
                *(uint64_u *)(v30 + 544) = 0;
                *(uint32_u *)(v30 + 552) = 0;
                *(uint8_t *)(v30 + 536) = 1;
                *(uint32_u *)(v30 + 560) = 0;
                *(uint32_u *)(v30 + 568) = 0;
                *(uint64_u *)(v30 + 584) = 0;
                *(uint32_u *)(v30 + 592) = 0;
                *(uint8_t *)(v30 + 576) = 1;
                *(uint32_u *)(v30 + 600) = 0;
                *(uint32_u *)(v30 + 608) = 0;
                *(uint64_u *)(v30 + 624) = 0;
                *(uint32_u *)(v30 + 632) = 0;
                *(uint8_t *)(v30 + 616) = 1;
                sub_141e37bd0(v11, a1->f0x12_16);
                a1->f0x12_16 = v7 + 16;
                a1->f0x8_64 = (uint64_t)v21;
                v20 = a1->f0x10_16;
            }
            a1->f0x10_16 = v20 + 1;
            v31 = (void *)v21 + (uint64_t)(uint16_t)v20 * 40;
            *(uint32_u *)v31 = *(uint32_u *)v9;
            v5 = (void *)v3->f0x8_64;
            v19 = v31 + 8;
        L_b26:
            v32 = v5 + v8;
            v33 = v32 + 8;
            v19->f0x0_32 = *(uint32_u *)v33;
            v19->f0x8_8 = *(uint8_t *)(v32 + 16);
            if (v19 == v33) goto continue_b88;
            v34 = v32 + 32;
            v35 = *(uint16_u *)v34;
            if (v19->f0x18_16 == v35) {
                v36 = v35;
            } else {
                v37 = v19->f0x1a_16;
                if (v37 != 0) {
                    v38 = (struct s_141e38b30_36 *)v19->f0x10_64;
                    v39 = (uint64_t)v37 * 240 + (uint64_t)v38;
                    local_80 = (uint64_t)v38;
                    v40 = v38;
                    do {
                        if (v40->f0x32_16 != 0) {
                            v41 = v40->f0x28_64;
                            if (v41 != 0) {
                                sub_144d9c130(v41);
                            }
                        }
                        v42 = v40->f0x22_16;
                        if (v42 == 0) goto continue_b41;
                        v43 = (void *)v40->f0x18_64;
                        v44 = (uint32_t)v42 << 5;
                        v45 = 0;
                        do {
                            v46 = v43 + v45;
                            if (*(uint16_u *)(v46 + 26) == 0) goto continue_b38;
                            v47 = *(uint64_u *)(v46 + 16);
                            if (v47 != 0) {
                                sub_144d9c130(v47);
                            }
                        continue_b38:
                            v45 = v45 + 32;
                        } while (v44 != v45);
                        if (v43 != NULL) {
                            sub_144d9c130(v43);
                        }
                    continue_b41:
                        v40 = (void *)v40 + 240;
                    } while ((uint64_t)v40 != v39);
                    if (v38 != NULL) {
                        sub_144d9c130(v38);
                    }
                }
                v36 = *(uint16_u *)v34;
            }
            v48 = v19->f0x18_16;
            if (v48 != v36) {
                v19->f0x18_16 = v36;
                v19->f0x1a_16 = v36;
                if (v36 == 0) {
                    v19->f0x10_64 = 0;
                    goto continue_b88;
                }
                v49 = (uint64_t)v36 * 240;
                v50 = (struct s_141e38b30_36 *)sub_144d9c140(16, v49);
                v51 = 0;
                do {
                    v52 = (void *)v50 + v51;
                    if (v52 == NULL) goto continue_141e390f2;
                    *(uint32_u *)v52 = 0;
                    *(uint64_u *)(v52 + 40) = 0;
                    *(uint32_u *)(v52 + 48) = 0;
                    *(v256_u *)(v52 + 176) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v52 + 208) = 0;
                    *(uint128_u *)(v52 + 16) = 0;
                    *(uint32_u *)(v52 + 32) = 0;
                    *(uint128_u *)(v52 + 56) = 0;
                    *(uint128_u *)(v52 + 144) = 0;
                    *(uint64_u *)(v52 + 160) = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)v2 == 0) {
                        *(uint32_u *)(v52 + 212) = 0;
                    }
                    *(uint64_u *)(v52 + 216) = 0xd0000000d;
                    *(uint64_u *)(v52 + 224) = 15;
                    *(uint32_u *)(v52 + 232) = 0;
                continue_141e390f2:
                    v51 = v51 + 240;
                } while (v49 != v51);
                v19->f0x10_64 = (uint64_t)v50;
                v53 = v19->f0x18_16;
            } else {
                v53 = v48;
                v50 = (struct s_141e38b30_36 *)v19->f0x10_64;
            }
            if (v53 == 0) goto continue_b88;
            v54 = *(ptr_u *)(v32 + 24);
            v55 = (uint64_t)v53 * 240 + (uint64_t)v54;
            do {
                v50->f0x0_32 = v54->f0x0_32;
                v50->f0x10_64 = v54->f0x10_64;
                if ((void *)v50 == v54) goto continue_b74;
                if (v50->f0x20_16 != v54->f0x20_16) {
                    v56 = v50->f0x22_16;
                    if (v56 != 0) {
                        v57 = (void *)v50->f0x18_64;
                        v58 = (uint32_t)v56 << 5;
                        v59 = 0;
                        do {
                            v60 = v57 + v59;
                            if (*(uint16_u *)(v60 + 26) == 0) goto continue_b81;
                            v61 = *(uint64_u *)(v60 + 16);
                            if (v61 != 0) {
                                sub_144d9c130(v61);
                            }
                        continue_b81:
                            v59 = v59 + 32;
                        } while (v58 != v59);
                        if (v57 != NULL) {
                            sub_144d9c130(v57);
                        }
                    }
                }
                sub_142057bb0((void *)v50 + 24, (void *)v54 + 24);
                v62 = v50->f0x30_16;
                v63 = v54->f0x30_16;
                if (v62 == v63 || v50->f0x32_16 == 0) {
                    v64 = v62;
                    v65 = v63;
                } else {
                    v66 = v50->f0x28_64;
                    if (v66 == 0) {
                        v64 = v62;
                        v65 = v63;
                    } else {
                        sub_144d9c130(v66);
                        v64 = v50->f0x30_16;
                        v65 = v54->f0x30_16;
                    }
                }
                if (v64 == v65) {
                    v67 = v50->f0x28_64;
                } else {
                    v50->f0x30_16 = v65;
                    v50->f0x32_16 = v65;
                    if (v65 == 0) {
                        v50->f0x28_64 = 0;
                        goto continue_b74;
                    }
                    v68 = (uint32_t)v65 << 3;
                    v67 = sub_144d9c140(4, v68);
                    v69 = 0;
                    do {
                        v70 = (void *)(v67 + v69);
                        if (v70 != NULL) {
                            *(uint64_u *)v70 = 0;
                        }
                        v69 = v69 + 8;
                    } while (v68 != v69);
                    v50->f0x28_64 = v67;
                    v65 = v50->f0x30_16;
                }
                if (v65 == 0) goto continue_b74;
                v71 = (void *)v54->f0x28_64;
                v72 = (uint32_t)v65 << 3;
                v73 = 0;
                do {
                    *(uint64_u *)(v67 + v73) = *(uint64_u *)(v71 + v73);
                    v73 = v73 + 8;
                } while (v72 != v73);
            continue_b74:
                v74 = *(v256_u *)((void *)v54 + 56);
                v75 = *(v256_u *)((void *)v54 + 88);
                *(v256_u *)((void *)v50 + 112) = *(v256_u *)((void *)v54 + 112);
                *(v256_u *)((void *)v50 + 88) = v75;
                *(v256_u *)((void *)v50 + 56) = v74;
                *(uint128_t *)((void *)v50 + 144) = *(uint128_t *)((void *)v54 + 144);
                v50->f0xa0_64 = v54->f0xa0_64;
                v50->f0xa8_64 = v54->f0xa8_64;
                *(v256_u *)((void *)v50 + 176) = *(v256_u *)((void *)v54 + 176);
                v50->f0xd0_32 = v54->f0xd0_32;
                v50->f0xd4_32 = v54->f0xd4_32;
                v50->f0xe8_32 = v54->f0xe8_32;
                v76 = (void *)v54 + 240;
                *(uint128_u *)((void *)v50 + 216) = *(uint128_u *)((void *)v54 + 216);
                v54 = v76;
                v50 = (void *)v50 + 240;
            } while ((uint64_t)v54 != v55);
        continue_b88:
            v77 = v4 + 1;
            v78 = v77 >= v3->f0x10_16;
            v79 = v78 ? 0 : v77;
            v3 = v78 ? NULL : v3;
            v4 = v79;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a2->f0x10_16 = 0;
    a2->f0x0_8 = 1;
    if (a1->f0x0_8 == 0) {
        v80 = a1->f0x10_16;
        if (v80 != 0) {
            v81 = (struct s_141e38b30_34 *)a1->f0x8_64;
            sub_1437a6980(v81, (void *)v81 + (uint64_t)v80 * 40, v80);
        }
        a1->f0x0_8 = 1;
    }
    return;
}
