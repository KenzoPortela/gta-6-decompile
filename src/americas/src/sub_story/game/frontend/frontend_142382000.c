#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142382000.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142382000(uint64_t a1, struct s_142382000_1 *a2)
{
    void *v1, *v5, *v7, *v9, *v11, *v13, *v15, *v17, *v19, *v21, *v23, *v25, *v27, *v29, *v31, *v33, *v35,
        *v37, *v40, *v42, *v43, *v44, *v45, *v46, *v49, *v51, *v52, *v53, *v54, *v55, *v59, *v60, *v61,
        *v62, *v63, *v64, *v65, *v66, *v67, *v68, *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v76, *v77,
        *v81, *v82, *v83, *v84, *v85, *v86, *v87, *v88, *v89, *v90, *v91, *v92, *v93, *v94, *v95, *v96;
    uint32_t v2, v38, v47, v56, v78;
    uint64_t v3, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36, v39,
        v41, v48, v50, v57, v58, v79, v80;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a2->f0x18_64;
    v2 = a2->f0x10_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 400;
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                if (*(uint16_u *)(v5 + 34) != 0) {
                    v6 = *(uint64_u *)(v5 + 24);
                    if (v6 != 0) {
                        sub_144d9c130(v6);
                    }
                }
            }
            v7 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                if (*(uint16_u *)(v5 + 58) != 0) {
                    v8 = *(uint64_u *)(v5 + 48);
                    if (v8 != 0) {
                        sub_144d9c130(v8);
                    }
                }
            }
            v9 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                if (*(uint16_u *)(v5 + 82) != 0) {
                    v10 = *(uint64_u *)(v5 + 72);
                    if (v10 != 0) {
                        sub_144d9c130(v10);
                    }
                }
            }
            v11 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                if (*(uint16_u *)(v5 + 106) != 0) {
                    v12 = *(uint64_u *)(v5 + 96);
                    if (v12 != 0) {
                        sub_144d9c130(v12);
                    }
                }
            }
            v13 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                if (*(uint16_u *)(v5 + 130) != 0) {
                    v14 = *(uint64_u *)(v5 + 120);
                    if (v14 != 0) {
                        sub_144d9c130(v14);
                    }
                }
            }
            v15 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                if (*(uint16_u *)(v5 + 154) != 0) {
                    v16 = *(uint64_u *)(v5 + 144);
                    if (v16 != 0) {
                        sub_144d9c130(v16);
                    }
                }
            }
            v17 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                if (*(uint16_u *)(v5 + 178) != 0) {
                    v18 = *(uint64_u *)(v5 + 168);
                    if (v18 != 0) {
                        sub_144d9c130(v18);
                    }
                }
            }
            v19 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                if (*(uint16_u *)(v5 + 202) != 0) {
                    v20 = *(uint64_u *)(v5 + 192);
                    if (v20 != 0) {
                        sub_144d9c130(v20);
                    }
                }
            }
            v21 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
                if (*(uint16_u *)(v5 + 226) != 0) {
                    v22 = *(uint64_u *)(v5 + 216);
                    if (v22 != 0) {
                        sub_144d9c130(v22);
                    }
                }
            }
            v23 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
                if (*(uint16_u *)(v5 + 250) != 0) {
                    v24 = *(uint64_u *)(v5 + 240);
                    if (v24 != 0) {
                        sub_144d9c130(v24);
                    }
                }
            }
            v25 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
                if (*(uint16_u *)(v5 + 274) != 0) {
                    v26 = *(uint64_u *)(v5 + 264);
                    if (v26 != 0) {
                        sub_144d9c130(v26);
                    }
                }
            }
            v27 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
                if (*(uint16_u *)(v5 + 298) != 0) {
                    v28 = *(uint64_u *)(v5 + 288);
                    if (v28 != 0) {
                        sub_144d9c130(v28);
                    }
                }
            }
            v29 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
                if (*(uint16_u *)(v5 + 322) != 0) {
                    v30 = *(uint64_u *)(v5 + 312);
                    if (v30 != 0) {
                        sub_144d9c130(v30);
                    }
                }
            }
            v31 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
                if (*(uint16_u *)(v5 + 346) != 0) {
                    v32 = *(uint64_u *)(v5 + 336);
                    if (v32 != 0) {
                        sub_144d9c130(v32);
                    }
                }
            }
            v33 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
                if (*(uint16_u *)(v5 + 370) != 0) {
                    v34 = *(uint64_u *)(v5 + 360);
                    if (v34 != 0) {
                        sub_144d9c130(v34);
                    }
                }
            }
            v35 = v5 + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v35)) goto continue_b66;
            *(uint8_t *)v35 = 128;
            if (*(uint16_u *)(v5 + 394) == 0) goto continue_b66;
            v36 = *(uint64_u *)(v5 + 384);
            if (v36 != 0) {
                sub_144d9c130(v36);
            }
        continue_b66:
            v4 = v4 + 400;
        } while (v3 != v4);
        v1 = (void *)a2->f0x18_64;
    }
    a2->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    v37 = (void *)a2->f0x8_64;
    v38 = a2->f0x0_32;
    if (v38 != 0) {
        local_60 = (uint64_t)a2;
        v39 = (uint64_t)v38 * 400 + (uint64_t)v37;
        local_58 = v39;
        do {
            v40 = v37 + 16;
            local_50 = (uint64_t)v37;
            local_48 = (uint64_t)v40;
            v41 = 0;
            do {
                v42 = v37 + v41;
                if (sub_overflow_s8(0, *(uint8_t *)v42)) goto continue_b161;
                *(uint8_t *)v42 = 128;
                v43 = v40 + v41 * 24;
                v44 = v43 + 16;
                v45 = *(ptr_u *)v44;
                v46 = v43 + 8;
                v47 = *(uint32_u *)v46;
                if (v47 != 0) {
                    v48 = (uint64_t)v47 * 656 + (uint64_t)v45;
                    do {
                        v49 = v45 + 16;
                        v50 = 0;
                        do {
                            v51 = v45 + v50;
                            if (sub_overflow_s8(0, *(uint8_t *)v51)) goto continue_b155;
                            *(uint8_t *)v51 = 128;
                            v52 = v49 + v50 * 40;
                            v53 = v52 + 32;
                            v54 = *(ptr_u *)v53;
                            v55 = v52 + 24;
                            v56 = *(uint32_u *)v55;
                            if (v56 != 0) {
                                v57 = (uint64_t)v56 * 144;
                                v58 = 0;
                                do {
                                    v59 = v54 + v58;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                                        *(uint8_t *)v59 = 128;
                                    }
                                    v60 = v59 + 1;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                                        *(uint8_t *)v60 = 128;
                                    }
                                    v61 = v59 + 2;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                                        *(uint8_t *)v61 = 128;
                                    }
                                    v62 = v59 + 3;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                                        *(uint8_t *)v62 = 128;
                                    }
                                    v63 = v59 + 4;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                                        *(uint8_t *)v63 = 128;
                                    }
                                    v64 = v59 + 5;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                                        *(uint8_t *)v64 = 128;
                                    }
                                    v65 = v59 + 6;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                                        *(uint8_t *)v65 = 128;
                                    }
                                    v66 = v59 + 7;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                                        *(uint8_t *)v66 = 128;
                                    }
                                    v67 = v59 + 8;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                                        *(uint8_t *)v67 = 128;
                                    }
                                    v68 = v59 + 9;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                                        *(uint8_t *)v68 = 128;
                                    }
                                    v69 = v59 + 10;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                                        *(uint8_t *)v69 = 128;
                                    }
                                    v70 = v59 + 11;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                                        *(uint8_t *)v70 = 128;
                                    }
                                    v71 = v59 + 12;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                                        *(uint8_t *)v71 = 128;
                                    }
                                    v72 = v59 + 13;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                                        *(uint8_t *)v72 = 128;
                                    }
                                    v73 = v59 + 14;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                                        *(uint8_t *)v73 = 128;
                                    }
                                    v74 = v59 + 15;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                                        *(uint8_t *)v74 = 128;
                                    }
                                    v58 = v58 + 144;
                                } while (v57 != v58);
                                v54 = *(ptr_u *)v53;
                            }
                            *(uint32_u *)(v52 + 28) = 0;
                            if (v54 != NULL) {
                                sub_144d9c130(v54);
                            }
                            *(uint32_u *)v55 = 0;
                            *(uint64_u *)v53 = 0;
                            v75 = v52 + 16;
                            v76 = *(ptr_u *)v75;
                            v77 = v52 + 8;
                            v78 = *(uint32_u *)v77;
                            if (v78 != 0) {
                                v79 = (uint64_t)v78 * 144;
                                v80 = 0;
                                do {
                                    v81 = v76 + v80;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                                        *(uint8_t *)v81 = 128;
                                    }
                                    v82 = v81 + 1;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                                        *(uint8_t *)v82 = 128;
                                    }
                                    v83 = v81 + 2;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                                        *(uint8_t *)v83 = 128;
                                    }
                                    v84 = v81 + 3;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                                        *(uint8_t *)v84 = 128;
                                    }
                                    v85 = v81 + 4;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                                        *(uint8_t *)v85 = 128;
                                    }
                                    v86 = v81 + 5;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                                        *(uint8_t *)v86 = 128;
                                    }
                                    v87 = v81 + 6;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                                        *(uint8_t *)v87 = 128;
                                    }
                                    v88 = v81 + 7;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                                        *(uint8_t *)v88 = 128;
                                    }
                                    v89 = v81 + 8;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                                        *(uint8_t *)v89 = 128;
                                    }
                                    v90 = v81 + 9;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                                        *(uint8_t *)v90 = 128;
                                    }
                                    v91 = v81 + 10;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                                        *(uint8_t *)v91 = 128;
                                    }
                                    v92 = v81 + 11;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                                        *(uint8_t *)v92 = 128;
                                    }
                                    v93 = v81 + 12;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                                        *(uint8_t *)v93 = 128;
                                    }
                                    v94 = v81 + 13;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                                        *(uint8_t *)v94 = 128;
                                    }
                                    v95 = v81 + 14;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                                        *(uint8_t *)v95 = 128;
                                    }
                                    v96 = v81 + 15;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                                        *(uint8_t *)v96 = 128;
                                    }
                                    v80 = v80 + 144;
                                } while (v79 != v80);
                                v76 = *(ptr_u *)v75;
                            }
                            *(uint32_u *)(v52 + 12) = 0;
                            if (v76 != NULL) {
                                sub_144d9c130(v76);
                            }
                            *(uint32_u *)v77 = 0;
                            *(uint64_u *)v75 = 0;
                        continue_b155:
                            v50 = v50 + 1;
                        } while (v50 != 16);
                        v45 = v45 + 656;
                    } while ((uint64_t)v45 != v48);
                    v45 = *(ptr_u *)v44;
                }
                *(uint32_u *)(v43 + 12) = 0;
                if (v45 != NULL) {
                    sub_144d9c130(v45);
                }
                *(uint32_u *)v46 = 0;
                *(uint64_u *)v44 = 0;
            continue_b161:
                v41 = v41 + 1;
            } while (v41 != 16);
            v37 = v37 + 400;
        } while ((uint64_t)v37 != v39);
        v37 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v37 != NULL) {
        sub_144d9c130(v37);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
