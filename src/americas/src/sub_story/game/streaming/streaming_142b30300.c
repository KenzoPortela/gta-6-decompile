#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b30300.h"
#include "americas/src/sub_story/game/script/script_14019b9f0.h"
#include "americas/src/sub_story/game/script/script_142abf290.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142b30300(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v12, v13, v14, v15, v21, v22, v23, v26, v31, v32, v34, v35,
        v37, v41, v42, v43, v44, v47, v48, v49, v50, v51, v52, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v79, v80, v86, v90;
    void *v2, *v7, *v19, *v29, *v38, *v45, *v77, *v82, *v84, *v88;
    uint128_t v4, v8, v20, v30, v46, v89;
    uint64_t v16, v17, v18, v24, v25, v27, v28, v33, v39, v53, v54, v69, v70, v71, v72, v73, v74, v75,
        v76, v78, v81, v83, v85, v87, v91;
    uint8_t v36;
    bool v40;

    if (a2 == 0) {
        v1 = *(uint32_u *)&g_147bd67d0;
        if (v1 == 0) {
            return;
        }
        v2 = *(ptr_u *)&g_147bd67d8;
        v3 = v1 - 1;
        v4 = (uint8_t)a1 & 0x7f;
        v5 = a1 >> 7;
        for (;;) {
            v6 = v5 & v3;
            v7 = v2 + (uint64_t)v6 * 144;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(v7 + ((uint64_t)v11 << 3) + 16) != a1) goto continue_142b305ca;
                    v12 = (v6 << 4) | v11;
                    if (v12 == -1) {
                        return;
                    }
                    v13 = v12 >> 4;
                    v14 = v13;
                    v15 = v11 & 0xf;
                    v16 = v1;
                    for (;;) {
                        v17 = v13;
                        v18 = v17 * 144;
                        v19 = v2 + v18;
                        v20 = *(uint128_t *)v19;
                        v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                        v22 = v21 == 0 ? 16 : ctz32(v21);
                        if (v13 != v14) {
                            if (v22 == 0) break;
                            v23 = v16 + 0x1ffffff;
                            v24 = 0;
                            for (;;) {
                                v25 = (uint64_t)v19 + (v24 << 3) + 16;
                                v26 = (*(uint32_u *)v25 >> 7) & v23;
                                if (v14 - v26 + (v14 < v26 ? (uint32_t)v16 : 0) <= (v13 < v26 ? (uint32_t)v16 : 0) + (v13 - v26)) break;
                                v24 = v24 + 1;
                                if (v22 == v24) {
                                    v27 = v22;
                                    goto L_b55;
                                }
                            }
                            v28 = v15;
                            v29 = v2 + (uint64_t)v14 * 144;
                            *(uint8_t *)(v29 + v28) = *(uint8_t *)(v19 + v24);
                            *(uint64_u *)(v29 + (v28 << 3) + 16) = *(uint64_u *)v25;
                            v2 = *(ptr_u *)&g_147bd67d8;
                            v19 = v2 + v18;
                            v30 = *(uint128_t *)v19;
                            v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                            v27 = v31 == 0 ? 16 : ctz32(v31);
                        } else {
                            v27 = v22;
                            v24 = v15;
                        }
                        v32 = v27 - 1;
                        if (v32 != (uint32_t)v24) {
                            v33 = (uint32_t)v24;
                            *(uint8_t *)(v19 + v33) = *(uint8_t *)(v19 + v32);
                            *(uint64_u *)(v19 + (v33 << 3) + 16) = *(uint64_u *)(v19 + ((uint64_t)v32 << 3) + 16);
                            v2 = *(ptr_u *)&g_147bd67d8;
                            v14 = v17;
                            v15 = v32;
                        } else {
                            v14 = v17;
                            v15 = v24;
                        }
                    L_b55:
                        if ((uint32_t)v27 != 16) break;
                        v34 = *(uint32_u *)&g_147bd67d0;
                        v13 = (v13 + 1) & (v34 - 1);
                        v16 = v34;
                    }
                    *(uint8_t *)(v2 + (uint64_t)v14 * 144 + v15) = 128;
                    *(uint32_u *)&g_147bd67d4 = *(uint32_u *)&g_147bd67d4 - 1;
                    return;
                continue_142b305ca:
                    v35 = (v10 - 1) & v10;
                    v10 = v35;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    } else {
        v36 = (uint8_t)a1 & 0x7f;
        v37 = a1 >> 7;
        v38 = *(ptr_u *)&g_147bd67d8;
        v39 = *(uint32_u *)&g_147bd67d0;
        for (;;) {
            v40 = (uint32_t)v39 == 0;
            if (v40) {
                v41 = 0;
            } else {
                v42 = v39 - 1;
                v43 = v37;
                for (;;) {
                    v44 = v43 & v42;
                    v45 = v38 + (uint64_t)v44 * 144;
                    v46 = *(uint128_t *)v45;
                    v47 = movemask8x16(v_eq8x16(v46, v_shuffle8x16((uint128_t)v36, (uint128_t)v36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v47 != 0) {
                        v48 = (uint16_t)v47;
                        do {
                            v49 = ctz32(v48);
                            if (*(uint32_u *)(v45 + ((uint64_t)v49 << 3) + 16) != a1) goto continue_142b303a4;
                            v50 = (uint32_t)v39 << 4;
                            v51 = v49 | (v44 << 4);
                            if (v51 == v50) {
                                v52 = v50;
                                v53 = v52 >> 4;
                                v54 = v52 & 0xf;
                                *(uint8_t *)(v38 + v53 * 144 + (v54 << 3) + 20) = a2;
                                return;
                            }
                            v55 = v51;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v38 + (uint64_t)(v55 >> 4) * 144 + (v55 & 0xf)))) {
                                    v52 = v55;
                                    v53 = v52 >> 4;
                                    v54 = v52 & 0xf;
                                    *(uint8_t *)(v38 + v53 * 144 + (v54 << 3) + 20) = a2;
                                    return;
                                }
                                v56 = v55 + 1;
                                v55 = v56;
                            } while (v50 != v55);
                            v52 = v50;
                            v53 = v52 >> 4;
                            v54 = v52 & 0xf;
                            *(uint8_t *)(v38 + v53 * 144 + (v54 << 3) + 20) = a2;
                            return;
                        continue_142b303a4:
                            v57 = (v48 - 1) & v48;
                            v48 = v57;
                        } while (v48 != 0);
                    }
                    v58 = movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0));
                    if (v58 != 0) break;
                    v43 = v44 + 1;
                }
                v59 = *(uint32_u *)&g_147bd67d4;
                if (v59 != (uint32_t)v39 * 1392 / 100) {
                    v60 = ctz32(v58);
                    v61 = (uint32_t)v39 << 4;
                    v62 = (v44 << 4) | v60;
                    *(uint8_t *)(v45 + v60) = v36;
                    *(uint32_u *)&g_147bd67d4 = v59 + 1;
                    if (v62 == v61) {
                        v63 = v61;
                        v54 = v63 & 0xf;
                        v53 = v63 >> 4;
                        *(uint32_u *)(v38 + v53 * 144 + (v54 << 3) + 16) = a1;
                        break;
                    }
                    v64 = v62;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(v38 + (uint64_t)(v64 >> 4) * 144 + (v64 & 0xf)))) goto continue_142b307ae;
                        v65 = v64;
                        v54 = v65 & 0xf;
                        v53 = v65 >> 4;
                        *(uint32_u *)(v38 + v53 * 144 + (v54 << 3) + 16) = a1;
                        *(uint8_t *)(v38 + v53 * 144 + (v54 << 3) + 20) = a2;
                        return;
                    continue_142b307ae:
                        v66 = v64 + 1;
                        v64 = v66;
                    } while (v61 != v64);
                    v67 = v61;
                    v54 = v67 & 0xf;
                    v53 = v67 >> 4;
                    *(uint32_u *)(v38 + v53 * 144 + (v54 << 3) + 16) = a1;
                    break;
                }
                v41 = v59;
            }
            v68 = v41 << 1;
            v69 = mulhi_u64((uint64_t)(v68 < 17 ? 16 : v68) * 100 + 86, 0x2f149902f149903) - 1;
            v70 = (v69 >> 1) | v69;
            v71 = (v70 >> 2) | v70;
            v72 = (v71 >> 4) | v71;
            v73 = (v72 >> 8) | v72;
            v74 = ((v73 >> 16) | v73) + 1;
            v75 = (v74 & 0xfffffffffffffff0) * 9;
            v76 = v74 >> 4;
            v77 = (void *)sub_144d9c140(16, v75);
            *(ptr_u *)&g_147bd67d8 = v77;
            *(uint32_u *)&g_147bd67d0 = (uint32_t)(v74 >> 4);
            v78 = 0;
            do {
                *(uint64_u *)(v77 + v78) = 0x8080808080808080;
                *(uint64_u *)(v77 + v78 + 8) = 0x8080808080808080;
                v78 = v78 + 144;
            } while (v75 != v78);
            if (!v40) {
                v79 = v76 + 0x1ffffff;
                v80 = v76 - 1;
                v81 = (uint64_t)(uint32_t)v39 * 144 + (uint64_t)v38;
                v82 = v38;
                do {
                    v83 = 0;
                    do {
                        v84 = v82 + v83;
                        if (sub_overflow_s8(0, *(uint8_t *)v84)) goto continue_b21;
                        v85 = (uint64_t)v82 + (v83 << 3) + 16;
                        v86 = *(uint32_u *)v85;
                        v87 = (v86 >> 7) & v79;
                        for (;;) {
                            v88 = v77 + v87 * 144;
                            v89 = *(uint128_t *)v88;
                            v90 = movemask8x16(v_select8x16(v89, v_neg8x16(v89), v89) & v_ne8x16(v89, 0));
                            if (v90 != 0) break;
                            v87 = ((uint32_t)v87 + 1) & v80;
                        }
                        v91 = ctz32(v90);
                        *(uint8_t *)(v88 + v91) = (uint8_t)v86 & 0x7f;
                        *(uint64_u *)(v88 + (v91 << 3) + 16) = *(uint64_u *)v85;
                        *(uint8_t *)v84 = 128;
                    continue_b21:
                        v83 = v83 + 1;
                    } while (v83 != 16);
                    v82 = v82 + 144;
                } while ((uint64_t)v82 != v81);
            }
            if (v38 == NULL) {
                v38 = v77;
                v39 = (uint32_t)(v74 >> 4);
            } else {
                sub_144d9c130(v38);
                v38 = *(ptr_u *)&g_147bd67d8;
                v39 = *(uint32_u *)&g_147bd67d0;
            }
        }
        *(uint8_t *)(v38 + v53 * 144 + (v54 << 3) + 20) = a2;
    }
    return;
}
