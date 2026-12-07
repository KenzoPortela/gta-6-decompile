#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452da9c0.h"
#include "americas/src/sub_story/game/stats/stats_1404ecfe0.h"
#include "americas/src/sub_story/game/task/ai_14055dce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_1452da9c0(struct s_1452da9c0_0 *a1, uint32_t a2, struct s_1452da9c0_2 *a3, uint32_t a4)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v15, v17, v18, v20, v22, v23, v25, v26, v29, v31, v32,
        v34, v37, v39, v40, v41, v42, v43, v46, v48, v49, v51, v52, v53, v54, v55, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v68, v77, v86, v87, v91, v92, v94;
    void *v3, *v8, *v11, *v14, *v19, *v27, *v30, *v33, *v36, *v38, *v44, *v47, *v50, *v80, *v81, *v83,
        *v84, *v85, *v89, *v93;
    uint128_t v5, v9, v24, v28, v45, v90;
    uint64_t v16, v35, v56, v67, v69, v70, v71, v72, v73, v74, v75, v76, v78, v79, v82, v88;
    uint8_t v21;
    uint32_t local_94;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[24];

    v1 = a3->f0x0_32;
    v2 = a1->f0x980_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x990_64;
        v4 = v2 - 1;
        v5 = (uint8_t)v1 & 0x7f;
        v6 = v1 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = v3 + (uint64_t)v7 * 528;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = v8 + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    v14 = v11 + (v13 << 5);
                    if (*(uint32_u *)v14 != a2 || *(uint32_u *)(v14 + 4) != v1) goto continue_1452daa55;
                    v15 = (v7 << 4) | v13;
                    v16 = v15 != -1 ? ((v13 & 0xf) << 5) + ((uint64_t)v3 + (uint64_t)(v15 >> 4) * 528) + 16 : 0;
                    if (v15 == -1) goto break_b8;
                    return v16 + 8;
                continue_1452daa55:
                    v17 = (v12 - 1) & v12;
                    v12 = v17;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_b8:
    v18 = a1->f0x790_32;
    if (v18 == 0) {
        return 0;
    }
    v19 = (void *)a1->f0x7a0_64;
    v20 = v18 - 1;
    v21 = (uint8_t)v1 & 0x7f;
    v22 = ((uint64_t)v1 & 0xffffffffffffff00) | v21;
    v23 = v1 >> 7;
    v24 = v_shuffle8x16((uint128_t)v21, (uint128_t)v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v25 = v23;
    for (;;) {
        v26 = v25 & v20;
        v27 = v19 + (uint64_t)v26 * 464;
        v28 = *(uint128_t *)v27;
        v29 = movemask8x16(v_eq8x16(v28, v24));
        if (v29 != 0) {
            v30 = v27 + 16;
            v31 = (uint16_t)v29;
            do {
                v32 = ctz32(v31);
                v33 = v30 + ((uint64_t)v32 * 9 + (uint64_t)v32 * 18 + v32);
                if (*(uint32_u *)v33 != a2) goto continue_1452daae4;
                if (*(uint32_u *)(v33 + 4) != v1) goto continue_1452daae4;
                v34 = (v26 << 4) | v32;
                if (v34 == -1) {
                    return 0;
                }
                v35 = v32 & 0xf;
                sub_1404ecfe0(v19 + (uint64_t)(v34 >> 4) * 464 + (v35 * 9 + v35 * 18 + v35) + 24, local_80, a2, a3, a4);
                v36 = (void *)a1 + 2464;
                local_94 = v22;
                local_90 = (uint64_t)v36;
                for (;;) {
                    v37 = a1->f0x980_32;
                    v38 = (void *)a1->f0x990_64;
                    if (v37 == 0) {
                        v39 = 0;
                        v40 = 0;
                    } else {
                        v41 = v37 - 1;
                        v42 = v23;
                        for (;;) {
                            v43 = v42 & v41;
                            v44 = v38 + (uint64_t)v43 * 528;
                            v45 = *(uint128_t *)v44;
                            v46 = movemask8x16(v_eq8x16(v45, v24));
                            if (v46 != 0) {
                                v47 = v44 + 16;
                                v48 = (uint16_t)v46;
                                do {
                                    v49 = ctz32(v48);
                                    v50 = v47 + (v49 << 5);
                                    if (*(uint32_u *)v50 != a2 || *(uint32_u *)(v50 + 4) != v1) goto continue_1452dac24;
                                    v51 = v37 << 4;
                                    v52 = v49 | (v43 << 4);
                                    if (v52 == v51) {
                                        v53 = v51;
                                    } else {
                                        v54 = v52;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v38 + (uint64_t)(v54 >> 4) * 528 + (v54 & 0xf)))) {
                                                v53 = v54;
                                                goto L_b53;
                                            }
                                            v55 = v54 + 1;
                                            v54 = v55;
                                        } while (v51 != v54);
                                        v53 = v51;
                                    }
                                L_b53:
                                    v56 = v53 >> 4;
                                    v57 = v53 & 0xf;
                                    goto break_b54;
                                continue_1452dac24:
                                    v58 = (v48 - 1) & v48;
                                    v48 = v58;
                                } while (v48 != 0);
                            }
                            v59 = movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0));
                            if (v59 != 0) break;
                            v42 = v43 + 1;
                        }
                        v60 = a1->f0x984_32;
                        if (v60 != v37 * 1392 / 100) {
                            v61 = ctz32(v59);
                            *(uint8_t *)(v44 + v61) = v22;
                            a1->f0x984_32 = a1->f0x984_32 + 1;
                            v62 = (v43 << 4) | v61;
                            v38 = (void *)a1->f0x990_64;
                            v63 = a1->f0x980_32 << 4;
                            if (v62 != v63) {
                                v64 = v62;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v38 + (uint64_t)(v64 >> 4) * 528 + (v64 & 0xf)))) break;
                                    v65 = v64 + 1;
                                    if (v63 == v65) {
                                        v64 = v63;
                                        break;
                                    }
                                    v64 = v65;
                                }
                            } else {
                                v64 = v62;
                            }
                            v66 = v64 & 0xf;
                            v56 = v64 >> 4;
                            v67 = (v66 << 5) + (v56 * 528 + (uint64_t)v38);
                            *(uint32_u *)(v67 + 16) = a2;
                            *(uint32_u *)((void *)(v67 + 16) + 4) = v1;
                            *(uint128_u *)(v67 + 24) = *(uint128_u *)local_80;
                            *(uint64_u *)(v67 + 40) = *(uint64_u *)&local_80[16];
                            v57 = v66;
                            break;
                        }
                        v39 = v60;
                        v40 = v37;
                    }
                    v68 = v39 << 1;
                    v69 = mulhi_u64((uint64_t)(v68 < 17 ? 16 : v68) * 100 + 86, 0x2f149902f149903) - 1;
                    v70 = (v69 >> 1) | v69;
                    v71 = (v70 >> 2) | v70;
                    v72 = (v71 >> 4) | v71;
                    v73 = (v72 >> 8) | v72;
                    v74 = (v73 >> 16) | v73;
                    v75 = v74 + 1;
                    v76 = v75 >> 4;
                    if (v74 < 31) {
                        v77 = 1;
                    } else {
                        v36 = (void *)sub_144d9c140(16, v76 * 528);
                        v40 = v40;
                        v77 = (uint32_t)(v75 >> 4);
                    }
                    a1->f0x990_64 = (uint64_t)v36;
                    a1->f0x980_32 = v77;
                    v78 = v76 * 528;
                    local_88 = (uint64_t)v40 * 528 + (uint64_t)v38;
                    v79 = 0;
                    do {
                        *(uint64_u *)(v36 + v79) = 0x8080808080808080;
                        *(uint64_u *)(v36 + v79 + 8) = 0x8080808080808080;
                        v79 = v79 + 528;
                    } while (v78 != v79);
                    if (v40 != 0) {
                        v80 = v38;
                        do {
                            v81 = v80 + 16;
                            v82 = 0;
                            do {
                                v83 = v80 + v82;
                                if (sub_overflow_s8(0, *(uint8_t *)v83)) goto continue_b43;
                                v84 = (void *)a1->f0x990_64;
                                v85 = v81 + (v82 << 5);
                                v86 = *(uint32_u *)(v85 + 4);
                                v87 = a1->f0x980_32 - 1;
                                v88 = (v86 >> 7) & v87;
                                for (;;) {
                                    v89 = v84 + v88 * 528;
                                    v90 = *(uint128_t *)v89;
                                    v91 = movemask8x16(v_select8x16(v90, v_neg8x16(v90), v90) & v_ne8x16(v90, 0));
                                    if (v91 != 0) break;
                                    v88 = ((uint32_t)v88 + 1) & v87;
                                }
                                v92 = ctz32(v91);
                                *(uint8_t *)(v89 + v92) = (uint8_t)v86 & 0x7f;
                                *(v256_u *)(v89 + (v92 << 5) + 16) = *(v256_u *)v85;
                                *(uint8_t *)v83 = 128;
                                *(uint64_u *)(v85 + 24) = 0;
                                sub_14055dec0(0);
                            continue_b43:
                                v82 = v82 + 1;
                            } while (v82 != 16);
                            v80 = v80 + 528;
                        } while ((uint64_t)v80 != local_88);
                    }
                    v36 = (void *)local_90;
                    v22 = local_94;
                    if (((v38 == NULL) | (v36 == v38)) == 0) {
                        sub_144d9c130(v38);
                    }
                }
            break_b54:
                *(uint64_u *)&local_80[16] = 0;
                v93 = v38 + v56 * 528 + (v57 << 5) + 24;
                sub_14055dec0(0);
                return (uint64_t)v93;
            continue_1452daae4:
                v94 = (v31 - 1) & v31;
                v31 = v94;
            } while (v31 != 0);
        }
        if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) {
            return 0;
        }
        v25 = v26 + 1;
    }
}
