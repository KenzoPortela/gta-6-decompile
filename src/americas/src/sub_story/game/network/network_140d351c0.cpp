#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d351c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdf980.h"
#include "americas/src/sub_story/game/streaming/streaming_141450350.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_146396f80::sub_140d351c0(struct s_140d351c0_1 *a2)
{
    struct s_140d351f0_2 *v1;

    v1 = ((struct s_140d351f0_2 *)(*(ptr_u *)(a2->f0x8_64 + 56)));
    return sub_140d351f0(this, *(uint32_u *)(v1 != NULL ? (uint64_t)v1 + 8 : (uint64_t)&g_14671a1d0), v1);
}

uint64_t sub_140d351f0(struct class_146396f80 *a1, uint32_t a2, struct s_140d351f0_2 *a3)
{
    uint16_t v1, v20, v21;
    uint64_t v2, v4, v12, v16, v18, v24, v25, v43, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v64,
        v70, v82, v86;
    void *v3, *v8, *v13, *v15, *v22, *v23, *v33, *v36, *v62, *v63, *v65, *v66, *v67, *v71, *v77;
    int64_t v5;
    struct s_140d351f0_32 *v6;
    uint32_t v7, v9, v10, v11, v17, v27, v29, v30, v31, v32, v35, v37, v38, v39, v40, v41, v42, v44, v45,
        v46, v47, v48, v49, v50, v51, v68, v69, v73, v74, v75, v76, v78, v79, v80, v81, v83, v85;
    struct s_140b1ed80_0 *v14;
    struct s_140d351f0_33 *v19;
    uint8_t v26;
    bool v28, v84;
    uint128_t v34, v72;
    uint32_t local_98;
    uint32_t local_94;
    uint64_t local_90;
    uint8_t local_78[8];

    if (a3 == NULL) {
        a3 = (struct s_140d351f0_2 *)sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)&g_14abb75a0)), a2);
        if (a3 == NULL) {
            return (uint64_t)a3;
        }
    }
    v1 = a3->f0x48_16;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = (void *)a3->f0x40_64;
        v2 = (uint32_t)v1 << 4;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)(v3)) + v4);
            if (v5 == -1 || v5 > 1) {
                a3 = (struct s_140d351f0_2 *)v2;
                return (uint64_t)a3;
            }
            v4 = v4 + 16;
        } while (v2 != v4);
    }
    v6 = (struct s_140d351f0_32 *)a3->f0x0_64;
    if (v6 == NULL) {
        a3 = (struct s_140d351f0_2 *)v2;
        return (uint64_t)a3;
    }
    v7 = a1->f0x10_32;
    v8 = (void *)a1->f0x18_64;
    v9 = v7 << 4;
    if (v9 == 0) {
        v10 = 0;
    } else {
        v10 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) break;
            v11 = v10 + 1;
            if (v9 == v11) {
                v10 = v9;
                break;
            }
            v10 = v11;
        }
    }
    a3 = (struct s_140d351f0_2 *)((uint64_t)(v10 >> 4) * 272);
    v12 = (uint64_t)a3 + (uint8_t)(v10 << 4);
    if (v12 == (uint64_t)(v7 & 0xfffffff) * 272) {
        return (uint64_t)a3;
    }
    v13 = ((char *)(v8)) + (v12 + 16);
    v14 = ((struct s_140b1ed80_0 *)(*(ptr_u *)&g_14abb75a0));
    v15 = v8;
    v16 = v7;
    do {
        v17 = *(uint32_u *)v13;
        local_94 = v17;
        v18 = ((uint64_t)(sub_140b1ed80(v14, v17)));
        if (v18 != 0) {
            v19 = ((struct s_140067d10_33 *)(*(ptr_u *)v18));
            if (v19 != NULL) {
                v20 = v6->f0x20_16;
                if (v20 != 0) {
                    local_98 = v10;
                    v21 = v19->f0x30_16;
                    *(ptr_u *)local_78 = v14;
                    local_90 = (uint64_t)v15;
                    v22 = (void *)v6->f0x18_64;
                    v23 = (void *)v19->f0x28_64;
                    v24 = (uint64_t)((uint32_t)v20 << 2) * 3;
                    v25 = 0;
                    for (;;) {
                        if ((uint8_t)sub_141450350(v23, v21, *(uint32_u *)(((char *)(v22)) + v25)) != 0) break;
                        v25 = v25 + 12;
                        if (v24 == v25) {
                            v10 = v10;
                            v14 = ((struct s_140b1ed80_0 *)(*(ptr_u *)local_78));
                            goto L_b60;
                        }
                    }
                    v26 = (uint8_t)v17 & 0x7f;
                    v27 = v17 >> 7;
                    *(uint32_u *)local_78 = ((uint64_t)v17 & 0xffffffffffffff00) | v26;
                    for (;;) {
                        v28 = (uint32_t)v16 == 0;
                        if (v28) {
                            v29 = 0;
                        } else {
                            v30 = v16 - 1;
                            v31 = v27;
                            for (;;) {
                                v32 = v31 & v30;
                                v33 = ((char *)(v15)) + (uint64_t)v32 * 272;
                                v34 = *(uint128_t *)v33;
                                v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16((uint128_t)v26, (uint128_t)v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v35 != 0) {
                                    v36 = ((char *)(v33)) + 16;
                                    v37 = (uint16_t)v35;
                                    do {
                                        v38 = ctz32(v37);
                                        if (*(uint32_u *)(((char *)(v36)) + (v38 << 4)) != v17) goto continue_140d35411;
                                        v39 = (uint32_t)v16 << 4;
                                        v40 = v38 | (v32 << 4);
                                        if (v40 != v39) {
                                            v10 = v10;
                                            v41 = v40;
                                            do {
                                                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + (uint64_t)(v41 >> 4) * 272 + (v41 & 0xf)))) goto continue_140d355f7;
                                                v42 = v41;
                                                v43 = v42 >> 4;
                                                v44 = v42 & 0xf;
                                                goto L_b59;
                                            continue_140d355f7:
                                                v45 = v41 + 1;
                                                v41 = v45;
                                            } while (v39 != v41);
                                            v46 = v39;
                                            v43 = v46 >> 4;
                                            v44 = v46 & 0xf;
                                        } else {
                                            v47 = v39;
                                            v10 = v10;
                                            v43 = v47 >> 4;
                                            v44 = v47 & 0xf;
                                        }
                                    L_b59:
                                        sub_142ec8730(a1, v17, *(uint64_u *)(((char *)(v15)) + v43 * 272 + (v44 << 4) + 24));
                                        v14 = ((struct s_140b1ed80_0 *)(*(ptr_u *)&g_14abb75a0));
                                        goto L_b60;
                                    continue_140d35411:
                                        v48 = (v37 - 1) & v37;
                                        v37 = v48;
                                    } while (v37 != 0);
                                }
                                v49 = movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0));
                                if (v49 != 0) break;
                                v31 = v32 + 1;
                            }
                            v50 = a1->f0x14_32;
                            if (v50 != (uint32_t)v16 * 1392 / 100) break;
                            v29 = v50;
                        }
                        v51 = v29 << 1;
                        v52 = mulhi_u64((uint64_t)(v51 < 17 ? 16 : v51) * 100 + 86, 0x2f149902f149903) - 1;
                        v53 = (v52 >> 1) | v52;
                        v54 = (v53 >> 2) | v53;
                        v55 = (v54 >> 4) | v54;
                        v56 = (v55 >> 8) | v55;
                        v57 = ((v56 >> 16) | v56) + 1;
                        v58 = (v57 >> 4) * 272;
                        v59 = sub_144d9c140(16, v58);
                        a1->f0x18_64 = v59;
                        a1->f0x10_32 = (uint32_t)(v57 >> 4);
                        v60 = 0;
                        do {
                            *(uint64_u *)(v59 + v60) = 0x8080808080808080;
                            *(uint64_u *)(((char *)((void *)(v59 + v60))) + 8) = 0x8080808080808080;
                            v60 = v60 + 272;
                        } while (v58 != v60);
                        if (!v28) {
                            v61 = (uint64_t)(uint32_t)v16 * 272 + (uint64_t)v15;
                            v62 = v15;
                            do {
                                v63 = ((char *)(v62)) + 16;
                                v64 = 0;
                                do {
                                    v65 = ((char *)(v62)) + v64;
                                    if (sub_overflow_s8(0, *(uint8_t *)v65)) goto continue_b46;
                                    v66 = (void *)a1->f0x18_64;
                                    v67 = ((char *)(v63)) + (v64 << 4);
                                    v68 = *(uint32_u *)v67;
                                    v69 = a1->f0x10_32 - 1;
                                    v70 = (v68 >> 7) & v69;
                                    for (;;) {
                                        v71 = ((char *)(v66)) + v70 * 272;
                                        v72 = *(uint128_t *)v71;
                                        v73 = movemask8x16(v_select8x16(v72, v_neg8x16(v72), v72) & v_ne8x16(v72, 0));
                                        if (v73 != 0) break;
                                        v70 = ((uint32_t)v70 + 1) & v69;
                                    }
                                    v74 = ctz32(v73);
                                    *(uint8_t *)(((char *)(v71)) + v74) = (uint8_t)v68 & 0x7f;
                                    *(uint128_u *)(((char *)(v71)) + (v74 << 4) + 16) = *(uint128_u *)v67;
                                    *(uint8_t *)v65 = 128;
                                continue_b46:
                                    v64 = v64 + 1;
                                } while (v64 != 16);
                                v62 = ((char *)(v62)) + 272;
                            } while ((uint64_t)v62 != v61);
                        }
                        if (v15 != NULL) {
                            sub_144d9c130(((uint64_t)(v15)));
                        }
                        v15 = (void *)a1->f0x18_64;
                        v16 = a1->f0x10_32;
                        local_90 = (uint64_t)v15;
                    }
                    v75 = ctz32(v49);
                    v76 = (v32 << 4) | v75;
                    *(uint8_t *)(((char *)(v33)) + v75) = *(uint32_u *)local_78;
                    a1->f0x14_32 = a1->f0x14_32 + 1;
                    v77 = (void *)a1->f0x18_64;
                    v78 = a1->f0x10_32 << 4;
                    if (v76 != v78) {
                        v10 = v10;
                        v79 = v76;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v77)) + (uint64_t)(v79 >> 4) * 272 + (v79 & 0xf)))) break;
                            v80 = v79 + 1;
                            if (v78 == v80) {
                                v79 = v78;
                                break;
                            }
                            v79 = v80;
                        }
                    } else {
                        v79 = v76;
                        v10 = v10;
                    }
                    v81 = v79 & 0xf;
                    v82 = v79 >> 4;
                    *(uint32_u *)(((char *)(v77)) + v82 * 272 + (v81 << 4) + 16) = v17;
                    v83 = v81;
                    sub_142ec8730(a1, v17, *(uint64_u *)(((char *)(v77)) + v82 * 272 + (v83 << 4) + 24));
                    v14 = ((struct s_140b1ed80_0 *)(*(ptr_u *)&g_14abb75a0));
                }
            }
        }
    L_b60:
        if (v10 == v9) {
            a3 = (struct s_140d351f0_2 *)(uint64_t)v9;
            goto continue_b68;
        }
        a3 = (struct s_140d351f0_2 *)(uint64_t)(v10 + 1);
        for (;;) {
            v84 = (uint32_t)(uint64_t)a3 == v9;
            if ((uint32_t)(uint64_t)a3 >= v9) {
                if (v84) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)((uint32_t)(uint64_t)a3 >> 4) * 272 + ((uint32_t)(uint64_t)a3 & 0xf)))) goto continue_b68;
            a3 = (struct s_140d351f0_2 *)(uint64_t)((uint32_t)(uint64_t)a3 + 1);
        }
        a3 = (struct s_140d351f0_2 *)(uint64_t)v9;
    continue_b68:
        v85 = a1->f0x10_32;
        v15 = (void *)a1->f0x18_64;
        v86 = (((uint32_t)(uint64_t)a3 & 0xf) << 4) + ((uint64_t)((uint32_t)(uint64_t)a3 >> 4) * 272 + (uint64_t)v8);
        v13 = (void *)(v86 + 16);
        v10 = (uint32_t)(uint64_t)a3;
        v16 = v85;
    } while (v86 != (uint64_t)(v85 & 0xfffffff) * 272 + (uint64_t)v15);
    return (uint64_t)a3;
}
