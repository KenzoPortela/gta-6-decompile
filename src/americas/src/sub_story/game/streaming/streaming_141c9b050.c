#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141c9b050.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141c9b050(struct s_141c9b050_0 *a1, uint64_t a2, struct s_141c9b050_2 *a3)
{
    uint32_t v1, v3, v4, v5, v7, v8, v11, v13, v14, v15, v16, v17, v18, v21, v24, v25, v26, v27, v30,
        v33, v34, v35, v36, v38, v41, v42, v43, v44, v45, v46, v47, v48, v49, v51, v68, v69, v73;
    void *v2, *v9, *v12, *v28, *v31, *v62, *v63, *v65, *v66, *v67, *v71, *v75, *v77, *v80;
    uint128_t v6, v10, v29, v72;
    uint8_t v19;
    uint64_t v20, v22, v32, v37, v39, v40, v50, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v64,
        v70, v74, v76, v78, v79, v81, v82;
    bool v23;
    uint32_t local_90;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    local_88 = (uint64_t)a3;
    sub_140004b40(a1);
    v1 = a1->f0x20_32;
    v2 = (void *)a1->f0x28_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v1 - 1;
        v5 = v1 << 4;
        v6 = (uint8_t)a2 & 0x7f;
        v7 = (uint32_t)a2 >> 7;
        for (;;) {
            v8 = v7 & v4;
            v9 = v2 + (uint64_t)v8 * 1808;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = v9 + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint64_u *)(v12 + (uint64_t)v14 * 112) != a2) goto continue_141c9b0e1;
                    v15 = v14 | (v8 << 4);
                    if (((v15 == v5) | (v15 == -1)) != 0) {
                        v3 = v5;
                        goto break_b15;
                    }
                    v16 = v15;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v16 >> 4) * 1808 + (v16 & 0xf)))) {
                            v3 = v16;
                            goto break_b15;
                        }
                        v17 = v16 + 1;
                        v16 = v17;
                    } while (v5 != v16);
                    v3 = v5;
                    goto break_b15;
                continue_141c9b0e1:
                    v18 = (v13 - 1) & v13;
                    v13 = v18;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                v3 = v5;
                break;
            }
            v7 = v8 + 1;
        }
    }
break_b15:
    if ((v3 & 0xf) * 112 + (uint64_t)(v3 >> 4) * 1808 != (uint64_t)(v1 & 0xfffffff) * 1808) {
        sub_144d9dab0(a1); return;
    }
    v19 = (uint8_t)a2 & 0x7f;
    v20 = ((uint64_t)(uint32_t)a2 & 0xffffffffffffff00) | v19;
    v21 = (uint32_t)a2 >> 7;
    local_8c = v21;
    local_90 = v20;
    local_78 = a2;
    v22 = v1;
    for (;;) {
        v23 = (uint32_t)v22 == 0;
        if (v23) {
            v24 = 0;
        } else {
            v25 = v22 - 1;
            v26 = v21;
            for (;;) {
                v27 = v26 & v25;
                v28 = v2 + (uint64_t)v27 * 1808;
                v29 = *(uint128_t *)v28;
                v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16((uint128_t)v19, (uint128_t)v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v30 != 0) {
                    v31 = v28 + 16;
                    v32 = (uint16_t)v30;
                    do {
                        v33 = ctz32((uint32_t)v32);
                        if (*(uint64_u *)(v31 + (uint64_t)v33 * 112) != a2) goto continue_141c9b1eb;
                        v34 = (uint32_t)v22 << 4;
                        v35 = v33 | (v27 << 4);
                        if (v35 == v34) {
                            v36 = v34;
                            v37 = v25;
                            v20 = v35;
                        } else {
                            v20 = v35;
                            do {
                                v37 = (uint64_t)((uint32_t)v20 >> 4) * 1808 + (uint64_t)v2;
                                if (!sub_overflow_s8(0, *(uint8_t *)(((uint32_t)v20 & 0xf) + v37))) {
                                    v36 = v20;
                                    goto L_b50;
                                }
                                v38 = (uint32_t)v20 + 1;
                                v20 = v38;
                            } while (v34 != v38);
                            v36 = v34;
                            v20 = v38;
                        }
                    L_b50:
                        v39 = v36 >> 4;
                        v40 = v36 & 0xf;
                        goto break_b51;
                    continue_141c9b1eb:
                        v41 = ((uint32_t)v32 - 1) & (uint32_t)v32;
                        v32 = v41;
                    } while (v41 != 0);
                }
                v42 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                if (v42 != 0) break;
                v26 = v27 + 1;
            }
            v43 = a1->f0x24_32;
            v44 = (uint32_t)v22 * 1392 / 100;
            if (v43 != v44) {
                v45 = ctz32(v42);
                v46 = (v27 << 4) | v45;
                *(uint8_t *)(v28 + v45) = v19;
                a1->f0x24_32 = a1->f0x24_32 + 1;
                v2 = (void *)a1->f0x28_64;
                v47 = a1->f0x20_32 << 4;
                if (v46 == v47) {
                    v48 = v46;
                } else {
                    v48 = v46;
                    for (;;) {
                        v20 = (uint64_t)(v48 >> 4) * 1808 + (uint64_t)v2;
                        if (!sub_overflow_s8(0, *(uint8_t *)((v48 & 0xf) + v20))) break;
                        v49 = v48 + 1;
                        if (v47 == v49) {
                            v48 = v47;
                            break;
                        }
                        v48 = v49;
                    }
                }
                v40 = v48 & 0xf;
                v39 = v48 >> 4;
                v37 = v40 * 112;
                v50 = v37 + (v39 * 1808 + (uint64_t)v2);
                *(uint64_u *)(v50 + 16) = a2;
                *(uint128_u *)(v50 + 104) = 0;
                *(uint64_u *)(v50 + 120) = 0;
                v32 = v44;
                break;
            }
            v24 = v43;
        }
        v51 = v24 << 1;
        local_80 = (uint64_t)v2;
        v52 = mulhi_u64((uint64_t)(v51 < 17 ? 16 : v51) * 100 + 86, 0x2f149902f149903) - 1;
        v53 = (v52 >> 1) | v52;
        v54 = (v53 >> 2) | v53;
        v55 = (v54 >> 4) | v54;
        v56 = (v55 >> 8) | v55;
        v57 = ((v56 >> 16) | v56) + 1;
        v58 = (v57 >> 4) * 1808;
        v59 = sub_144d9c140(16, v58);
        a1->f0x28_64 = v59;
        a1->f0x20_32 = (uint32_t)(v57 >> 4);
        v60 = 0;
        do {
            *(uint64_u *)(v59 + v60) = 0x8080808080808080;
            *(uint64_u *)((void *)(v59 + v60) + 8) = 0x8080808080808080;
            v60 = v60 + 1808;
        } while (v58 != v60);
        if (!v23) {
            v61 = (uint64_t)(uint32_t)v22 * 1808 + (uint64_t)v2;
            local_70 = v61;
            v62 = v2;
            do {
                v63 = v62 + 16;
                v64 = 0;
                do {
                    v65 = v62 + v64;
                    if (sub_overflow_s8(0, *(uint8_t *)v65)) goto continue_b39;
                    v66 = (void *)a1->f0x28_64;
                    v67 = v63 + v64 * 112;
                    v68 = *(uint64_u *)v67;
                    v69 = a1->f0x20_32 - 1;
                    v70 = (v68 >> 7) & v69;
                    for (;;) {
                        v71 = v66 + v70 * 1808;
                        v72 = *(uint128_t *)v71;
                        v73 = movemask8x16(v_select8x16(v72, v_neg8x16(v72), v72) & v_ne8x16(v72, 0));
                        if (v73 != 0) break;
                        v70 = ((uint32_t)v70 + 1) & v69;
                    }
                    v74 = ctz32(v73);
                    *(uint8_t *)(v71 + v74) = (uint8_t)v68 & 0x7f;
                    v75 = v71 + v74 * 112;
                    *(uint64_u *)(v75 + 16) = *(uint64_u *)v67;
                    v76 = *(uint64_u *)(v67 + 96);
                    if (v76 != 0) {
                        ((fn_t)v76)(((uint64_t)v75 + 39) & 0xfffffffffffffff0, ((uint64_t)v67 + 23) & 0xfffffffffffffff0, v69, v73);
                    }
                    *(uint64_u *)(v75 + 104) = *(uint64_u *)(v67 + 88);
                    *(uint64_u *)(v75 + 112) = v76;
                    v77 = v67 + 104;
                    *(uint64_u *)(v75 + 120) = *(uint64_u *)v77;
                    *(uint8_t *)v65 = 128;
                    v78 = *(uint64_u *)v77;
                    if (v78 != 0) {
                        ((fn_t)v78)(((uint64_t)v67 + 23) & 0xfffffffffffffff0);
                    }
                continue_b39:
                    v64 = v64 + 1;
                } while (v64 != 16);
                v62 = v62 + 1808;
            } while ((uint64_t)v62 != v61);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        v22 = a1->f0x20_32;
        v2 = (void *)a1->f0x28_64;
    }
break_b51:
    v79 = v40 * 112 + (v39 * 1808 + (uint64_t)v2);
    if (v79 + 24 == (uint64_t)a3) {
        sub_144d9dab0(a1); return;
    }
    v80 = (void *)(v79 + 120);
    v81 = *(uint64_u *)v80;
    if (v81 != 0) {
        ((fn_t)v81)((v79 + 39) & 0xfffffffffffffff0, v37, v20, v32);
    }
    v82 = a3->f0x58_64;
    if (v82 != 0) {
        ((fn_t)v82)((v79 + 39) & 0xfffffffffffffff0, ((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    *(uint64_u *)(v79 + 104) = a3->f0x50_64;
    *(uint64_u *)(v79 + 112) = v82;
    *(uint64_u *)v80 = a3->f0x60_64;
    sub_144d9dab0(a1); return;
}
