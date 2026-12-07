#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14112ea40.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14112e780.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14112ea40(uint32_t a1)
{
    uint32_t v1, v6, v11, v12, v13, v15, v17, v18, v21, v23, v24, v25, v26, v27, v28, v32, v37, v38, v39,
        v40, v41, v42, v47, v48, v49, v50, v53, v63, v64, v68, v69, v78, v80;
    void *v2, *v8, *v9, *v10, *v19, *v22, *v30, *v31, *v33, *v35, *v36, *v45, *v57, *v58, *v59, *v60,
        *v62, *v65, *v71, *v72, *v73, *v74, *v76, *v77, *v79, *v81, *v83, *v86, *v87, *v89, *v90;
    uint64_t v3, v4, v14, v29, v34, v43, v44, v52, v54, v55, v56, v61, v66, v70, v75, v82, v84, v85, v88;
    struct s_14112ea40_32 *v5;
    uint16_t v7;
    uint128_t v16, v20, v46, v67;
    struct s_14112ea40_33 *v51;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_147bd7974;
    if (v1 <= a1) {
        return;
    }
    v2 = *(ptr_u *)&g_147bd7978;
    v3 = a1;
    v4 = v3 << 3;
    v5 = *(ptr_u *)(v2 + v4);
    if (v5 == NULL) {
        v6 = v1;
    } else {
        v7 = v5->f0x10_16;
        if (v7 == 0) {
            v6 = v1;
        } else {
            v8 = (void *)v5->f0x8_64;
            v9 = *(ptr_u *)&g_147bd7948;
            local_60 = v3;
            local_50 = (uint64_t)v5;
            v10 = v8 + ((uint64_t)v7 << 3);
            local_58 = (uint64_t)v10;
            do {
                v11 = *(uint32_u *)&g_147bd7940;
                if (v11 == 0) {
                    v12 = v11 << 4;
                    v13 = v12;
                } else {
                    v14 = *(uint64_u *)v8;
                    v15 = v11 - 1;
                    v16 = (uint8_t)v14 & 0x7f;
                    v17 = (uint32_t)v14 >> 7;
                    for (;;) {
                        v18 = v17 & v15;
                        v19 = v9 + (uint64_t)v18 * 400;
                        v20 = *(uint128_t *)v19;
                        v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v21 != 0) {
                            v22 = v19 + 16;
                            v23 = (uint16_t)v21;
                            do {
                                v24 = ctz32(v23);
                                if (*(uint64_u *)(v22 + (uint64_t)v24 * 24) != v14) goto continue_14112eb03;
                                v25 = v24 | (v18 << 4);
                                if (v25 == -1) {
                                    v12 = v11 << 4;
                                    v13 = v12;
                                    goto L_b13;
                                }
                                v26 = v11 << 4;
                                if (v25 == v26) {
                                    v13 = v25;
                                    v12 = v25;
                                    goto L_b13;
                                }
                                v13 = v25;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v13 >> 4) * 400 + (v13 & 0xf)))) {
                                        v12 = v26;
                                        goto L_b13;
                                    }
                                    v27 = v13 + 1;
                                    if (v26 == v27) {
                                        v12 = v26;
                                        v13 = v12;
                                        goto L_b13;
                                    }
                                    v13 = v27;
                                }
                            continue_14112eb03:
                                v28 = (v23 - 1) & v23;
                                v23 = v28;
                            } while (v23 != 0);
                        }
                        if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
                        v17 = v18 + 1;
                    }
                    v12 = v11 << 4;
                    v13 = v12;
                }
            L_b13:
                v29 = (uint64_t)(v13 >> 4) * 400 + (v13 & 0xf) * 24;
                if (v29 == (uint64_t)(v11 & 0xfffffff) * 400) goto continue_b51;
                v30 = v9 + (v29 + 16);
                v31 = v30 + 12;
                v32 = *(uint32_u *)v31;
                if (v32 != 0) {
                    v33 = *(ptr_u *)(v30 + 16);
                    v34 = (uint64_t)v32 << 3;
                    v35 = v33 + v34;
                    for (;;) {
                        v36 = v33 + 8;
                        if (*(uint64_u *)v33 == (uint64_t)v5) break;
                        if (v34 == 8) goto continue_b51;
                        v33 = v36;
                        v34 = v34 - 8;
                    }
                    memmove(v33, v36, v35 - (uint64_t)v36);
                    v37 = *(uint32_u *)v31;
                    *(uint32_u *)v31 = v37 - 1;
                    if (v37 != 1) goto continue_b51;
                }
                local_48 = (uint64_t)v8;
                if (v13 == v12) {
                    v38 = v12 >> 4;
                    v39 = v38;
                    v40 = v12 & 0xf;
                } else {
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v13 >> 4) * 400 + (v13 & 0xf)))) goto continue_14112efc5;
                        v41 = v13;
                        v38 = v41 >> 4;
                        v39 = v38;
                        v40 = v41 & 0xf;
                        goto L_b24;
                    continue_14112efc5:
                        v42 = v13 + 1;
                        v13 = v42;
                    } while (v12 != v13);
                    v38 = v12 >> 4;
                    v39 = v38;
                    v40 = v12 & 0xf;
                }
                for (;;) {
                L_b24:
                    v43 = v38;
                    v9 = *(ptr_u *)&g_147bd7948;
                    v44 = v43 * 400;
                    v45 = v9 + v44;
                    v46 = *(uint128_t *)v45;
                    v47 = movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0));
                    v48 = v47 == 0 ? 16 : ctz32(v47);
                    if (v38 != v39) {
                        if (v48 == 0) break;
                        v49 = *(uint32_u *)&g_147bd7940;
                        v50 = v49 - 1;
                        v51 = v45 + 16;
                        v52 = 0;
                        for (;;) {
                            v53 = (v51->f0x0_32 >> 7) & v50;
                            if (v39 - v53 + (v39 < v53 ? v49 : 0) <= (v38 < v53 ? v49 : 0) + (v38 - v53)) break;
                            v52 = v52 + 1;
                            if (v48 == v52) {
                                v54 = v48;
                                goto L_b38;
                            }
                            v51 = (void *)v51 + 24;
                        }
                        v55 = v40;
                        v56 = (uint64_t)v39 * 400 + (uint64_t)v9;
                        *(uint8_t *)(v55 + v56) = *(uint8_t *)(v45 + v52);
                        v57 = (void *)(v56 + v55 * 24);
                        v58 = v57 + 16;
                        *(uint64_u *)v58 = v51->f0x0_64;
                        if (v51 != v58) {
                            v59 = v57 + 28;
                            *(uint32_u *)v59 = 0;
                            v60 = v57 + 32;
                            v61 = *(uint64_u *)v60;
                            if (v61 != 0) {
                                sub_144d9c130(v61);
                            }
                            *(uint64_u *)v60 = 0;
                            v62 = v57 + 24;
                            *(uint32_u *)v62 = 0;
                            v63 = v51->f0xc_32;
                            v64 = v51->f0x8_32;
                            if (((v64 != 0) | (v63 == 0)) != 1) {
                                v65 = (void *)sub_144d9c140(8, (uint64_t)v63 << 3);
                                *(ptr_u *)v60 = v65;
                                if (v65 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v62 = v63;
                                memcpy(v65, v51->f0x10_64, (uint64_t)v51->f0xc_32 << 3);
                                v66 = *(uint64_u *)v60;
                                *(uint64_u *)v62 = v51->f0x8_64;
                                v51->f0x8_64 = 0;
                                if (v66 != 0) {
                                    sub_144d9c130(v66);
                                }
                            } else {
                                *(uint32_u *)v62 = v64;
                                *(uint32_u *)v59 = v63;
                                v51->f0xc_32 = 0;
                            }
                            *(uint64_u *)v60 = 0;
                            *(uint64_u *)v60 = v51->f0x10_64;
                            v51->f0x10_64 = 0;
                            v51->f0x8_32 = 0;
                            v9 = *(ptr_u *)&g_147bd7948;
                        }
                        v45 = v9 + v44;
                        v67 = *(uint128_t *)v45;
                        v68 = movemask8x16(v_select8x16(v67, v_neg8x16(v67), v67) & v_ne8x16(v67, 0));
                        v54 = v68 == 0 ? 16 : ctz32(v68);
                    } else {
                        v54 = v48;
                        v52 = v40;
                    }
                    v69 = v54 - 1;
                    if (v69 != (uint32_t)v52) {
                        v70 = (uint32_t)v52;
                        *(uint8_t *)(v45 + v70) = *(uint8_t *)(v45 + v69);
                        v71 = v45 + (uint64_t)v69 * 24;
                        v72 = v45 + v70 * 24;
                        *(uint64_u *)(v72 + 16) = *(uint64_u *)(v71 + 16);
                        v73 = v72 + 28;
                        *(uint32_u *)v73 = 0;
                        v74 = v72 + 32;
                        v75 = *(uint64_u *)v74;
                        if (v75 != 0) {
                            sub_144d9c130(v75);
                        }
                        *(uint64_u *)v74 = 0;
                        v76 = v72 + 24;
                        *(uint32_u *)v76 = 0;
                        v77 = v71 + 28;
                        v78 = *(uint32_u *)v77;
                        v79 = v71 + 24;
                        v80 = *(uint32_u *)v79;
                        if (((v80 != 0) | (v78 == 0)) != 1) {
                            *(uint64_u *)v74 = 0;
                            *(uint32_u *)v76 = 0;
                            v81 = (void *)sub_144d9c140(8, (uint64_t)v78 << 3);
                            *(ptr_u *)v74 = v81;
                            if (v81 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v76 = v78;
                            memcpy(v81, *(uint64_u *)(v71 + 32), (uint64_t)*(uint32_u *)v77 << 3);
                            v82 = *(uint64_u *)v74;
                            *(uint64_u *)v76 = *(uint64_u *)v79;
                            *(uint64_u *)v79 = 0;
                            if (v82 != 0) {
                                sub_144d9c130(v82);
                            }
                        } else {
                            *(uint32_u *)v76 = v80;
                            *(uint32_u *)v73 = v78;
                            *(uint32_u *)v77 = 0;
                        }
                        *(uint64_u *)v74 = 0;
                        v83 = v71 + 32;
                        *(uint64_u *)v74 = *(uint64_u *)v83;
                        *(uint64_u *)v83 = 0;
                        *(uint32_u *)v79 = 0;
                        v39 = v43;
                        v40 = v69;
                    } else {
                        v39 = v43;
                        v40 = v52;
                    }
                L_b38:
                    if ((uint32_t)v54 != 16) {
                        v9 = *(ptr_u *)&g_147bd7948;
                        break;
                    }
                    v38 = (v38 + 1) & (*(uint32_u *)&g_147bd7940 - 1);
                }
                v84 = v40;
                v85 = (uint64_t)v39 * 400 + (uint64_t)v9;
                *(uint8_t *)(v84 + v85) = 128;
                v86 = (void *)(v85 + v84 * 24);
                *(uint32_u *)(v86 + 28) = 0;
                v87 = v86 + 32;
                v88 = *(uint64_u *)v87;
                if (v88 != 0) {
                    sub_144d9c130(v88);
                    v9 = *(ptr_u *)&g_147bd7948;
                }
                *(uint32_u *)(v86 + 24) = 0;
                *(uint64_u *)v87 = 0;
                *(uint32_u *)&g_147bd7944 = *(uint32_u *)&g_147bd7944 - 1;
            continue_b51:
                v8 = v8 + 8;
            } while (v8 != v10);
            v6 = *(uint32_u *)&g_147bd7974;
            v2 = *(ptr_u *)&g_147bd7978;
        }
    }
    v89 = v2 + v4;
    v90 = v89 + 8;
    memmove(v89, v90, v2 + ((uint64_t)v6 << 3) - (uint64_t)v90);
    *(uint32_u *)&g_147bd7974 = v6 - 1;
    return;
}
