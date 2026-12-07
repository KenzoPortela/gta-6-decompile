#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141e3e020.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14285d8b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141e3e020(struct s_141e3e020_0 *a1, struct s_141e3e020_1 *a2)
{
    uint32_t v1, v3, v4, v5, v8, v11, v17, v18, v22, v23, v24, v25, v31, v36, v37, v39, v40, v46, v50,
        v52, v54, v55, v56, v61, v62, v66, v69, v70, v73, v75, v76, v77, v82, v83, v86, v91, v92;
    void *v2, *v9, *v10, *v16, *v20, *v34, *v49, *v53, *v67, *v71, *v74, *v81, *v87;
    uint64_t v6, v7, v12, v13, v14, v15, v19, v21, v26, v27, v28, v29, v32, v33, v35, v41, v42, v43, v44,
        v47, v48, v57, v58, v60, v63, v64, v65, v79, v80, v84, v85, v88, v89, v90;
    bool v30, v38, v45, v51, v78;
    uint8_t v59;
    uint128_t v68, v72;
    uint32_t local_9c;
    uint8_t local_98[8];
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;

    v1 = a1->f0x370_32;
    v2 = (void *)a1->f0x378_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 1296 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 1296;
    v7 = (uint64_t)(v4 >> 4) * 1296 + (v4 & 0xf) * 80;
    if (v7 == v6) {
        local_70 = 0;
        local_9c = 0;
        v8 = 0;
        v9 = NULL;
        v10 = NULL;
        v11 = 0;
    } else {
        v12 = v6 + 16;
        local_9c = 0;
        local_70 = 0;
        v13 = v7 + 16;
        v14 = 0;
        v15 = 0;
        v8 = 0;
        v9 = NULL;
        v10 = NULL;
        v11 = 0;
        do {
            v16 = v2 + v13;
            v17 = *(uint32_u *)v16;
            if (v17 != a2->f0x30_32) {
                local_90 = v14;
                local_88 = v15;
                v18 = a1->f0x384_32;
                if (v18 != 0) {
                    v19 = (uint64_t)v18 << 2;
                    v20 = (void *)a1->f0x388_64;
                    v21 = 0;
                    do {
                        if (*(uint32_u *)(v20 + v21) == v17) goto L_b101;
                        v21 = v21 + 4;
                    } while (v19 != v21);
                }
                v22 = *(uint32_u *)(v16 + 16);
                *(uint64_u *)local_98 = *(uint64_u *)(v16 + 24);
                v23 = v22 << 4;
                if (*(uint8_t *)(v16 + 72) > 2) {
                    if (v23 == 0) {
                        v24 = 0;
                    } else {
                        v24 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)((v24 & 0xf) + ((uint64_t)(v24 >> 4) * 80 + *(uint64_u *)local_98)))) break;
                            v25 = v24 + 1;
                            if (v23 == v25) {
                                v24 = v23;
                                break;
                            }
                            v24 = v25;
                        }
                    }
                    v26 = (uint64_t)v23 * 5;
                    v27 = (uint64_t)(v24 >> 4) * 80 + ((uint64_t)(v24 & 0xf) << 2);
                    if (v27 != v26) {
                        v28 = v26 + 16;
                        v29 = v27 + 16;
                        do {
                            *(uint64_u *)local_78 = v11;
                            v30 = v11 == 0;
                            if (!v30) {
                                v31 = *(uint32_u *)(*(uint64_u *)local_98 + v29);
                                v32 = *(uint64_u *)local_78 << 2;
                                v33 = 0;
                                do {
                                    if (*(uint32_u *)(v9 + v33) == v31) goto L_b114;
                                    v33 = v33 + 4;
                                } while (v32 != v33);
                            }
                            if (v11 != (uint32_t)v14) {
                                local_80 = (uint64_t)v9;
                                v34 = v9;
                            } else {
                                v14 = (v11 < 2 ? 1 : v11 >> 1) + v11;
                                local_90 = v14;
                                v34 = (void *)sub_144d9c140(4, v14 << 2);
                                local_80 = (uint64_t)v34;
                                if (!v30) {
                                    memcpy(v34, v9, *(uint64_u *)local_78 << 2);
                                }
                                if (v9 != NULL) {
                                    sub_144d9c130(v9);
                                }
                            }
                            v35 = *(uint64_u *)local_78;
                            v36 = *(uint32_u *)(*(uint64_u *)local_98 + v29);
                            local_70 = (uint64_t)v34;
                            *(uint32_u *)(v34 + (v35 << 2)) = v36;
                            v9 = v34;
                            v11 = v11 + 1;
                        L_b114:
                            if (v24 == v23) {
                                v37 = v23;
                                goto continue_b115;
                            }
                            v37 = v24 + 1;
                            for (;;) {
                                v38 = v37 == v23;
                                if (v37 >= v23) {
                                    if (v38) break;
                                } else if (!sub_overflow_s8(0, *(uint8_t *)((v37 & 0xf) + ((uint64_t)(v37 >> 4) * 80 + *(uint64_u *)local_98)))) goto continue_b115;
                                v37 = v37 + 1;
                            }
                            v37 = v23;
                        continue_b115:
                            v29 = (uint64_t)(v37 >> 4) * 80 + ((uint64_t)(v37 & 0xf) << 2) + 16;
                            v24 = v37;
                        } while (v29 != v28);
                    }
                } else {
                    if (v23 == 0) {
                        v39 = 0;
                    } else {
                        v39 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)((v39 & 0xf) + ((uint64_t)(v39 >> 4) * 80 + *(uint64_u *)local_98)))) break;
                            v40 = v39 + 1;
                            if (v23 == v40) {
                                v39 = v23;
                                break;
                            }
                            v39 = v40;
                        }
                    }
                    v41 = (uint64_t)v23 * 5;
                    v42 = (uint64_t)(v39 >> 4) * 80 + ((uint64_t)(v39 & 0xf) << 2);
                    if (v42 != v41) {
                        v43 = v41 + 16;
                        v44 = v42 + 16;
                        do {
                            *(uint64_u *)local_78 = v8;
                            v45 = v8 == 0;
                            if (!v45) {
                                v46 = *(uint32_u *)(*(uint64_u *)local_98 + v44);
                                v47 = *(uint64_u *)local_78 << 2;
                                v48 = 0;
                                do {
                                    if (*(uint32_u *)(v10 + v48) == v46) goto L_b81;
                                    v48 = v48 + 4;
                                } while (v47 != v48);
                            }
                            if (v8 != (uint32_t)v15) {
                                local_80 = (uint64_t)v10;
                                v49 = v10;
                            } else {
                                v15 = (v8 < 2 ? 1 : v8 >> 1) + v8;
                                local_88 = v15;
                                v49 = (void *)sub_144d9c140(4, v15 << 2);
                                local_80 = (uint64_t)v49;
                                if (!v45) {
                                    memcpy(v49, v10, *(uint64_u *)local_78 << 2);
                                }
                                if (v10 != NULL) {
                                    sub_144d9c130(v10);
                                }
                            }
                            v8 = v8 + 1;
                            local_9c = v8;
                            *(uint32_u *)(v49 + (*(uint64_u *)local_78 << 2)) = *(uint32_u *)(*(uint64_u *)local_98 + v44);
                            v10 = v49;
                        L_b81:
                            if (v39 == v23) {
                                v50 = v23;
                                goto continue_b82;
                            }
                            v50 = v39 + 1;
                            for (;;) {
                                v51 = v50 == v23;
                                if (v50 >= v23) {
                                    if (v51) break;
                                } else if (!sub_overflow_s8(0, *(uint8_t *)((v50 & 0xf) + ((uint64_t)(v50 >> 4) * 80 + *(uint64_u *)local_98)))) goto continue_b82;
                                v50 = v50 + 1;
                            }
                            v50 = v23;
                        continue_b82:
                            v44 = (uint64_t)(v50 >> 4) * 80 + ((uint64_t)(v50 & 0xf) << 2) + 16;
                            v39 = v50;
                        } while (v44 != v43);
                    }
                }
            L_b101:;
            }
            if (v4 == v3) {
                v52 = v3;
                goto continue_b13;
            }
            v52 = v4 + 1;
            for (;;) {
                if (v52 >= v3) {
                    if (v52 == v3) {
                        v52 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v52 >> 4) * 1296 + (v52 & 0xf)))) break;
                v52 = v52 + 1;
            }
        continue_b13:
            v13 = (uint64_t)(v52 >> 4) * 1296 + (v52 & 0xf) * 80 + 16;
            v4 = v52;
        } while (v13 != v12);
    }
    v53 = (void *)a2->f0x8_64;
    v54 = a2->f0x0_32 << 4;
    if (v54 == 0) {
        v55 = 0;
    } else {
        v55 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v53 + (uint64_t)(v55 >> 4) * 80 + (v55 & 0xf)))) break;
            v56 = v55 + 1;
            if (v54 == v56) {
                v55 = v54;
                break;
            }
            v55 = v56;
        }
    }
    v57 = (uint64_t)v54 * 5;
    v58 = (uint64_t)(v55 >> 4) * 80 + ((uint64_t)(v55 & 0xf) << 2);
    if (v58 != v57) {
        v59 = a2->f0x38_8;
        v60 = v57 + 16;
        v61 = a1->f0x2d0_32;
        *(uint32_u *)local_78 = a1->f0x2c0_32;
        *(uint8_t *)local_98 = v59;
        v62 = v61 - 1;
        v63 = (uint64_t)v11 << 2;
        local_80 = v63;
        v64 = (uint64_t)v8 << 2;
        local_88 = v64;
        v65 = v58 + 16;
        do {
            if (v61 != 0) {
                v66 = *(uint32_u *)(v53 + v65);
                v67 = (void *)a1->f0x2d8_64;
                v68 = (uint8_t)v66 & 0x7f;
                v69 = v66 >> 7;
                for (;;) {
                    v70 = v69 & v62;
                    v71 = v67 + (uint64_t)v70 * 400;
                    v72 = *(uint128_t *)v71;
                    v73 = movemask8x16(v_eq8x16(v72, v_shuffle8x16(v68, v68, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v73 != 0) {
                        v74 = v71 + 16;
                        v75 = (uint16_t)v73;
                        do {
                            v76 = ctz32(v75);
                            if (*(uint32_u *)(v74 + (uint64_t)v76 * 24) != v66) goto continue_141e3e259;
                            v77 = (v70 << 4) | v76;
                            v78 = v77 == -1;
                            v79 = v78 ? 0 : (v78 ? 0 : (uint64_t)v67 + (uint64_t)(v77 >> 4) * 400 + (uint64_t)(v76 & 0xf) * 24 + 16) + 8;
                            if (v78) goto break_b26;
                            if (*(uint8_t *)local_98 < 3) {
                                if (v8 != 0) {
                                    v80 = 0;
                                    do {
                                        if (*(uint32_u *)(v10 + v80) == v66) goto break_b26;
                                        v80 = v80 + 4;
                                    } while (v64 != v80);
                                }
                                v81 = (void *)a1->f0x2c8_64;
                                v82 = *(uint32_u *)local_78;
                                local_90 = (uint64_t)v81;
                                v83 = (uint32_t)sub_142863ca0(v82, v81, v66);
                                if (v83 == -1) goto break_b26;
                                v84 = (uint64_t)(v83 & 0xf) * 56 + ((uint64_t)v81 + (uint64_t)(v83 >> 4) * 912) + 64;
                                *(uint8_t *)v84 = *(uint8_t *)v84 & 0xfd;
                                goto break_b26;
                            }
                            if (v11 != 0) {
                                v85 = 0;
                                for (;;) {
                                    if (*(uint32_u *)(v9 + v85) == v66) goto break_b26;
                                    v85 = v85 + 4;
                                    if (v63 == v85) break;
                                }
                            }
                            v86 = *(uint32_u *)(v79 + 4);
                            if (v86 == 0) goto break_b26;
                            v87 = *(ptr_u *)(v79 + 8);
                            v88 = (uint64_t)v86 * 448;
                            v89 = 0;
                            do {
                                v90 = (uint64_t)v87 + v89 + 401;
                                *(uint8_t *)v90 = *(uint8_t *)v90 & 0xfd;
                                v89 = v89 + 448;
                            } while (v88 != v89);
                            goto break_b26;
                        continue_141e3e259:
                            v91 = (v75 - 1) & v75;
                            v75 = v91;
                        } while (v75 != 0);
                    }
                    if (movemask8x16(v_select8x16(v72, v_neg8x16(v72), v72) & v_ne8x16(v72, 0)) != 0) break;
                    v69 = v70 + 1;
                }
            }
        break_b26:
            if (v55 == v54) {
                v92 = v54;
                goto continue_b31;
            }
            v92 = v55 + 1;
            for (;;) {
                if (v92 >= v54) {
                    if (v92 == v54) {
                        v92 = v54;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v53 + (uint64_t)(v92 >> 4) * 80 + (v92 & 0xf)))) break;
                v92 = v92 + 1;
            }
        continue_b31:
            v65 = (uint64_t)(v92 >> 4) * 80 + ((uint64_t)(v92 & 0xf) << 2) + 16;
            v55 = v92;
        } while (v65 != v60);
    }
    if (v9 != NULL) {
        sub_144d9c130(v9);
    }
    if (v10 != NULL) {
        sub_144d9c130(v10); return;
    }
    return;
}
