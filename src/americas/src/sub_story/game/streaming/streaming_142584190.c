#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142584190.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/audio/audio_1400f25f0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4eb90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142584190(void *a1, void *a2, uint64_t a3)
{
    int64_t v1, v5, v6, v8, v9, v11, v16, v17, v33, v38, v46;
    void *v2, *v3, *v4, *v12, *v18, *v20, *v23, *v25, *v26, *v28, *v29, *v40, *v42, *v43, *v45, *v48,
        *v50, *v51, *v53, *v54, *v57, *v58, *v61;
    int64_t v7, v10, v14, v15, v22, v32, v34, v35, v36, v37, v39, v47;
    uint32_t v13, v30, v56;
    v256_t v19, v21, v24, v27, v31, v41, v44, v49, v52, v55, v59, v60;
    uint8_t local_78[44];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 1583), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_1425893a0(local_78, a1, a2);
                v3 = *(ptr_u *)local_78;
                v4 = *(ptr_u *)&local_78[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_142584190(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_142584190(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 1584) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 4) * 0xaaaaaaaaaaaaaaab;
        v6 = v5 - 1;
        v8 = v6 * 48 + (uint64_t)a1;
        v7 = v6 >> 1;
        v9 = ((v7 + (v6 & 0xfffffffffffffffe)) << 4) + (uint64_t)a1;
        v10 = v5 >> 1;
        for (;;) {
            v11 = v10 - 1;
            v12 = a1 + v11 * 48;
            v13 = *(uint32_u *)v12;
            *(v256_u *)&local_78[12] = *(v256_u *)(v12 + 16);
            *(v256_u *)local_78 = *(v256_u *)(v12 + 4);
            if (v10 > v7) {
                v14 = v11;
            } else {
                v15 = v11;
                do {
                    v16 = v15 << 1;
                    v17 = v16 + 2;
                    v14 = v16 + 1;
                    if (*(uint32_u *)(a1 + v17 * 48) >= *(uint32_u *)(a1 + v14 * 48)) {
                        v14 = v17;
                    }
                    v18 = a1 + v14 * 48;
                    v19 = *(v256_u *)v18;
                    v20 = a1 + v15 * 48;
                    *(v256_u *)(v20 + 16) = *(v256_u *)(v18 + 16);
                    *(v256_u *)v20 = v19;
                    v15 = v14;
                } while (v15 < v7);
            }
            if (((uint8_t)v5 & 1) == 0 && v14 == v7) {
                v21 = *(v256_u *)v8;
                *(v256_u *)(v9 + 16) = *(v256_u *)(v8 + 16);
                *(v256_u *)v9 = v21;
                v14 = v6;
            }
            if (v14 >= v10) {
                for (;;) {
                    v22 = (v14 - 1) >> 1;
                    v23 = a1 + v22 * 48;
                    if (*(uint32_u *)v23 >= v13) break;
                    v24 = *(v256_u *)v23;
                    v25 = a1 + v14 * 48;
                    *(v256_u *)(v25 + 16) = *(v256_u *)(v23 + 16);
                    *(v256_u *)v25 = v24;
                    if (v22 < v10) {
                        v14 = v22;
                        break;
                    }
                    v14 = v22;
                }
            }
            v26 = a1 + v14 * 48;
            *(uint32_u *)v26 = v13;
            v27 = *(v256_u *)&local_78[12];
            *(v256_u *)(v26 + 4) = *(v256_u *)local_78;
            *(v256_u *)(v26 + 16) = v27;
            if (__builtin_expect(!!(v10 > 1), 1)) {
                v10 = v11;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 49) {
            return;
        }
        for (;;) {
            v28 = a2 - 32;
            v29 = a2 - 48;
            v30 = *(uint32_u *)v29;
            *(v256_u *)&local_78[12] = *(v256_u *)v28;
            *(v256_u *)local_78 = *(v256_u *)(a2 - 44);
            v31 = *(v256_u *)a1;
            *(v256_u *)v28 = *(v256_u *)(a1 + 16);
            *(v256_u *)v29 = v31;
            v32 = (uint64_t)v29 - (uint64_t)a1;
            v33 = (v32 >> 4) * -6148914691236517205;
            v34 = v33 - 1;
            v35 = v34 >> 1;
            if (v35 < 1) {
                v36 = 0;
            } else {
                v37 = 0;
                do {
                    v38 = v37 << 1;
                    v39 = v38 + 2;
                    v36 = v38 + 1;
                    if (*(uint32_u *)(a1 + v39 * 48) >= *(uint32_u *)(a1 + v36 * 48)) {
                        v36 = v39;
                    }
                    v40 = a1 + v36 * 48;
                    v41 = *(v256_u *)v40;
                    v42 = a1 + v37 * 48;
                    *(v256_u *)(v42 + 16) = *(v256_u *)(v40 + 16);
                    *(v256_u *)v42 = v41;
                    v37 = v36;
                } while (v37 < v35);
            }
            if (((uint8_t)v33 & 1) == 0 && v36 == v35) {
                v43 = a1 + v34 * 48;
                v44 = *(v256_u *)v43;
                v45 = a1 + v35 * 48;
                *(v256_u *)(v45 + 16) = *(v256_u *)(v43 + 16);
                *(v256_u *)v45 = v44;
                v36 = v34;
            }
            if (v36 < 1) goto continue_b45;
            for (;;) {
                v46 = v36 - 1;
                v47 = v46 >> 1;
                v48 = a1 + ((v47 + (v46 & 0xfffffffffffffffe)) << 4);
                if (*(uint32_u *)v48 >= v30) break;
                v49 = *(v256_u *)v48;
                v50 = a1 + v36 * 48;
                *(v256_u *)(v50 + 16) = *(v256_u *)(v48 + 16);
                *(v256_u *)v50 = v49;
                if (v46 <= 1) {
                    v36 = 0;
                    break;
                }
                v36 = v47;
            }
        continue_b45:
            v51 = a1 + v36 * 48;
            *(uint32_u *)v51 = v30;
            v52 = *(v256_u *)&local_78[12];
            *(v256_u *)(v51 + 4) = *(v256_u *)local_78;
            *(v256_u *)(v51 + 16) = v52;
            if (v32 <= 48) {
                return;
            }
            a2 = v29;
        }
    }
L_b1:
    v53 = a1 + 48;
    if (((v53 == a2) | (a1 == a2)) != 0) {
        return;
    }
    v54 = a1;
    do {
        v55 = *(v256_u *)(v53 + 4);
        v56 = *(uint32_u *)(v54 + 48);
        *(v256_u *)&local_78[12] = *(v256_u *)(v53 + 16);
        *(v256_u *)local_78 = v55;
        if (v56 >= *(uint32_u *)a1) {
            if (v56 >= *(uint32_u *)(v53 - 48)) {
                v57 = v53;
            } else {
                v58 = v53;
                for (;;) {
                    v57 = v58 - 48;
                    v59 = *(v256_u *)v57;
                    *(v256_u *)(v58 + 16) = *(v256_u *)(v58 - 32);
                    *(v256_u *)v58 = v59;
                    if (v56 < *(uint32_u *)(v58 - 96)) {
                        v58 = v57;
                    } else {
                        break;
                    }
                }
            }
        } else {
            sub_140301860(a1, v53, v54 + 96);
            v57 = a1;
        }
        *(uint32_u *)v57 = v56;
        v60 = *(v256_u *)&local_78[12];
        *(v256_u *)(v57 + 4) = *(v256_u *)local_78;
        *(v256_u *)(v57 + 16) = v60;
        v61 = v53 + 48;
        v54 = v53;
        v53 = v61;
    } while (v53 != a2);
    return;
}

void sub_1425845d0(struct s_1425845d0_0 *a1, struct s_1425845d0_0 *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v7, v8, v10, v13, v18, v19, v20, v21, v22, v24, v25, v27, v30, v31, v32, v34,
        v35, v40, v42, v45, v48, v50, v52, v54, v59, v61, v66, v69, v70, v71, v79, v80, v84, v85, v92,
        v93, v95, v97, v98, v111, v112, v114, v117, v123, v126, v128, v129, v130, v132, v135, v137, v139,
        v142;
    struct s_1425845d0_0 *v2, *v5, *v11, *v17, *v75, *v76, *v77, *v78, *v83, *v86, *v105, *v124, *v125,
        *v131;
    void *v3, *v12, *v14, *v26, *v28, *v33, *v36, *v38, *v39, *v41, *v43, *v46, *v47, *v49, *v51, *v53,
        *v55, *v56, *v58, *v60, *v62, *v63, *v65, *v67, *v68, *v73, *v74, *v88, *v89, *v91, *v100, *v101,
        *v102, *v103, *v104, *v106, *v107, *v110, *v113, *v115, *v116, *v119, *v120, *v121, *v122, *v133,
        *v134, *v136, *v138, *v140, *v141;
    uint32_t v9, v15, v16, v23, v29, v37, v44, v57, v64, v72, v82, v90, v94, v96, v99, v109, v127;
    uint128_t v81, v87, v108;
    uint64_t v118;
    uint8_t local_78[32];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 791), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = (void *)a2 - 24;
                v4 = (uint64_t)v3 - (uint64_t)a1;
                v5 = (void *)a1 + ((((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3) * -6148914691236517205) >> 1) * 24;
                if (!((int64_t)v4 < 961)) {
                    v18 = a1->f0x0_64;
                    *(ptr_u *)&local_78[24] = v2;
                    v19 = ((v4 >> 3) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                    v20 = v19 * 24;
                    v17 = (void *)a1 + v20;
                    v21 = v17->f0x0_64;
                    if (v21 < v18) {
                        v22 = v17->f0x8_64;
                        v17->f0x8_64 = 0;
                        v17->f0x0_64 = v18;
                        v17->f0x8_64 = a1->f0x8_64;
                        a1->f0x0_64 = v21;
                        a1->f0x8_64 = v22;
                        v23 = v17->f0x10_32;
                        v17->f0x10_32 = 0;
                        v17->f0x10_32 = a1->f0x10_32;
                        a1->f0x10_32 = v23;
                        v21 = v17->f0x0_64;
                    }
                    v24 = v19 * 48 + (uint64_t)a1;
                    v25 = *(uint64_u *)v24;
                    if (v25 < v21) {
                        v26 = (void *)(v24 + 8);
                        v27 = *(uint64_u *)v26;
                        *(uint64_u *)v26 = 0;
                        *(uint64_u *)v24 = v21;
                        *(uint64_u *)v26 = v17->f0x8_64;
                        v17->f0x0_64 = v25;
                        v17->f0x8_64 = v27;
                        v28 = (void *)(v24 + 16);
                        v29 = *(uint64_u *)v28;
                        *(uint32_u *)v28 = 0;
                        *(uint32_u *)v28 = v17->f0x10_32;
                        v17->f0x10_32 = v29;
                        v30 = a1->f0x0_64;
                        if (v25 < v30) {
                            v17->f0x8_64 = 0;
                            v17->f0x0_64 = v30;
                            v17->f0x8_64 = a1->f0x8_64;
                            a1->f0x0_64 = v25;
                            a1->f0x8_64 = v27;
                            v17->f0x10_32 = 0;
                            v17->f0x10_32 = a1->f0x10_32;
                            a1->f0x10_32 = v29;
                        }
                    }
                    v31 = v5->f0x0_64;
                    v32 = ((-v19 << 1) - v19) << 3;
                    v33 = (void *)v5 + v32;
                    v34 = *(uint64_u *)v33;
                    if (v31 < v34) {
                        v35 = v5->f0x8_64;
                        v5->f0x8_64 = 0;
                        v5->f0x0_64 = v34;
                        v36 = v33 + 8;
                        v5->f0x8_64 = *(uint64_u *)v36;
                        *(uint64_u *)v33 = v31;
                        *(uint64_u *)v36 = v35;
                        v37 = v5->f0x10_32;
                        v5->f0x10_32 = 0;
                        v38 = v33 + 16;
                        v5->f0x10_32 = *(uint32_u *)v38;
                        *(uint32_u *)v38 = v37;
                        v31 = v5->f0x0_64;
                    }
                    v39 = (void *)v5 + v20;
                    v40 = *(uint64_u *)v39;
                    if (v40 < v31) {
                        v41 = v39 + 8;
                        v42 = *(uint64_u *)v41;
                        *(uint64_u *)v41 = 0;
                        *(uint64_u *)v39 = v31;
                        *(uint64_u *)v41 = v5->f0x8_64;
                        v5->f0x0_64 = v40;
                        v5->f0x8_64 = v42;
                        v43 = v39 + 16;
                        v44 = *(uint64_u *)v43;
                        *(uint32_u *)v43 = 0;
                        *(uint32_u *)v43 = v5->f0x10_32;
                        v5->f0x10_32 = v44;
                        v45 = *(uint64_u *)v33;
                        if (v40 < v45) {
                            v5->f0x8_64 = 0;
                            v5->f0x0_64 = v45;
                            v46 = v33 + 8;
                            v5->f0x8_64 = *(uint64_u *)v46;
                            *(uint64_u *)v33 = v40;
                            *(uint64_u *)v46 = v42;
                            v5->f0x10_32 = 0;
                            v47 = v33 + 16;
                            v5->f0x10_32 = *(uint32_u *)v47;
                            *(uint32_u *)v47 = v44;
                        }
                    }
                    v48 = v19 << 1;
                    v49 = v3 + v32;
                    v50 = *(uint64_u *)v49;
                    v51 = v3 + (((-v48 << 1) - v48) << 3);
                    v52 = *(uint64_u *)v51;
                    if (v50 < v52) {
                        v53 = v49 + 8;
                        v54 = *(uint64_u *)v53;
                        *(uint64_u *)v53 = 0;
                        *(uint64_u *)v49 = v52;
                        v55 = v51 + 8;
                        *(uint64_u *)v53 = *(uint64_u *)v55;
                        *(uint64_u *)v51 = v50;
                        *(uint64_u *)v55 = v54;
                        v56 = v49 + 16;
                        v57 = *(uint32_u *)v56;
                        *(uint32_u *)v56 = 0;
                        v58 = v51 + 16;
                        *(uint32_u *)v56 = *(uint32_u *)v58;
                        *(uint32_u *)v58 = v57;
                        v50 = *(uint64_u *)v49;
                    }
                    v2 = *(ptr_u *)&local_78[24];
                    v59 = *(uint64_u *)v3;
                    if (v59 < v50) {
                        v60 = (void *)a2 - 16;
                        v61 = *(uint64_u *)v60;
                        *(uint64_u *)v60 = 0;
                        *(uint64_u *)v3 = v50;
                        v62 = v49 + 8;
                        *(uint64_u *)v60 = *(uint64_u *)v62;
                        *(uint64_u *)v49 = v59;
                        *(uint64_u *)v62 = v61;
                        v63 = (void *)a2 - 8;
                        v64 = *(uint64_u *)v63;
                        *(uint32_u *)v63 = 0;
                        v65 = v49 + 16;
                        *(uint32_u *)v63 = *(uint32_u *)v65;
                        *(uint32_u *)v65 = v64;
                        v66 = *(uint64_u *)v51;
                        if (v59 < v66) {
                            *(uint64_u *)v62 = 0;
                            *(uint64_u *)v49 = v66;
                            v67 = v51 + 8;
                            *(uint64_u *)v62 = *(uint64_u *)v67;
                            *(uint64_u *)v51 = v59;
                            *(uint64_u *)v67 = v61;
                            *(uint32_u *)v65 = 0;
                            v68 = v51 + 16;
                            *(uint32_u *)v65 = *(uint32_u *)v68;
                            *(uint32_u *)v68 = v64;
                        }
                    }
                    v69 = v5->f0x0_64;
                    v70 = v17->f0x0_64;
                    if (v69 < v70) {
                        v71 = v5->f0x8_64;
                        v5->f0x8_64 = 0;
                        v5->f0x0_64 = v70;
                        v5->f0x8_64 = v17->f0x8_64;
                        v17->f0x0_64 = v69;
                        v17->f0x8_64 = v71;
                        v72 = v5->f0x10_32;
                        v5->f0x10_32 = 0;
                        v5->f0x10_32 = v17->f0x10_32;
                        v17->f0x10_32 = v72;
                        v69 = v5->f0x0_64;
                    }
                    v10 = *(uint64_u *)v49;
                    if (v10 >= v69) {
                        v11 = v5;
                        goto L_b55;
                    }
                    v73 = v49 + 8;
                    v13 = *(uint64_u *)v73;
                    v74 = v49 + 16;
                    v15 = *(uint64_u *)v74;
                    *(uint64_u *)v73 = 0;
                    *(uint32_u *)v74 = 0;
                    *(uint64_u *)v49 = v5->f0x0_64;
                    *(uint64_u *)v73 = v5->f0x8_64;
                    *(uint32_u *)v74 = v5->f0x10_32;
                    v5->f0x0_64 = v10;
                    v5->f0x8_64 = v13;
                    v5->f0x10_32 = v15;
                    if (v10 >= v17->f0x0_64) {
                        v11 = v5;
                        goto L_b55;
                    }
                    v16 = v15;
                } else {
                    v6 = v5->f0x0_64;
                    v7 = a1->f0x0_64;
                    if (v6 < v7) {
                        v8 = v5->f0x8_64;
                        v5->f0x8_64 = 0;
                        v5->f0x0_64 = v7;
                        v5->f0x8_64 = a1->f0x8_64;
                        a1->f0x0_64 = v6;
                        a1->f0x8_64 = v8;
                        v9 = v5->f0x10_32;
                        v5->f0x10_32 = 0;
                        v5->f0x10_32 = a1->f0x10_32;
                        a1->f0x10_32 = v9;
                        v6 = v5->f0x0_64;
                    }
                    v10 = *(uint64_u *)v3;
                    if (v10 >= v6) {
                        v11 = v5;
                        goto L_b55;
                    }
                    v12 = (void *)a2 - 16;
                    v13 = *(uint64_u *)v12;
                    v14 = (void *)a2 - 8;
                    v15 = *(uint64_u *)v14;
                    *(uint64_u *)v12 = 0;
                    *(uint32_u *)v14 = 0;
                    *(uint64_u *)v3 = v5->f0x0_64;
                    *(uint64_u *)v12 = v5->f0x8_64;
                    *(uint32_u *)v14 = v5->f0x10_32;
                    v5->f0x0_64 = v10;
                    v5->f0x8_64 = v13;
                    v5->f0x10_32 = v15;
                    if (v10 >= a1->f0x0_64) {
                        v11 = v5;
                        goto L_b55;
                    }
                    v16 = v15;
                    v17 = a1;
                }
                v5->f0x8_64 = 0;
                v5->f0x10_32 = 0;
                v5->f0x0_64 = v17->f0x0_64;
                v5->f0x8_64 = v17->f0x8_64;
                v5->f0x10_16 = v17->f0x10_16;
                v5->f0x12_16 = v17->f0x12_16;
                v17->f0x0_64 = v10;
                v17->f0x8_64 = v13;
                v17->f0x10_16 = v15;
                v17->f0x12_16 = (uint16_t)(v16 >> 16);
                v11 = v5;
            L_b55:
                while ((uint64_t)v11 > (uint64_t)a1) {
                    v75 = (void *)v11 - 24;
                    if (v11->f0x0_64 != v75->f0x0_64) break;
                    v11 = v75;
                }
                v76 = (void *)v5 + 24;
                while ((uint64_t)v76 < (uint64_t)a2) {
                    if (v11->f0x0_64 != v76->f0x0_64) break;
                    v76 = (void *)v76 + 24;
                }
                v77 = v76;
                v78 = v11;
                for (;;) {
                    if ((uint64_t)v76 < (uint64_t)a2) {
                        v79 = v11->f0x0_64;
                        v80 = v76->f0x0_64;
                        if (v79 >= v80) {
                            if (v79 > v80) goto L_142584c23;
                            if (v76 != v77) {
                                v81 = *(uint128_u *)v77;
                                v77->f0x8_64 = 0;
                                v77->f0x10_32 = 0;
                                v82 = v77->f0x10_32;
                                v77->f0x0_64 = v76->f0x0_64;
                                v77->f0x8_64 = v76->f0x8_64;
                                v77->f0x10_32 = v76->f0x10_32;
                                *(uint128_u *)v76 = v81;
                                v76->f0x10_32 = v82;
                            }
                            v77 = (void *)v77 + 24;
                        }
                        v76 = (void *)v76 + 24;
                        continue;
                    }
                L_142584c23:
                    if ((uint64_t)v78 <= (uint64_t)a1) {
                        v83 = v78;
                    } else {
                        do {
                            v83 = (void *)v78 - 24;
                            v84 = v83->f0x0_64;
                            v85 = v11->f0x0_64;
                            if (v84 >= v85) {
                                if (v84 > v85) {
                                    v83 = v78;
                                    goto L_b79;
                                }
                                v86 = (void *)v11 - 24;
                                if (v78 == v11) {
                                    v11 = v86;
                                } else {
                                    v87 = *(uint128_u *)v86;
                                    v88 = (void *)v11 - 16;
                                    *(uint64_u *)v88 = 0;
                                    v89 = (void *)v11 - 8;
                                    v90 = *(uint32_u *)v89;
                                    *(uint32_u *)v89 = 0;
                                    v86->f0x0_64 = v83->f0x0_64;
                                    *(uint64_u *)v88 = *(uint64_u *)((void *)v78 - 16);
                                    v91 = (void *)v78 - 8;
                                    *(uint32_u *)v89 = *(uint32_u *)v91;
                                    *(uint128_u *)v83 = v87;
                                    *(uint32_u *)v91 = v90;
                                    v11 = v86;
                                }
                            }
                            v78 = v83;
                        } while ((uint64_t)v78 > (uint64_t)a1);
                    }
                L_b79:
                    if (v76 == a2 && v83 == a1) break;
                    if (v83 == a1) {
                        v92 = v11->f0x0_64;
                        if (v77 != v76) {
                            v11->f0x8_64 = 0;
                            v93 = v11->f0x8_64;
                            v94 = v11->f0x10_32;
                            v11->f0x10_32 = 0;
                            v11->f0x0_64 = v77->f0x0_64;
                            v11->f0x8_64 = v77->f0x8_64;
                            v11->f0x10_32 = v77->f0x10_32;
                            v77->f0x0_64 = v92;
                            v77->f0x8_64 = v93;
                            v77->f0x10_32 = v94;
                            v92 = v11->f0x0_64;
                        }
                        v11->f0x8_64 = 0;
                        v95 = v11->f0x8_64;
                        v96 = v11->f0x10_32;
                        v11->f0x10_32 = 0;
                        v11->f0x0_64 = v76->f0x0_64;
                        v11->f0x8_64 = v76->f0x8_64;
                        v11->f0x10_32 = v76->f0x10_32;
                        v76->f0x0_64 = v92;
                        v76->f0x8_64 = v95;
                        v76->f0x10_32 = v96;
                        v76 = (void *)v76 + 24;
                        v11 = (void *)v11 + 24;
                        v77 = (void *)v77 + 24;
                        v78 = a1;
                    } else {
                        v78 = (void *)v83 - 24;
                        if (v76 == a2) {
                            if (v83 == v11) {
                                v97 = *(uint64_u *)((void *)v11 - 24);
                                v98 = *(uint64_u *)((void *)v11 - 16);
                                v99 = *(uint64_u *)((void *)v11 - 8);
                            } else {
                                v97 = v78->f0x0_64;
                                v100 = (void *)v83 - 16;
                                v98 = *(uint64_u *)v100;
                                v101 = (void *)v83 - 8;
                                v99 = *(uint64_u *)v101;
                                *(uint64_u *)v100 = 0;
                                *(uint32_u *)v101 = 0;
                                v102 = (void *)v11 - 24;
                                v78->f0x0_64 = *(uint64_u *)v102;
                                *(uint64_u *)v100 = *(uint64_u *)((void *)v11 - 16);
                                *(uint32_u *)v101 = *(uint32_u *)((void *)v11 - 8);
                                *(uint64_u *)v102 = v97;
                            }
                            v103 = (void *)v11 - 16;
                            *(uint64_u *)v103 = 0;
                            v104 = (void *)v11 - 8;
                            *(uint32_u *)v104 = 0;
                            v105 = (void *)v77 - 24;
                            v11 = (void *)v11 - 24;
                            v11->f0x0_64 = v105->f0x0_64;
                            v106 = (void *)v77 - 16;
                            *(uint64_u *)v103 = *(uint64_u *)v106;
                            v107 = (void *)v77 - 8;
                            v105->f0x0_64 = v97;
                            *(uint32_u *)v104 = *(uint32_u *)v107;
                            *(uint64_u *)v106 = v98;
                            *(uint32_u *)v107 = v99;
                            v77 = v105;
                        } else {
                            v108 = *(uint128_u *)v76;
                            v76->f0x8_64 = 0;
                            v109 = v76->f0x10_32;
                            v76->f0x10_32 = 0;
                            v76->f0x0_64 = v78->f0x0_64;
                            v76->f0x8_64 = *(uint64_u *)((void *)v83 - 16);
                            v110 = (void *)v83 - 8;
                            v76->f0x10_32 = *(uint32_u *)v110;
                            *(uint128_u *)v78 = v108;
                            *(uint32_u *)v110 = v109;
                            v76 = (void *)v76 + 24;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v11 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v77)) {
                    sub_1425845d0(v77, a2, a3);
                    v2 = v11;
                    a2 = v11;
                } else {
                    sub_1425845d0(a1, v11, a3);
                    v2 = a2;
                    a1 = v77;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 792) goto L_b1;
            } while (a3 != 0);
        }
        v111 = (v1 >> 3) * 0xaaaaaaaaaaaaaaab;
        v112 = v111 >> 1;
        v113 = (void *)a1 + ((v112 + (v111 & 0xfffffffffffffffe)) << 3) - 6;
        v114 = v112 + 1;
        do {
            *(uint64_u *)local_78 = *(uint64_u *)(v113 - 18);
            v115 = v113 - 10;
            *(uint64_u *)&local_78[8] = *(uint64_u *)v115;
            v116 = v113 - 2;
            *(uint32_u *)&local_78[16] = *(uint32_u *)v116;
            *(uint64_u *)v115 = 0;
            *(uint32_u *)v116 = 0;
            sub_142589170(a1, v114 - 2, v111, local_78);
            if (*(uint16_u *)&local_78[18] == 0) goto continue_b100;
            v117 = *(uint64_u *)&local_78[8];
            if (v117 != 0) {
                sub_144d9c130(v117);
            }
        continue_b100:
            v114 = v114 - 1;
            v113 = v113 - 24;
        } while (v114 > 1);
        v118 = (uint64_t)a2 - (uint64_t)a1;
        if (v118 < 25) {
            return;
        }
        v119 = (void *)a2 - 6;
        for (;;) {
            v120 = v119 - 18;
            v118 = v118 - 24;
            *(uint64_u *)local_78 = *(uint64_u *)v120;
            v121 = v119 - 10;
            *(uint64_u *)&local_78[8] = *(uint64_u *)v121;
            v122 = v119 - 2;
            *(uint32_u *)&local_78[16] = *(uint32_u *)v122;
            *(uint64_u *)v121 = 0;
            *(uint32_u *)v122 = 0;
            *(uint64_u *)v120 = a1->f0x0_64;
            *(uint64_u *)v121 = a1->f0x8_64;
            *(uint32_u *)v122 = a1->f0x10_32;
            a1->f0x8_64 = 0;
            a1->f0x10_32 = 0;
            sub_142589170(a1, 0, (v118 >> 3) * -6148914691236517205, local_78);
            if (*(uint16_u *)&local_78[18] == 0) goto continue_b106;
            v123 = *(uint64_u *)&local_78[8];
            if (v123 != 0) {
                sub_144d9c130(v123);
            }
        continue_b106:
            if (__builtin_expect(!!(v118 <= 24), 1)) {
                return;
            }
            v119 = v119 - 24;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x18_64 == a2) {
        return;
    }
    v124 = a1;
    v125 = (void *)a1 + 24;
    v126 = 24;
    for (;;) {
        v127 = v124->f0x28_64;
        v128 = v124->f0x18_64;
        v129 = v124->f0x20_64;
        v124->f0x20_64 = 0;
        v124->f0x28_32 = 0;
        if (__builtin_expect(!!(v128 >= a1->f0x0_64), 0)) {
            v130 = *(uint64_u *)((void *)v125 - 24);
            v131 = v125;
            while (v128 < v130) {
                v131->f0x0_64 = v130;
                if (v131->f0x12_16 == 0) goto continue_b19;
                v132 = v131->f0x8_64;
                if (v132 != 0) {
                    sub_144d9c130(v132);
                }
            continue_b19:
                v133 = (void *)v131 - 16;
                v130 = *(uint64_u *)((void *)v131 - 48);
                v131->f0x8_64 = *(uint64_u *)v133;
                v134 = (void *)v131 - 8;
                v131->f0x10_32 = *(uint32_u *)v134;
                *(uint64_u *)v133 = 0;
                *(uint32_u *)v134 = 0;
                v131 = (void *)v131 - 24;
            }
            v131->f0x0_64 = v128;
            if (v131->f0x12_16 != 0) {
                v135 = v131->f0x8_64;
                if (v135 != 0) {
                    sub_144d9c130(v135);
                }
            }
            v131->f0x8_64 = v129;
            v131->f0x10_16 = v127;
            v136 = (void *)v131 + 18;
        } else {
            v137 = v126;
            do {
                v138 = (void *)a1 + v137;
                *(uint64_u *)v138 = *(uint64_u *)(v138 - 24);
                if (*(uint16_u *)(v138 + 18) == 0) goto continue_b9;
                v139 = *(uint64_u *)(v138 + 8);
                if (v139 != 0) {
                    sub_144d9c130(v139);
                }
            continue_b9:
                v140 = v138 - 16;
                *(uint64_u *)(v138 + 8) = *(uint64_u *)v140;
                v141 = v138 - 8;
                *(uint32_u *)(v138 + 16) = *(uint32_u *)v141;
                *(uint64_u *)v140 = 0;
                *(uint32_u *)v141 = 0;
                v137 = v137 - 24;
            } while (v137 != 0);
            a1->f0x0_64 = v128;
            if (a1->f0x12_16 != 0) {
                v142 = a1->f0x8_64;
                if (v142 != 0) {
                    sub_144d9c130(v142);
                }
            }
            a1->f0x8_64 = v129;
            a1->f0x10_16 = v127;
            v136 = (void *)a1 + 18;
        }
        *(uint16_u *)v136 = (uint16_t)(v127 >> 16);
        if (__builtin_expect(!!((void *)&v125->f0x18_64 != a2), 0)) {
            v124 = v125;
            v125 = (void *)v125 + 24;
            v126 = v126 + 24;
        } else {
            break;
        }
    }
    return;
}

void sub_142584fb0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v6, v8, v9, v11, v12, v13, v14, v16, v18, v20, v25, v26, v28, v29, v32, v34, v35, v37,
        v39, v42, v43, v48, v54, v56, v62;
    void *v2, *v3, *v5, *v7, *v10, *v15, *v17, *v19, *v21, *v22, *v23, *v24, *v27, *v30, *v31, *v38, *v45,
        *v46, *v47, *v58, *v59, *v60, *v61, *v63, *v64, *v65;
    int64_t v4, v33, v36, v40, v41, v44, v49, v50, v51, v52, v53, v55, v57;
    uint8_t local_68[32];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 1024), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = a2 - 32;
                v4 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 5;
                v5 = a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 6 << 5);
                if (v4 < 41) {
                    v6 = *(uint64_u *)v5;
                    if (v6 < *(uint64_u *)a1) {
                        *(v256_u *)v5 = *(v256_u *)a1;
                        *(v256_u *)local_68 = *(v256_u *)v5;
                        *(v256_u *)a1 = *(v256_u *)local_68;
                        v6 = *(uint64_u *)v5;
                    }
                    if (*(uint64_u *)v3 >= v6) {
                        v7 = v5;
                    } else {
                        *(v256_u *)v3 = *(v256_u *)v5;
                        *(v256_u *)local_68 = *(v256_u *)v3;
                        *(v256_u *)v5 = *(v256_u *)local_68;
                        if (*(uint64_u *)v5 >= *(uint64_u *)a1) {
                            v7 = v5;
                        } else {
                            *(v256_u *)v5 = *(v256_u *)a1;
                            *(v256_u *)local_68 = *(v256_u *)v5;
                            *(v256_u *)a1 = *(v256_u *)local_68;
                            v7 = v5;
                        }
                    }
                } else {
                    v8 = (uint64_t)(v4 + 1) >> 3;
                    v9 = v8 << 5;
                    v10 = a1 + v9;
                    v11 = *(uint64_u *)v10;
                    if (v11 < *(uint64_u *)a1) {
                        *(v256_u *)v10 = *(v256_u *)a1;
                        *(v256_u *)local_68 = *(v256_u *)v10;
                        *(v256_u *)a1 = *(v256_u *)local_68;
                        v11 = *(uint64_u *)v10;
                    }
                    v12 = v8 << 6;
                    v13 = v12 + (uint64_t)a1;
                    if (*(uint64_u *)v13 < v11) {
                        *(v256_u *)v13 = *(v256_u *)v10;
                        *(v256_u *)local_68 = *(v256_u *)v13;
                        *(v256_u *)v10 = *(v256_u *)local_68;
                        if (*(uint64_u *)v10 < *(uint64_u *)a1) {
                            *(v256_u *)local_68 = *(v256_u *)v10;
                            *(v256_u *)a1 = *(v256_u *)local_68;
                            *(v256_u *)v10 = *(v256_u *)a1;
                        }
                    }
                    v14 = *(uint64_u *)v5;
                    v15 = v5 - v9;
                    if (v14 < *(uint64_u *)v15) {
                        *(v256_u *)v5 = *(v256_u *)v15;
                        *(v256_u *)local_68 = *(v256_u *)v5;
                        *(v256_u *)v15 = *(v256_u *)local_68;
                        v14 = *(uint64_u *)v5;
                    }
                    v16 = v9 + (uint64_t)v5;
                    if (*(uint64_u *)v16 < v14) {
                        *(v256_u *)v16 = *(v256_u *)v5;
                        *(v256_u *)local_68 = *(v256_u *)v16;
                        *(v256_u *)v5 = *(v256_u *)local_68;
                        if (*(uint64_u *)v5 < *(uint64_u *)v15) {
                            *(v256_u *)local_68 = *(v256_u *)v5;
                            *(v256_u *)v15 = *(v256_u *)local_68;
                            *(v256_u *)v5 = *(v256_u *)v15;
                        }
                    }
                    v17 = v3 + (-v8 << 5);
                    v18 = *(uint64_u *)v17;
                    v19 = v3 - v12;
                    if (v18 < *(uint64_u *)v19) {
                        *(v256_u *)v17 = *(v256_u *)v19;
                        *(v256_u *)local_68 = *(v256_u *)v17;
                        *(v256_u *)v19 = *(v256_u *)local_68;
                        v18 = *(uint64_u *)v17;
                    }
                    if (*(uint64_u *)v3 < v18) {
                        *(v256_u *)local_68 = *(v256_u *)v3;
                        *(v256_u *)v3 = *(v256_u *)v17;
                        *(v256_u *)v17 = *(v256_u *)local_68;
                        if (__builtin_expect(!!(*(uint64_u *)v17 < *(uint64_u *)v19), 0)) {
                            *(v256_u *)local_68 = *(v256_u *)v17;
                            *(v256_u *)v17 = *(v256_u *)v19;
                            *(v256_u *)v19 = *(v256_u *)local_68;
                        }
                    }
                    v20 = *(uint64_u *)v5;
                    if (v20 < *(uint64_u *)v10) {
                        *(v256_u *)v5 = *(v256_u *)v10;
                        *(v256_u *)local_68 = *(v256_u *)v5;
                        *(v256_u *)v10 = *(v256_u *)local_68;
                        v20 = *(uint64_u *)v5;
                    }
                    if (*(uint64_u *)v17 >= v20) {
                        v7 = v5;
                    } else {
                        *(v256_u *)v17 = *(v256_u *)v5;
                        *(v256_u *)local_68 = *(v256_u *)v17;
                        *(v256_u *)v5 = *(v256_u *)local_68;
                        if (*(uint64_u *)v5 >= *(uint64_u *)v10) {
                            v7 = v5;
                        } else {
                            *(v256_u *)v5 = *(v256_u *)v10;
                            *(v256_u *)local_68 = *(v256_u *)v5;
                            *(v256_u *)v10 = *(v256_u *)local_68;
                            v7 = v5;
                        }
                    }
                }
                while ((uint64_t)v7 > (uint64_t)a1) {
                    v21 = v7 - 32;
                    if (*(uint64_u *)v7 != *(uint64_u *)v21) break;
                    v7 = v21;
                }
                v22 = v5 + 32;
                while ((uint64_t)v22 < (uint64_t)a2) {
                    if (*(uint64_u *)v7 != *(uint64_u *)v22) break;
                    v22 = v22 + 32;
                }
                v23 = v22;
                v24 = v7;
                for (;;) {
                    if ((uint64_t)v22 < (uint64_t)a2) {
                        v25 = *(uint64_u *)v7;
                        v26 = *(uint64_u *)v22;
                        if (v25 >= v26) {
                            if (v25 > v26) goto L_1425853ae;
                            if (v22 != v23) {
                                *(v256_u *)v23 = *(v256_u *)v22;
                                *(v256_u *)local_68 = *(v256_u *)v23;
                                *(v256_u *)v22 = *(v256_u *)local_68;
                            }
                            v23 = v23 + 32;
                        }
                        v22 = v22 + 32;
                        continue;
                    }
                L_1425853ae:
                    if ((uint64_t)v24 <= (uint64_t)a1) {
                        v27 = v24;
                    } else {
                        do {
                            v28 = *(uint64_u *)v7;
                            v27 = v24 - 32;
                            v29 = *(uint64_u *)v27;
                            if (v29 >= v28) {
                                if (v29 > v28) {
                                    v27 = v24;
                                    goto L_b61;
                                }
                                v30 = v7 - 32;
                                if (v24 == v7) {
                                    v7 = v30;
                                } else {
                                    *(v256_u *)v30 = *(v256_u *)v27;
                                    *(v256_u *)local_68 = *(v256_u *)v30;
                                    *(v256_u *)v27 = *(v256_u *)local_68;
                                    v7 = v30;
                                }
                            }
                            v24 = v27;
                        } while ((uint64_t)v24 > (uint64_t)a1);
                    }
                L_b61:
                    if (v22 == a2 && v27 == a1) break;
                    if (v27 == a1) {
                        if (v23 != v22) {
                            *(v256_u *)v7 = *(v256_u *)v23;
                            *(v256_u *)local_68 = *(v256_u *)v7;
                            *(v256_u *)v23 = *(v256_u *)local_68;
                        }
                        *(v256_u *)v7 = *(v256_u *)v22;
                        *(v256_u *)local_68 = *(v256_u *)v7;
                        *(v256_u *)v22 = *(v256_u *)local_68;
                        v22 = v22 + 32;
                        v7 = v7 + 32;
                        v23 = v23 + 32;
                        v24 = a1;
                    } else {
                        v24 = v27 - 32;
                        if (v22 == a2) {
                            v31 = v7 - 32;
                            if (v27 != v7) {
                                *(v256_u *)v24 = *(v256_u *)v31;
                                *(v256_u *)local_68 = *(v256_u *)v24;
                                *(v256_u *)v31 = *(v256_u *)local_68;
                            }
                            *(v256_u *)local_68 = *(v256_u *)v31;
                            v23 = v23 - 32;
                            *(v256_u *)v23 = *(v256_u *)local_68;
                            *(v256_u *)v31 = *(v256_u *)v23;
                            v7 = v31;
                        } else {
                            *(v256_u *)v22 = *(v256_u *)v24;
                            *(v256_u *)local_68 = *(v256_u *)v22;
                            *(v256_u *)v24 = *(v256_u *)local_68;
                            v22 = v22 + 32;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v7 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v23)) {
                    sub_142584fb0(v23, a2, a3);
                    v2 = v7;
                    a2 = v7;
                } else {
                    sub_142584fb0(a1, v7, a3);
                    v2 = a2;
                    a1 = v23;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 1025) goto L_b1;
            } while (a3 != 0);
        }
        v32 = (v1 >> 5) - 1;
        v33 = v32 >> 1;
        v34 = (v32 << 5) + (uint64_t)a1;
        v35 = (v33 << 5) + (uint64_t)a1;
        v36 = v1 >> 6;
        for (;;) {
            v37 = v36 - 1;
            v38 = a1 + (v37 << 5);
            v39 = *(uint64_u *)v38;
            *(uint64_u *)&local_68[16] = *(uint64_u *)(v38 + 24);
            *(uint128_t *)local_68 = *(uint128_u *)(v38 + 8);
            if (v36 > v33) {
                v40 = v37;
            } else {
                v41 = v37;
                do {
                    v42 = v41 << 1;
                    v43 = v42 + 2;
                    v40 = v42 + 1;
                    if (*(uint64_u *)(a1 + (v43 << 5)) >= *(uint64_u *)(a1 + (v40 << 5))) {
                        v40 = v43;
                    }
                    *(v256_u *)(a1 + (v41 << 5)) = *(v256_u *)(a1 + (v40 << 5));
                    v41 = v40;
                } while (v41 < v33);
            }
            if (((uint8_t)v1 & 0x20) == 0 && v40 == v33) {
                *(v256_u *)v35 = *(v256_u *)v34;
                v40 = v32;
            }
            if (v40 >= v36) {
                for (;;) {
                    v44 = (v40 - 1) >> 1;
                    v45 = a1 + (v44 << 5);
                    if (*(uint64_u *)v45 >= v39) break;
                    *(v256_u *)(a1 + (v40 << 5)) = *(v256_u *)v45;
                    if (__builtin_expect(!!(v44 < v36), 1)) {
                        v40 = v44;
                        break;
                    }
                    v40 = v44;
                }
            }
            v46 = a1 + (v40 << 5);
            *(uint64_u *)v46 = v39;
            *(uint128_u *)(v46 + 8) = *(uint128_t *)local_68;
            *(uint64_u *)(v46 + 24) = *(uint64_u *)&local_68[16];
            if (__builtin_expect(!!(v36 > 1), 0)) {
                v36 = v37;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 33) {
            return;
        }
        for (;;) {
            v47 = a2 - 32;
            v48 = *(uint64_u *)v47;
            *(uint64_u *)&local_68[16] = *(uint64_u *)(a2 - 8);
            *(uint128_t *)local_68 = *(uint128_u *)(a2 - 24);
            *(v256_u *)v47 = *(v256_u *)a1;
            v49 = (uint64_t)v47 - (uint64_t)a1;
            v50 = (v49 >> 5) - 1;
            v51 = v50 >> 1;
            if (v51 < 1) {
                v52 = 0;
            } else {
                v53 = 0;
                do {
                    v54 = v53 << 1;
                    v55 = v54 + 2;
                    v52 = v54 + 1;
                    if (*(uint64_u *)(a1 + (v55 << 5)) >= *(uint64_u *)(a1 + (v52 << 5))) {
                        v52 = v55;
                    }
                    *(v256_u *)(a1 + (v53 << 5)) = *(v256_u *)(a1 + (v52 << 5));
                    v53 = v52;
                } while (v53 < v51);
            }
            if (((uint8_t)v49 & 0x20) == 0 && v52 == v51) {
                *(v256_u *)(a1 + (v51 << 5)) = *(v256_u *)(a1 + (v50 << 5));
                v52 = v50;
            }
            if (v52 < 1) goto continue_b106;
            for (;;) {
                v56 = v52 - 1;
                v57 = v56 >> 1;
                v58 = a1 + (v57 << 5);
                if (*(uint64_u *)v58 >= v48) break;
                *(v256_u *)(a1 + (v52 << 5)) = *(v256_u *)v58;
                if (__builtin_expect(!!(v56 <= 1), 1)) {
                    v52 = 0;
                    break;
                }
                v52 = v57;
            }
        continue_b106:
            v59 = a1 + (v52 << 5);
            *(uint64_u *)v59 = v48;
            *(uint128_u *)(v59 + 8) = *(uint128_t *)local_68;
            *(uint64_u *)(v59 + 24) = *(uint64_u *)&local_68[16];
            if (v49 <= 32) {
                return;
            }
            a2 = v47;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v60 = a1 + 32;
    if (v60 == a2) {
        return;
    }
    v61 = a1;
    do {
        v62 = *(uint64_u *)(v61 + 32);
        *(uint64_u *)&local_68[16] = *(uint64_u *)(v60 + 24);
        *(uint128_t *)local_68 = *(uint128_u *)(v60 + 8);
        if (__builtin_expect(!!(v62 >= *(uint64_u *)a1), 0)) {
            if (v62 >= *(uint64_u *)(v60 - 32)) {
                v63 = v60;
            } else {
                v64 = v60;
                for (;;) {
                    v63 = v64 - 32;
                    *(v256_u *)v64 = *(v256_u *)v63;
                    if (v62 < *(uint64_u *)(v64 - 64)) {
                        v64 = v63;
                    } else {
                        break;
                    }
                }
            }
        } else {
            sub_140301860(a1, v60, v61 + 64);
            v63 = a1;
        }
        *(uint64_u *)v63 = v62;
        *(uint128_u *)(v63 + 8) = *(uint128_t *)local_68;
        *(uint64_u *)(v63 + 24) = *(uint64_u *)&local_68[16];
        v65 = v60 + 32;
        v61 = v60;
        v60 = v65;
    } while (v60 != a2);
    return;
}

void sub_1425857b0(struct s_1425857b0_0 *a1, struct s_1425857b0_0 *a2, uint64_t a3)
{
    uint64_t v1, v9, v13, v19, v20, v24, v25, v26, v29, v34, v35, v38, v44, v47, v51, v54, v62, v69, v74,
        v76, v79, v81, v86, v88, v90, v91, v93, v95, v100, v101, v107, v114, v116, v122, v123;
    struct s_1425857b0_0 *v2, *v5, *v11, *v14, *v55, *v56, *v57, *v58, *v64, *v67, *v77, *v84, *v105,
        *v120, *v121, *v126, *v127;
    void *v3, *v31, *v39, *v41, *v94, *v103, *v104, *v118, *v119;
    int64_t v4, v89, v92, v98, v99, v102, v109, v110, v111, v112, v113, v115, v117;
    uint32_t v6, v7, v8, v10, v12, v15, v16, v17, v18, v21, v22, v23, v27, v28, v30, v32, v33, v36, v37,
        v40, v42, v43, v45, v46, v48, v49, v50, v52, v53, v59, v60, v61, v63, v65, v66, v68, v70, v71,
        v72, v73, v75, v78, v80, v82, v83, v85, v87, v96, v97, v106, v108, v124, v125;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 512), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = (void *)a2 - 16;
                v4 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 4;
                v5 = (void *)a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 5 << 4);
                if (v4 < 41) {
                    v6 = v5->f0x0_32;
                    if (v6 >= a1->f0x0_32) {
                        v7 = v6;
                    } else {
                        v8 = v5->f0xc_32;
                        v9 = v5->f0x4_64;
                        a1->f0x0_32 = v6;
                        *(uint128_u *)v5 = *(uint128_u *)a1;
                        a1->f0x4_64 = v9;
                        a1->f0xc_32 = v8;
                        v7 = v5->f0x0_32;
                    }
                    v10 = *(uint32_u *)v3;
                    if (v10 >= v7) {
                        v11 = v5;
                        goto L_b39;
                    }
                    v12 = *(uint32_u *)((void *)a2 - 4);
                    v13 = *(uint64_u *)((void *)a2 - 12);
                    v5->f0x0_32 = v10;
                    *(uint128_u *)v3 = *(uint128_u *)v5;
                    v5->f0x4_64 = v13;
                    v5->f0xc_32 = v12;
                    if (v10 >= a1->f0x0_32) {
                        v11 = v5;
                        goto L_b39;
                    }
                    v14 = a1;
                    v15 = v10;
                    v16 = v13;
                    v17 = v_shuffle32x4((uint128_t)v13, (uint128_t)v13, 1, 1, 3, 3);
                    v18 = v12;
                } else {
                    v19 = (uint64_t)(v4 + 1) >> 3;
                    v20 = v19 << 4;
                    v14 = (void *)a1 + v20;
                    v21 = v14->f0x0_32;
                    if (v21 >= a1->f0x0_32) {
                        v22 = v21;
                    } else {
                        v23 = v14->f0xc_32;
                        *(uint128_u *)v14 = *(uint128_u *)a1;
                        v24 = v14->f0x4_64;
                        a1->f0x0_32 = v21;
                        a1->f0x4_64 = v24;
                        a1->f0xc_32 = v23;
                        v22 = v14->f0x0_32;
                    }
                    v25 = v19 << 5;
                    v26 = v25 + (uint64_t)a1;
                    v27 = *(uint32_u *)v26;
                    if (v27 < v22) {
                        v28 = *(uint32_u *)(v26 + 12);
                        v29 = *(uint64_u *)(v26 + 4);
                        v14->f0x0_32 = v27;
                        *(uint128_u *)v26 = *(uint128_u *)v14;
                        v14->f0x4_64 = v29;
                        v14->f0xc_32 = v28;
                        if (v27 < a1->f0x0_32) {
                            *(uint128_u *)v14 = *(uint128_u *)a1;
                            a1->f0x0_32 = v27;
                            a1->f0x4_64 = v29;
                            a1->f0xc_32 = v28;
                        }
                    }
                    v30 = v5->f0x0_32;
                    v31 = (void *)v5 - v20;
                    if (v30 >= *(uint32_u *)v31) {
                        v32 = v30;
                    } else {
                        v33 = v5->f0xc_32;
                        v34 = v5->f0x4_64;
                        *(uint128_u *)v5 = *(uint128_u *)v31;
                        *(uint32_u *)v31 = v30;
                        *(uint64_u *)(v31 + 4) = v34;
                        *(uint32_u *)(v31 + 12) = v33;
                        v32 = v5->f0x0_32;
                    }
                    v35 = v20 + (uint64_t)v5;
                    v36 = *(uint32_u *)v35;
                    if (v36 < v32) {
                        v37 = *(uint32_u *)(v35 + 12);
                        v38 = *(uint64_u *)(v35 + 4);
                        v5->f0x0_32 = v36;
                        *(uint128_u *)v35 = *(uint128_u *)v5;
                        v5->f0x4_64 = v38;
                        v5->f0xc_32 = v37;
                        if (v36 < *(uint32_u *)v31) {
                            *(uint128_u *)v5 = *(uint128_u *)v31;
                            *(uint32_u *)v31 = v36;
                            *(uint64_u *)(v31 + 4) = v38;
                            *(uint32_u *)(v31 + 12) = v37;
                        }
                    }
                    v39 = v3 + (-v19 << 4);
                    v40 = *(uint32_u *)v39;
                    v41 = v3 - v25;
                    if (v40 >= *(uint32_u *)v41) {
                        v42 = v40;
                    } else {
                        v43 = *(uint32_u *)(v39 + 12);
                        v44 = *(uint64_u *)(v39 + 4);
                        *(uint32_u *)v41 = v40;
                        *(uint128_u *)v39 = *(uint128_u *)v41;
                        *(uint64_u *)(v41 + 4) = v44;
                        *(uint32_u *)(v41 + 12) = v43;
                        v42 = *(uint32_u *)v39;
                    }
                    v45 = *(uint32_u *)v3;
                    if (v45 < v42) {
                        v46 = *(uint32_u *)((void *)a2 - 4);
                        v47 = *(uint64_u *)((void *)a2 - 12);
                        *(uint32_u *)v39 = v45;
                        *(uint128_u *)v3 = *(uint128_u *)v39;
                        *(uint64_u *)(v39 + 4) = v47;
                        *(uint32_u *)(v39 + 12) = v46;
                        if (v45 < *(uint32_u *)v41) {
                            *(uint128_u *)v39 = *(uint128_u *)v41;
                            *(uint32_u *)v41 = v45;
                            *(uint64_u *)(v41 + 4) = v47;
                            *(uint32_u *)(v41 + 12) = v46;
                        }
                    }
                    v48 = v5->f0x0_32;
                    if (v48 >= v14->f0x0_32) {
                        v49 = v48;
                    } else {
                        v50 = v5->f0xc_32;
                        v51 = v5->f0x4_64;
                        v14->f0x0_32 = v48;
                        *(uint128_u *)v5 = *(uint128_u *)v14;
                        v14->f0x4_64 = v51;
                        v14->f0xc_32 = v50;
                        v49 = v5->f0x0_32;
                    }
                    v52 = *(uint32_u *)v39;
                    if (v52 >= v49) {
                        v11 = v5;
                        goto L_b39;
                    }
                    v53 = *(uint32_u *)(v39 + 12);
                    v54 = *(uint64_u *)(v39 + 4);
                    v5->f0x0_32 = v52;
                    *(uint128_u *)v39 = *(uint128_u *)v5;
                    v5->f0x4_64 = v54;
                    v5->f0xc_32 = v53;
                    if (v52 >= v14->f0x0_32) {
                        v11 = v5;
                        goto L_b39;
                    }
                    v15 = v52;
                    v16 = v54;
                    v17 = v_shuffle32x4((uint128_t)v54, (uint128_t)v54, 1, 1, 3, 3);
                    v18 = v53;
                }
                *(uint128_u *)v5 = *(uint128_u *)v14;
                v14->f0x0_32 = v15;
                v14->f0x4_32 = v16;
                v14->f0x8_32 = v17;
                v14->f0xc_32 = v18;
                v11 = v5;
            L_b39:
                while ((uint64_t)v11 > (uint64_t)a1) {
                    v55 = (void *)v11 - 16;
                    if (v11->f0x0_32 != v55->f0x0_32) break;
                    v11 = v55;
                }
                v56 = (void *)v5 + 16;
                while ((uint64_t)v56 < (uint64_t)a2) {
                    if (v11->f0x0_32 != v56->f0x0_32) break;
                    v56 = (void *)v56 + 16;
                }
                v57 = v56;
                v58 = v11;
                for (;;) {
                    if ((uint64_t)v56 < (uint64_t)a2) {
                        v59 = v11->f0x0_32;
                        v60 = v56->f0x0_32;
                        if (v59 >= v60) {
                            if (v59 > v60) goto L_142585bb3;
                            if (v56 != v57) {
                                v61 = v57->f0xc_32;
                                v63 = v57->f0x0_32;
                                v62 = v57->f0x4_64;
                                v56->f0x0_32 = v63;
                                *(uint128_u *)v57 = *(uint128_u *)v56;
                                v56->f0x4_64 = v62;
                                v56->f0xc_32 = v61;
                            }
                            v57 = (void *)v57 + 16;
                        }
                        v56 = (void *)v56 + 16;
                        continue;
                    }
                L_142585bb3:
                    if ((uint64_t)v58 <= (uint64_t)a1) {
                        v64 = v58;
                    } else {
                        do {
                            v65 = v11->f0x0_32;
                            v64 = (void *)v58 - 16;
                            v66 = v64->f0x0_32;
                            if (v66 >= v65) {
                                if (v66 > v65) {
                                    v64 = v58;
                                    goto L_b62;
                                }
                                v67 = (void *)v11 - 16;
                                if (__builtin_expect(!!(v58 == v11), 1)) {
                                    v11 = v67;
                                } else {
                                    v68 = *(uint32_u *)((void *)v11 - 4);
                                    v69 = *(uint64_u *)((void *)v11 - 12);
                                    v70 = v67->f0x0_32;
                                    *(uint128_u *)v67 = *(uint128_u *)v64;
                                    v64->f0x0_32 = v70;
                                    *(uint64_u *)((void *)v58 - 12) = v69;
                                    *(uint32_u *)((void *)v58 - 4) = v68;
                                    v11 = v67;
                                }
                            }
                            v58 = v64;
                        } while ((uint64_t)v58 > (uint64_t)a1);
                    }
                L_b62:
                    if (v56 == a2 && v64 == a1) break;
                    if (v64 == a1) {
                        v71 = v11->f0x0_32;
                        if (v57 == v56) {
                            v72 = v71;
                        } else {
                            v73 = v11->f0xc_32;
                            v74 = v11->f0x4_64;
                            v57->f0x0_32 = v71;
                            *(uint128_u *)v11 = *(uint128_u *)v57;
                            v57->f0x4_64 = v74;
                            v57->f0xc_32 = v73;
                            v72 = v11->f0x0_32;
                        }
                        v75 = v11->f0xc_32;
                        v76 = v11->f0x4_64;
                        v56->f0x0_32 = v72;
                        *(uint128_u *)v11 = *(uint128_u *)v56;
                        v56->f0x4_64 = v76;
                        v56->f0xc_32 = v75;
                        v56 = (void *)v56 + 16;
                        v11 = (void *)v11 + 16;
                        v57 = (void *)v57 + 16;
                        v58 = a1;
                    } else {
                        v58 = (void *)v64 - 16;
                        if (v56 == a2) {
                            v77 = (void *)v11 - 16;
                            if (v64 == v11) {
                                v78 = v77->f0x0_32;
                                v79 = *(uint64_u *)((void *)v11 - 12);
                                v80 = *(uint32_u *)((void *)v11 - 4);
                            } else {
                                v81 = *(uint64_u *)((void *)v64 - 12);
                                v82 = *(uint32_u *)((void *)v64 - 4);
                                *(uint128_u *)v58 = *(uint128_u *)v77;
                                v83 = v58->f0x0_32;
                                v77->f0x0_32 = v83;
                                *(uint64_u *)((void *)v11 - 12) = v81;
                                *(uint32_u *)((void *)v11 - 4) = v82;
                                v78 = v83;
                                v79 = v81;
                                v80 = v82;
                            }
                            v84 = (void *)v57 - 16;
                            *(uint128_u *)v77 = *(uint128_u *)v84;
                            v84->f0x0_32 = v78;
                            *(uint64_u *)((void *)v57 - 12) = v79;
                            *(uint32_u *)((void *)v57 - 4) = v80;
                            v11 = v77;
                            v57 = v84;
                        } else {
                            v85 = v56->f0xc_32;
                            v86 = v56->f0x4_64;
                            *(uint128_u *)v56 = *(uint128_u *)v58;
                            v87 = v56->f0x0_32;
                            v58->f0x0_32 = v87;
                            *(uint64_u *)((void *)v64 - 12) = v86;
                            *(uint32_u *)((void *)v64 - 4) = v85;
                            v56 = (void *)v56 + 16;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v11 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v57)) {
                    sub_1425857b0(v57, a2, a3);
                    v2 = v11;
                    a2 = v11;
                } else {
                    sub_1425857b0(a1, v11, a3);
                    v2 = a2;
                    a1 = v57;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 513) goto L_b1;
            } while (a3 != 0);
        }
        v88 = (v1 >> 4) - 1;
        v89 = v88 >> 1;
        v90 = (v88 << 4) + (uint64_t)a1;
        v91 = (v89 << 4) + (uint64_t)a1;
        v92 = v1 >> 5;
        for (;;) {
            v93 = v92 - 1;
            v94 = (void *)a1 + (v93 << 4);
            v95 = *(uint64_u *)(v94 + 4);
            v96 = *(uint32_u *)(v94 + 12);
            v97 = *(uint32_u *)v94;
            if (v92 > v89) {
                v98 = v93;
            } else {
                v99 = v93;
                do {
                    v100 = v99 << 1;
                    v101 = v100 + 2;
                    v98 = v100 + 1;
                    if (*(uint32_u *)((void *)a1 + (v101 << 4)) >= *(uint32_u *)((void *)a1 + (v98 << 4))) {
                        v98 = v101;
                    }
                    *(uint128_u *)((void *)a1 + (v99 << 4)) = *(uint128_u *)((void *)a1 + (v98 << 4));
                    v99 = v98;
                } while (v99 < v89);
            }
            if (((uint8_t)v1 & 0x10) == 0 && v98 == v89) {
                *(uint128_u *)v91 = *(uint128_u *)v90;
                v98 = v88;
            }
            if (v98 >= v92) {
                for (;;) {
                    v102 = (v98 - 1) >> 1;
                    v103 = (void *)a1 + (v102 << 4);
                    if (*(uint32_u *)v103 >= v97) break;
                    *(uint128_u *)((void *)a1 + (v98 << 4)) = *(uint128_u *)v103;
                    if (__builtin_expect(!!(v102 < v92), 1)) {
                        v98 = v102;
                        break;
                    }
                    v98 = v102;
                }
            }
            v104 = (void *)a1 + (v98 << 4);
            *(uint32_u *)v104 = v97;
            *(uint64_u *)(v104 + 4) = v95;
            *(uint32_u *)(v104 + 12) = v96;
            if (__builtin_expect(!!(v92 > 1), 0)) {
                v92 = v93;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
            return;
        }
        for (;;) {
            v105 = (void *)a2 - 16;
            v106 = v105->f0x0_32;
            v107 = *(uint64_u *)((void *)a2 - 12);
            v108 = *(uint32_u *)((void *)a2 - 4);
            *(uint128_u *)v105 = *(uint128_u *)a1;
            v109 = (uint64_t)v105 - (uint64_t)a1;
            v110 = (v109 >> 4) - 1;
            v111 = v110 >> 1;
            if (v111 < 1) {
                v112 = 0;
            } else {
                v113 = 0;
                do {
                    v114 = v113 << 1;
                    v115 = v114 + 2;
                    v112 = v114 + 1;
                    if (*(uint32_u *)((void *)a1 + (v115 << 4)) >= *(uint32_u *)((void *)a1 + (v112 << 4))) {
                        v112 = v115;
                    }
                    *(uint128_u *)((void *)a1 + (v113 << 4)) = *(uint128_u *)((void *)a1 + (v112 << 4));
                    v113 = v112;
                } while (v113 < v111);
            }
            if (((uint8_t)v109 & 0x10) == 0 && v112 == v111) {
                *(uint128_u *)((void *)a1 + (v111 << 4)) = *(uint128_u *)((void *)a1 + (v110 << 4));
                v112 = v110;
            }
            if (v112 < 1) goto continue_b108;
            for (;;) {
                v116 = v112 - 1;
                v117 = v116 >> 1;
                v118 = (void *)a1 + (v117 << 4);
                if (*(uint32_u *)v118 >= v106) break;
                *(uint128_u *)((void *)a1 + (v112 << 4)) = *(uint128_u *)v118;
                if (__builtin_expect(!!(v116 <= 1), 1)) {
                    v112 = 0;
                    break;
                }
                v112 = v117;
            }
        continue_b108:
            v119 = (void *)a1 + (v112 << 4);
            *(uint32_u *)v119 = v106;
            *(uint64_u *)(v119 + 4) = v107;
            *(uint32_u *)(v119 + 12) = v108;
            if (v109 <= 16) {
                return;
            }
            a2 = v105;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_32 == a2) {
        return;
    }
    v120 = a1;
    v121 = (void *)a1 + 16;
    v122 = 0;
    for (;;) {
        v123 = v120->f0x14_64;
        v124 = v120->f0x1c_32;
        v125 = v120->f0x10_32;
        if (__builtin_expect(!!(v125 >= a1->f0x0_32), 0)) {
            if (v125 >= *(uint32_u *)((void *)v121 - 16)) {
                v126 = v121;
            } else {
                v127 = v121;
                for (;;) {
                    v126 = (void *)v127 - 16;
                    *(uint128_u *)v127 = *(uint128_u *)v126;
                    if (v125 < *(uint32_u *)((void *)v127 - 32)) {
                        v127 = v126;
                    } else {
                        break;
                    }
                }
            }
        } else {
            memmove((void *)a1 + 16, a1, (v122 << 4) + 16);
            v126 = a1;
        }
        v126->f0x0_32 = v125;
        v126->f0x4_64 = v123;
        v126->f0xc_32 = v124;
        if ((void *)&v121->f0x10_32 != a2) {
            v120 = v121;
            v121 = (void *)v121 + 16;
            v122 = v122 + 1;
        } else {
            break;
        }
    }
    return;
}

void sub_142585fd0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v6, v8, v9, v11, v12, v13, v14, v16, v18, v20, v25, v26, v28, v29, v32, v34, v35, v37,
        v39, v42, v43, v48, v54, v56, v62;
    void *v2, *v3, *v5, *v7, *v10, *v15, *v17, *v19, *v21, *v22, *v23, *v24, *v27, *v30, *v31, *v38, *v45,
        *v46, *v47, *v58, *v59, *v60, *v61, *v63, *v64, *v65;
    int64_t v4, v33, v36, v40, v41, v44, v49, v50, v51, v52, v53, v55, v57;
    uint8_t local_58[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 512), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = a2 - 16;
                v4 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 4;
                v5 = a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 5 << 4);
                if (__builtin_expect(!!(v4 < 41), 1)) {
                    v6 = *(uint64_u *)v5;
                    if (v6 < *(uint64_u *)a1) {
                        *(uint128_u *)v5 = *(uint128_u *)a1;
                        *(uint128_t *)local_58 = *(uint128_u *)v5;
                        *(uint128_u *)a1 = *(uint128_t *)local_58;
                        v6 = *(uint64_u *)v5;
                    }
                    if (*(uint64_u *)v3 >= v6) {
                        v7 = v5;
                    } else {
                        *(uint128_t *)local_58 = *(uint128_u *)v3;
                        *(uint128_u *)v5 = *(uint128_t *)local_58;
                        *(uint128_u *)v3 = *(uint128_u *)v5;
                        if (*(uint64_u *)v5 >= *(uint64_u *)a1) {
                            v7 = v5;
                        } else {
                            *(uint128_u *)v5 = *(uint128_u *)a1;
                            *(uint128_t *)local_58 = *(uint128_u *)v5;
                            *(uint128_u *)a1 = *(uint128_t *)local_58;
                            v7 = v5;
                        }
                    }
                } else {
                    v8 = (uint64_t)(v4 + 1) >> 3;
                    v9 = v8 << 4;
                    v10 = a1 + v9;
                    v11 = *(uint64_u *)v10;
                    if (v11 < *(uint64_u *)a1) {
                        *(uint128_t *)local_58 = *(uint128_u *)v10;
                        *(uint128_u *)v10 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = *(uint128_t *)local_58;
                        v11 = *(uint64_u *)v10;
                    }
                    v12 = v8 << 5;
                    v13 = v12 + (uint64_t)a1;
                    if (*(uint64_u *)v13 < v11) {
                        *(uint128_u *)v13 = *(uint128_u *)v10;
                        *(uint128_t *)local_58 = *(uint128_u *)v13;
                        *(uint128_u *)v10 = *(uint128_t *)local_58;
                        if (*(uint64_u *)v10 < *(uint64_u *)a1) {
                            *(uint128_t *)local_58 = *(uint128_u *)v10;
                            *(uint128_u *)v10 = *(uint128_u *)a1;
                            *(uint128_u *)a1 = *(uint128_t *)local_58;
                        }
                    }
                    v14 = *(uint64_u *)v5;
                    v15 = v5 - v9;
                    if (v14 < *(uint64_u *)v15) {
                        *(uint128_t *)local_58 = *(uint128_u *)v5;
                        *(uint128_u *)v5 = *(uint128_u *)v15;
                        *(uint128_u *)v15 = *(uint128_t *)local_58;
                        v14 = *(uint64_u *)v5;
                    }
                    v16 = v9 + (uint64_t)v5;
                    if (*(uint64_u *)v16 < v14) {
                        *(uint128_u *)v16 = *(uint128_u *)v5;
                        *(uint128_t *)local_58 = *(uint128_u *)v16;
                        *(uint128_u *)v5 = *(uint128_t *)local_58;
                        if (*(uint64_u *)v5 < *(uint64_u *)v15) {
                            *(uint128_t *)local_58 = *(uint128_u *)v5;
                            *(uint128_u *)v5 = *(uint128_u *)v15;
                            *(uint128_u *)v15 = *(uint128_t *)local_58;
                        }
                    }
                    v17 = v3 + (-v8 << 4);
                    v18 = *(uint64_u *)v17;
                    v19 = v3 - v12;
                    if (v18 < *(uint64_u *)v19) {
                        *(uint128_t *)local_58 = *(uint128_u *)v17;
                        *(uint128_u *)v17 = *(uint128_u *)v19;
                        *(uint128_u *)v19 = *(uint128_t *)local_58;
                        v18 = *(uint64_u *)v17;
                    }
                    if (*(uint64_u *)v3 < v18) {
                        *(uint128_u *)v3 = *(uint128_u *)v17;
                        *(uint128_t *)local_58 = *(uint128_u *)v3;
                        *(uint128_u *)v17 = *(uint128_t *)local_58;
                        if (*(uint64_u *)v17 < *(uint64_u *)v19) {
                            *(uint128_t *)local_58 = *(uint128_u *)v17;
                            *(uint128_u *)v17 = *(uint128_u *)v19;
                            *(uint128_u *)v19 = *(uint128_t *)local_58;
                        }
                    }
                    v20 = *(uint64_u *)v5;
                    if (v20 < *(uint64_u *)v10) {
                        *(uint128_t *)local_58 = *(uint128_u *)v5;
                        *(uint128_u *)v5 = *(uint128_u *)v10;
                        *(uint128_u *)v10 = *(uint128_t *)local_58;
                        v20 = *(uint64_u *)v5;
                    }
                    if (*(uint64_u *)v17 >= v20) {
                        v7 = v5;
                    } else {
                        *(uint128_u *)v17 = *(uint128_u *)v5;
                        *(uint128_t *)local_58 = *(uint128_u *)v17;
                        *(uint128_u *)v5 = *(uint128_t *)local_58;
                        if (*(uint64_u *)v5 >= *(uint64_u *)v10) {
                            v7 = v5;
                        } else {
                            *(uint128_t *)local_58 = *(uint128_u *)v5;
                            *(uint128_u *)v5 = *(uint128_u *)v10;
                            *(uint128_u *)v10 = *(uint128_t *)local_58;
                            v7 = v5;
                        }
                    }
                }
                while ((uint64_t)v7 > (uint64_t)a1) {
                    v21 = v7 - 16;
                    if (*(uint64_u *)v7 != *(uint64_u *)v21) break;
                    v7 = v21;
                }
                v22 = v5 + 16;
                while ((uint64_t)v22 < (uint64_t)a2) {
                    if (*(uint64_u *)v7 != *(uint64_u *)v22) break;
                    v22 = v22 + 16;
                }
                v23 = v22;
                v24 = v7;
                for (;;) {
                    if ((uint64_t)v22 < (uint64_t)a2) {
                        v25 = *(uint64_u *)v7;
                        v26 = *(uint64_u *)v22;
                        if (v25 >= v26) {
                            if (v25 > v26) goto L_1425863b5;
                            if (v22 != v23) {
                                *(uint128_u *)v23 = *(uint128_u *)v22;
                                *(uint128_t *)local_58 = *(uint128_u *)v23;
                                *(uint128_u *)v22 = *(uint128_t *)local_58;
                            }
                            v23 = v23 + 16;
                        }
                        v22 = v22 + 16;
                        continue;
                    }
                L_1425863b5:
                    if ((uint64_t)v24 <= (uint64_t)a1) {
                        v27 = v24;
                    } else {
                        do {
                            v28 = *(uint64_u *)v7;
                            v27 = v24 - 16;
                            v29 = *(uint64_u *)v27;
                            if (v29 >= v28) {
                                if (v29 > v28) {
                                    v27 = v24;
                                    goto L_b61;
                                }
                                v30 = v7 - 16;
                                if (v24 == v7) {
                                    v7 = v30;
                                } else {
                                    *(uint128_u *)v30 = *(uint128_u *)v27;
                                    *(uint128_t *)local_58 = *(uint128_u *)v30;
                                    *(uint128_u *)v27 = *(uint128_t *)local_58;
                                    v7 = v30;
                                }
                            }
                            v24 = v27;
                        } while ((uint64_t)v24 > (uint64_t)a1);
                    }
                L_b61:
                    if (v22 == a2 && v27 == a1) break;
                    if (v27 == a1) {
                        if (v23 != v22) {
                            *(uint128_u *)v7 = *(uint128_u *)v23;
                            *(uint128_t *)local_58 = *(uint128_u *)v7;
                            *(uint128_u *)v23 = *(uint128_t *)local_58;
                        }
                        *(uint128_t *)local_58 = *(uint128_u *)v7;
                        *(uint128_u *)v7 = *(uint128_u *)v22;
                        *(uint128_u *)v22 = *(uint128_t *)local_58;
                        v22 = v22 + 16;
                        v7 = v7 + 16;
                        v23 = v23 + 16;
                        v24 = a1;
                    } else {
                        v24 = v27 - 16;
                        if (v22 == a2) {
                            v31 = v7 - 16;
                            if (v27 != v7) {
                                *(uint128_u *)v24 = *(uint128_u *)v31;
                                *(uint128_t *)local_58 = *(uint128_u *)v24;
                                *(uint128_u *)v31 = *(uint128_t *)local_58;
                            }
                            *(uint128_t *)local_58 = *(uint128_u *)v31;
                            v23 = v23 - 16;
                            *(uint128_u *)v23 = *(uint128_t *)local_58;
                            *(uint128_u *)v31 = *(uint128_u *)v23;
                            v7 = v31;
                        } else {
                            *(uint128_u *)v22 = *(uint128_u *)v24;
                            *(uint128_t *)local_58 = *(uint128_u *)v22;
                            *(uint128_u *)v24 = *(uint128_t *)local_58;
                            v22 = v22 + 16;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if (!((int64_t)((uint64_t)v7 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v23))) {
                    sub_142585fd0(a1, v7, a3);
                    v2 = a2;
                    a1 = v23;
                } else {
                    sub_142585fd0(v23, a2, a3);
                    v2 = v7;
                    a2 = v7;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 513) goto L_b1;
            } while (a3 != 0);
        }
        v32 = (v1 >> 4) - 1;
        v33 = v32 >> 1;
        v34 = (v32 << 4) + (uint64_t)a1;
        v35 = (v33 << 4) + (uint64_t)a1;
        v36 = v1 >> 5;
        for (;;) {
            v37 = v36 - 1;
            v38 = a1 + (v37 << 4);
            v39 = *(uint64_u *)v38;
            *(uint64_u *)local_58 = *(uint64_u *)(v38 + 8);
            if (v36 > v33) {
                v40 = v37;
            } else {
                v41 = v37;
                do {
                    v42 = v41 << 1;
                    v43 = v42 + 2;
                    v40 = v42 + 1;
                    if (*(uint64_u *)(a1 + (v43 << 4)) >= *(uint64_u *)(a1 + (v40 << 4))) {
                        v40 = v43;
                    }
                    *(uint128_u *)(a1 + (v41 << 4)) = *(uint128_u *)(a1 + (v40 << 4));
                    v41 = v40;
                } while (v41 < v33);
            }
            if (((uint8_t)v1 & 0x10) == 0 && v40 == v33) {
                *(uint128_u *)v35 = *(uint128_u *)v34;
                v40 = v32;
            }
            if (v40 >= v36) {
                for (;;) {
                    v44 = (v40 - 1) >> 1;
                    v45 = a1 + (v44 << 4);
                    if (*(uint64_u *)v45 >= v39) break;
                    *(uint128_u *)(a1 + (v40 << 4)) = *(uint128_u *)v45;
                    if (v44 < v36) {
                        v40 = v44;
                        break;
                    }
                    v40 = v44;
                }
            }
            v46 = a1 + (v40 << 4);
            *(uint64_u *)v46 = v39;
            *(uint64_u *)(v46 + 8) = *(uint64_u *)local_58;
            if (v36 > 1) {
                v36 = v37;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
            return;
        }
        for (;;) {
            v47 = a2 - 16;
            v48 = *(uint64_u *)v47;
            *(uint64_u *)local_58 = *(uint64_u *)(a2 - 8);
            *(uint128_u *)v47 = *(uint128_u *)a1;
            v49 = (uint64_t)v47 - (uint64_t)a1;
            v50 = (v49 >> 4) - 1;
            v51 = v50 >> 1;
            if (v51 < 1) {
                v52 = 0;
            } else {
                v53 = 0;
                do {
                    v54 = v53 << 1;
                    v55 = v54 + 2;
                    v52 = v54 + 1;
                    if (*(uint64_u *)(a1 + (v55 << 4)) >= *(uint64_u *)(a1 + (v52 << 4))) {
                        v52 = v55;
                    }
                    *(uint128_u *)(a1 + (v53 << 4)) = *(uint128_u *)(a1 + (v52 << 4));
                    v53 = v52;
                } while (v53 < v51);
            }
            if (((uint8_t)v49 & 0x10) == 0 && v52 == v51) {
                *(uint128_u *)(a1 + (v51 << 4)) = *(uint128_u *)(a1 + (v50 << 4));
                v52 = v50;
            }
            if (v52 < 1) goto continue_b106;
            for (;;) {
                v56 = v52 - 1;
                v57 = v56 >> 1;
                v58 = a1 + (v57 << 4);
                if (*(uint64_u *)v58 >= v48) break;
                *(uint128_u *)(a1 + (v52 << 4)) = *(uint128_u *)v58;
                if (v56 <= 1) {
                    v52 = 0;
                    break;
                }
                v52 = v57;
            }
        continue_b106:
            v59 = a1 + (v52 << 4);
            *(uint64_u *)v59 = v48;
            *(uint64_u *)(v59 + 8) = *(uint64_u *)local_58;
            if (v49 <= 16) {
                return;
            }
            a2 = v47;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v60 = a1 + 16;
    if (v60 == a2) {
        return;
    }
    v61 = a1;
    do {
        v62 = *(uint64_u *)(v61 + 16);
        *(uint64_u *)local_58 = *(uint64_u *)(v60 + 8);
        if (__builtin_expect(!!(v62 >= *(uint64_u *)a1), 0)) {
            if (v62 >= *(uint64_u *)(v60 - 16)) {
                v63 = v60;
            } else {
                v64 = v60;
                for (;;) {
                    v63 = v64 - 16;
                    *(uint128_u *)v64 = *(uint128_u *)v63;
                    if (v62 < *(uint64_u *)(v64 - 32)) {
                        v64 = v63;
                    } else {
                        break;
                    }
                }
            }
        } else {
            sub_140301860(a1, v60, v61 + 32);
            v63 = a1;
        }
        *(uint64_u *)v63 = v62;
        *(uint64_u *)(v63 + 8) = *(uint64_u *)local_58;
        v65 = v60 + 16;
        v61 = v60;
        v60 = v65;
    } while (v60 != a2);
    return;
}

void sub_142586780(struct s_142586780_0 *a1, struct s_142586780_1 *a2, int64_t a3)
{
    uint64_t v1, v4, v5, v8, v9, v10, v11, v12, v13, v14, v33, v35, v36, v38, v39, v59, v65, v69, v70,
        v72, v84, v85, v87, v97, v98, v100, v116, v119, v120, v123, v139, v144, v146, v148, v164, v165,
        v167, v168, v169, v170, v172, v178, v180, v191, v193, v194, v197, v204, v208, v214, v215, v217,
        v218, v220, v221, v225, v232, v234, v235, v237;
    struct s_142586780_1 *v2, *v15, *v43;
    struct s_142588c50_1 *v3, *v7;
    struct s_142586780_0 *v6, *v16, *v17, *v137;
    uint32_t v18, v19, v20, v22, v23, v26, v27, v30, v31, v41, v42, v45, v48, v50, v53, v54, v61, v63,
        v67, v73, v74, v75, v77, v80, v81, v88, v90, v93, v94, v104, v108, v111, v112, v118, v125, v127,
        v128, v133, v134, v149, v151, v152, v155, v156, v174, v176, v187, v189, v198, v200, v201, v207,
        v210, v212, v228, v230;
    uint128_t v21, v47, v76, v89, v106, v126, v150, v199;
    void *v24, *v28, *v29, *v32, *v34, *v37, *v40, *v44, *v46, *v49, *v51, *v55, *v56, *v57, *v58, *v60,
        *v62, *v64, *v66, *v68, *v71, *v78, *v82, *v83, *v86, *v91, *v95, *v96, *v99, *v102, *v103, *v105,
        *v107, *v109, *v113, *v114, *v115, *v117, *v121, *v122, *v124, *v129, *v131, *v132, *v135, *v136,
        *v138, *v140, *v141, *v142, *v143, *v145, *v147, *v153, *v157, *v158, *v159, *v160, *v161, *v162,
        *v163, *v166, *v171, *v173, *v175, *v177, *v179, *v181, *v183, *v184, *v185, *v186, *v188, *v190,
        *v192, *v202, *v206, *v209, *v211, *v213, *v216, *v219, *v222, *v223, *v224, *v226, *v227, *v229,
        *v231, *v233, *v236;
    bool v25, v52, v79, v92, v110, v130, v154, v203;
    v256_t v101;
    int64_t v182;
    struct s_142586780_32 *v195, *v196, *v205;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint8_t local_c8[96];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 2375), 0)) {
        if (a3 >= 1) {
            v2 = a2;
            do {
                *(ptr_u *)&local_c8[80] = a2;
                local_d8 = (uint64_t)v2;
                v3 = (void *)v2 - 72;
                local_e0 = (uint64_t)a1;
                *(uint64_u *)&local_c8[88] = a3;
                v4 = ((((int64_t)((uint64_t)v2 - (uint64_t)a1) >> 3) * -8198552921648689607) >> 1) * 72;
                v2 = (void *)a1 + v4;
                v5 = (uint64_t)v3 - (uint64_t)a1;
                if ((int64_t)v5 < 2881) {
                    v6 = a1;
                    v7 = v3;
                } else {
                    v8 = (v5 >> 3) * 0x8e38e38e38e38e39 + 1;
                    v9 = v8 & 0xfffffffffffffff8;
                    v10 = v8 >> 3;
                    v11 = v9 * 9;
                    v12 = v10 << 1;
                    v6 = (struct s_142586780_0 *)(local_e0 + v11);
                    sub_142588c50(local_e0, v6, (void *)a1 + ((v10 + v9) << 4));
                    v13 = -v10;
                    v14 = (v13 << 3) + (v13 << 6);
                    sub_142588c50((void *)v2 + v14, v2, (void *)v2 + v11);
                    v7 = (void *)v3 + v14;
                    sub_142588c50((void *)v3 + (((-v12 << 3) - v12) << 3), v7, v3);
                    a1 = (struct s_142586780_0 *)local_e0;
                }
                sub_142588c50(v6, v2, v7);
                a2 = (struct s_142586780_1 *)local_d8;
                while ((uint64_t)v2 > (uint64_t)a1) {
                    v15 = (void *)v2 - 72;
                    if (v2->f0x0_32 != v15->f0x0_32) break;
                    v2 = v15;
                }
                v16 = (void *)a1 + v4 + 72;
                while ((uint64_t)v16 < (uint64_t)a2) {
                    if (v2->f0x0_32 != v16->f0x0_32) break;
                    v16 = (void *)v16 + 72;
                }
                *(ptr_u *)local_d0 = v2;
                v17 = v16;
                for (;;) {
                    if ((uint64_t)v16 < (uint64_t)a2) {
                        v18 = v2->f0x0_32;
                        v19 = v16->f0x0_32;
                        if (__builtin_expect(!!(v18 >= v19), 1)) {
                            if (v18 > v19) goto L_142586fc6;
                            if (v16 == v17) {
                                v17 = (void *)v17 + 72;
                            } else {
                                v20 = v17->f0x1c_32;
                                v22 = v17->f0x18_32;
                                v21 = *(uint128_u *)&v17->f0x8_64;
                                v23 = v17->f0x0_32;
                                if (((v22 != 0) | (v20 == 0)) != 1) {
                                    v24 = (void *)sub_144d9c140(4, (uint64_t)v20 << 2);
                                    v25 = v24 == NULL;
                                    if (v25) {
                                        __trap("bp");
                                    }
                                    memcpy(v24, v17->f0x20_64, (uint64_t)v17->f0x1c_32 << 2);
                                    v26 = v17->f0x18_32;
                                    v17->f0x18_64 = 0;
                                    v27 = v17->f0x1c_32;
                                    if (!v25) {
                                        sub_144d9c130(v24);
                                    }
                                } else {
                                    v17->f0x1c_32 = 0;
                                    v27 = v20;
                                    v26 = v22;
                                }
                                v17->f0x20_64 = 0;
                                v28 = (void *)v17->f0x20_64;
                                v17->f0x18_32 = 0;
                                v29 = (void *)v17 + 40;
                                *(v256_u *)local_c8 = *(v256_u *)v29;
                                v17->f0x0_32 = v16->f0x0_32;
                                v17->f0x8_64 = v16->f0x8_64;
                                v17->f0x10_64 = v16->f0x10_64;
                                v17->f0x1c_32 = 0;
                                v30 = v16->f0x1c_32;
                                v17->f0x20_64 = 0;
                                v17->f0x18_32 = 0;
                                v31 = v16->f0x18_32;
                                if (((v31 != 0) | (v30 == 0)) != 1) {
                                    v32 = (void *)sub_144d9c140(4, (uint64_t)v30 << 2);
                                    v17->f0x20_64 = (uint64_t)v32;
                                    if (v32 == NULL) {
                                        __trap("bp");
                                    }
                                    v17->f0x18_32 = v30;
                                    memcpy(v32, v16->f0x20_64, (uint64_t)v16->f0x1c_32 << 2);
                                    v33 = v17->f0x20_64;
                                    v17->f0x18_64 = v16->f0x18_64;
                                    v16->f0x18_64 = 0;
                                    if (v33 != 0) {
                                        sub_144d9c130(v33);
                                    }
                                } else {
                                    v17->f0x18_32 = v31;
                                    v17->f0x1c_32 = v30;
                                }
                                v17->f0x20_64 = 0;
                                v17->f0x20_64 = v16->f0x20_64;
                                v16->f0x20_64 = 0;
                                v16->f0x18_32 = 0;
                                v34 = (void *)v16 + 40;
                                *(v256_u *)v29 = *(v256_u *)v34;
                                v16->f0x0_32 = v23;
                                *(uint128_u *)&v16->f0x8_64 = v21;
                                v35 = v16->f0x20_64;
                                v16->f0x1c_32 = 0;
                                if (v35 != 0) {
                                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v35, 0);
                                }
                                if (__builtin_expect(!!(((v26 != 0) | (v27 == 0)) != 1), 1)) {
                                    v16->f0x20_64 = 0;
                                    v16->f0x18_32 = 0;
                                    v36 = (uint64_t)v27 << 2;
                                    v37 = (void *)sub_144d9c140(4, v36);
                                    v16->f0x20_64 = (uint64_t)v37;
                                    if (v37 == NULL) {
                                        __trap("bp");
                                    }
                                    v16->f0x18_32 = v27;
                                    memcpy(v37, v28, v36);
                                    v38 = v16->f0x20_64;
                                    v16->f0x18_32 = 0;
                                    v16->f0x1c_32 = v27;
                                    if (v38 != 0) {
                                        sub_144d9c130(v38);
                                    }
                                } else {
                                    v16->f0x18_32 = v26;
                                    v16->f0x1c_32 = v27;
                                }
                                v16->f0x20_64 = (uint64_t)v28;
                                a1 = (struct s_142586780_0 *)local_e0;
                                a2 = (struct s_142586780_1 *)local_d8;
                                *(v256_u *)v34 = *(v256_u *)local_c8;
                                v17 = (void *)v17 + 72;
                            }
                        }
                        v16 = (void *)v16 + 72;
                        continue;
                    }
                L_142586fc6:
                    v39 = *(uint64_u *)local_d0;
                    if (v39 > (uint64_t)a1) {
                        do {
                            v40 = (void *)(v39 - 72);
                            v41 = *(uint32_u *)v40;
                            v42 = v2->f0x0_32;
                            if (__builtin_expect(!!(v41 >= v42), 0)) {
                                if (v41 > v42) goto L_b120;
                                v43 = (void *)v2 - 72;
                                if (__builtin_expect(!!(v39 == (uint64_t)v2), 0)) {
                                    v2 = v43;
                                    goto continue_b114;
                                }
                                v44 = (void *)v2 - 44;
                                v45 = *(uint32_u *)v44;
                                v46 = (void *)v2 - 64;
                                v47 = *(uint128_u *)v46;
                                v48 = v43->f0x0_32;
                                v49 = (void *)v2 - 48;
                                v50 = *(uint32_u *)v49;
                                local_e8 = (uint64_t)v43;
                                *(uint32_u *)local_d0 = v48;
                                if (((v50 != 0) | (v45 == 0)) != 1) {
                                    v51 = (void *)sub_144d9c140(4, (uint64_t)v45 << 2);
                                    v52 = v51 == NULL;
                                    if (v52) {
                                        __trap("bp");
                                    }
                                    memcpy(v51, *(uint64_u *)((void *)v2 - 40), (uint64_t)*(uint32_u *)v44 << 2);
                                    v53 = *(uint32_u *)v49;
                                    v54 = *(uint32_u *)v44;
                                    *(uint64_u *)v49 = 0;
                                    if (!v52) {
                                        sub_144d9c130(v51);
                                    }
                                } else {
                                    *(uint32_u *)v44 = 0;
                                    v54 = v45;
                                    v53 = v50;
                                }
                                v55 = (void *)v2 - 40;
                                v56 = *(ptr_u *)v55;
                                *(uint64_u *)v55 = 0;
                                *(uint32_u *)v49 = 0;
                                v57 = (void *)v2 - 32;
                                *(v256_u *)local_c8 = *(v256_u *)v57;
                                v43->f0x0_32 = *(uint32_u *)v40;
                                v58 = (void *)(v39 - 64);
                                *(uint64_u *)v46 = *(uint64_u *)v58;
                                *(uint64_u *)((void *)v2 - 56) = *(uint64_u *)(v39 - 56);
                                *(uint32_u *)v44 = 0;
                                v59 = *(uint64_u *)v55;
                                if (v59 != 0) {
                                    sub_144d9c130(v59);
                                }
                                *(uint64_u *)v55 = 0;
                                *(uint32_u *)v49 = 0;
                                v60 = (void *)(v39 - 44);
                                v61 = *(uint32_u *)v60;
                                v62 = (void *)(v39 - 48);
                                v63 = *(uint32_u *)v62;
                                if (((v63 != 0) | (v61 == 0)) != 1) {
                                    v64 = (void *)sub_144d9c140(4, (uint64_t)v61 << 2);
                                    *(ptr_u *)v55 = v64;
                                    if (v64 == NULL) {
                                        __trap("bp");
                                    }
                                    *(uint32_u *)v49 = v61;
                                    memcpy(v64, *(uint64_u *)(v39 - 40), (uint64_t)*(uint32_u *)v60 << 2);
                                    v65 = *(uint64_u *)v55;
                                    *(uint64_u *)v49 = *(uint64_u *)v62;
                                    *(uint64_u *)v62 = 0;
                                    if (v65 != 0) {
                                        sub_144d9c130(v65);
                                    }
                                } else {
                                    *(uint32_u *)v49 = v63;
                                    *(uint32_u *)v44 = v61;
                                }
                                a2 = (struct s_142586780_1 *)local_d8;
                                *(uint64_u *)v55 = 0;
                                v66 = (void *)(v39 - 40);
                                *(uint64_u *)v55 = *(uint64_u *)v66;
                                *(uint64_u *)v66 = 0;
                                *(uint32_u *)v62 = 0;
                                v67 = *(uint32_u *)local_d0;
                                v68 = (void *)(v39 - 32);
                                *(v256_u *)v57 = *(v256_u *)v68;
                                *(uint32_u *)v40 = v67;
                                *(uint128_u *)v58 = v47;
                                *(uint32_u *)v60 = 0;
                                v69 = *(uint64_u *)v66;
                                if (v69 != 0) {
                                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v69, 0);
                                }
                                if (!(((v53 != 0) | (v54 == 0)) != 1)) {
                                    *(uint32_u *)v62 = v53;
                                    *(uint32_u *)v60 = v54;
                                } else {
                                    *(uint64_u *)v66 = 0;
                                    *(uint32_u *)v62 = 0;
                                    v70 = (uint64_t)v54 << 2;
                                    v71 = (void *)sub_144d9c140(4, v70);
                                    *(ptr_u *)v66 = v71;
                                    if (v71 == NULL) {
                                        __trap("bp");
                                    }
                                    *(uint32_u *)v62 = v54;
                                    memcpy(v71, v56, v70);
                                    v72 = *(uint64_u *)v66;
                                    *(uint32_u *)v62 = 0;
                                    *(uint32_u *)v60 = v54;
                                    if (v72 != 0) {
                                        sub_144d9c130(v72);
                                    }
                                }
                                *(ptr_u *)v66 = v56;
                                a1 = (struct s_142586780_0 *)local_e0;
                                v2 = (struct s_142586780_1 *)local_e8;
                                *(v256_u *)v68 = *(v256_u *)local_c8;
                            }
                        continue_b114:
                            v39 = (uint64_t)v40;
                        } while (v39 > (uint64_t)a1);
                        v39 = (uint64_t)v40;
                    }
                L_b120:
                    if ((void *)v16 == a2 && v39 == (uint64_t)a1) break;
                    local_e8 = (uint64_t)v2;
                    if (v39 == (uint64_t)a1) {
                        v73 = v2->f0x0_32;
                        if (v17 == v16) {
                            v74 = v73;
                        } else {
                            v75 = v2->f0x1c_32;
                            v76 = *(uint128_u *)&v2->f0x8_64;
                            v77 = v2->f0x18_32;
                            if (((v77 != 0) | (v75 == 0)) != 1) {
                                v78 = (void *)sub_144d9c140(4, (uint64_t)v75 << 2);
                                v79 = v78 == NULL;
                                if (v79) {
                                    __trap("bp");
                                }
                                v2 = (struct s_142586780_1 *)local_e8;
                                memcpy(v78, v2->f0x20_64, (uint64_t)v2->f0x1c_32 << 2);
                                v80 = v2->f0x18_32;
                                v81 = v2->f0x1c_32;
                                v2->f0x18_64 = 0;
                                if (!v79) {
                                    sub_144d9c130(v78);
                                    v2 = (struct s_142586780_1 *)local_e8;
                                }
                            } else {
                                v2->f0x1c_32 = 0;
                                v81 = v75;
                                v80 = v77;
                            }
                            v82 = (void *)v2->f0x20_64;
                            v2->f0x20_64 = 0;
                            v2->f0x18_32 = 0;
                            *(v256_u *)local_c8 = *(v256_u *)((void *)v2 + 40);
                            v2->f0x0_32 = v17->f0x0_32;
                            v2->f0x8_64 = v17->f0x8_64;
                            v2->f0x10_64 = v17->f0x10_64;
                            if ((void *)v17 != v2) {
                                *(uint128_u *)&v2->f0x18_32 = 0;
                                sub_140c4eb90((void *)v2 + 24, (void *)v17 + 24);
                                v2 = (struct s_142586780_1 *)local_e8;
                            }
                            v83 = (void *)v17 + 40;
                            *(v256_u *)((void *)v2 + 40) = *(v256_u *)v83;
                            v17->f0x0_32 = v73;
                            *(uint128_u *)&v17->f0x8_64 = v76;
                            v17->f0x1c_32 = 0;
                            v84 = v17->f0x20_64;
                            if (v84 != 0) {
                                sub_144d9c130(v84);
                                v2 = (struct s_142586780_1 *)local_e8;
                            }
                            if (!(((v80 != 0) | (v81 == 0)) != 1)) {
                                v17->f0x18_32 = v80;
                                v17->f0x1c_32 = v81;
                            } else {
                                v17->f0x20_64 = 0;
                                v17->f0x18_32 = 0;
                                v85 = (uint64_t)v81 << 2;
                                v86 = (void *)sub_144d9c140(4, v85);
                                v17->f0x20_64 = (uint64_t)v86;
                                if (v86 == NULL) {
                                    __trap("bp");
                                }
                                v17->f0x18_32 = v81;
                                memcpy(v86, v82, v85);
                                v87 = v17->f0x20_64;
                                v2 = (struct s_142586780_1 *)local_e8;
                                v17->f0x18_32 = 0;
                                v17->f0x1c_32 = v81;
                                if (v87 != 0) {
                                    sub_144d9c130(v87);
                                    v2 = (struct s_142586780_1 *)local_e8;
                                }
                            }
                            v17->f0x20_64 = (uint64_t)v82;
                            *(v256_u *)v83 = *(v256_u *)local_c8;
                            v74 = v2->f0x0_32;
                        }
                        v88 = v2->f0x1c_32;
                        v89 = *(uint128_u *)&v2->f0x8_64;
                        v90 = v2->f0x18_32;
                        if (((v90 != 0) | (v88 == 0)) != 1) {
                            v91 = (void *)sub_144d9c140(4, (uint64_t)v88 << 2);
                            v92 = v91 == NULL;
                            if (v92) {
                                __trap("bp");
                            }
                            v2 = (struct s_142586780_1 *)local_e8;
                            memcpy(v91, v2->f0x20_64, (uint64_t)v2->f0x1c_32 << 2);
                            v93 = v2->f0x18_32;
                            v94 = v2->f0x1c_32;
                            v2->f0x18_64 = 0;
                            if (!v92) {
                                sub_144d9c130(v91);
                                v2 = (struct s_142586780_1 *)local_e8;
                            }
                        } else {
                            v2->f0x1c_32 = 0;
                            v94 = v88;
                            v93 = v90;
                        }
                        v95 = (void *)v2->f0x20_64;
                        v2->f0x20_64 = 0;
                        v2->f0x18_32 = 0;
                        *(v256_u *)local_c8 = *(v256_u *)((void *)v2 + 40);
                        v2->f0x0_32 = v16->f0x0_32;
                        v2->f0x8_64 = v16->f0x8_64;
                        v2->f0x10_64 = v16->f0x10_64;
                        if ((void *)v16 != v2) {
                            *(uint128_u *)&v2->f0x18_32 = 0;
                            sub_140c4eb90((void *)v2 + 24, (void *)v16 + 24);
                            v2 = (struct s_142586780_1 *)local_e8;
                        }
                        v96 = (void *)v16 + 40;
                        *(v256_u *)((void *)v2 + 40) = *(v256_u *)v96;
                        v16->f0x0_32 = v74;
                        *(uint128_u *)&v16->f0x8_64 = v89;
                        v16->f0x1c_32 = 0;
                        v97 = v16->f0x20_64;
                        if (v97 != 0) {
                            sub_144d9c130(v97);
                            v2 = (struct s_142586780_1 *)local_e8;
                        }
                        if (!(((v93 != 0) | (v94 == 0)) != 1)) {
                            v16->f0x18_32 = v93;
                            v16->f0x1c_32 = v94;
                        } else {
                            v16->f0x20_64 = 0;
                            v16->f0x18_32 = 0;
                            v98 = (uint64_t)v94 << 2;
                            v99 = (void *)sub_144d9c140(4, v98);
                            v16->f0x20_64 = (uint64_t)v99;
                            if (v99 == NULL) {
                                __trap("bp");
                            }
                            v16->f0x18_32 = v94;
                            memcpy(v99, v95, v98);
                            v100 = v16->f0x20_64;
                            v2 = (struct s_142586780_1 *)local_e8;
                            v16->f0x18_32 = 0;
                            v16->f0x1c_32 = v94;
                            if (v100 != 0) {
                                sub_144d9c130(v100);
                                v2 = (struct s_142586780_1 *)local_e8;
                            }
                        }
                        v16->f0x20_64 = (uint64_t)v95;
                        a1 = (struct s_142586780_0 *)local_e0;
                        v101 = *(v256_u *)local_c8;
                        *(ptr_u *)local_d0 = a1;
                        *(v256_u *)v96 = v101;
                        v16 = (void *)v16 + 72;
                        v2 = (void *)v2 + 72;
                        v17 = (void *)v17 + 72;
                    } else {
                        v102 = (void *)(v39 - 72);
                        *(ptr_u *)local_d0 = v102;
                        if ((void *)v16 == a2) {
                            if (v39 != (uint64_t)v2) {
                                v103 = (void *)(v39 - 44);
                                v104 = *(uint32_u *)v103;
                                v105 = (void *)(v39 - 64);
                                v106 = *(uint128_u *)v105;
                                v107 = (void *)(v39 - 48);
                                v108 = *(uint32_u *)v107;
                                *(uint32_u *)&local_c8[76] = *(uint32_u *)v102;
                                if (((v108 != 0) | (v104 == 0)) != 1) {
                                    v109 = (void *)sub_144d9c140(4, (uint64_t)v104 << 2);
                                    v110 = v109 == NULL;
                                    if (v110) {
                                        __trap("bp");
                                    }
                                    memcpy(v109, *(uint64_u *)(v39 - 40), (uint64_t)*(uint32_u *)v103 << 2);
                                    v111 = *(uint32_u *)v107;
                                    v112 = *(uint32_u *)v103;
                                    *(uint64_u *)v107 = 0;
                                    if (!v110) {
                                        sub_144d9c130(v109);
                                    }
                                    v2 = (struct s_142586780_1 *)local_e8;
                                } else {
                                    *(uint32_u *)v103 = 0;
                                    v112 = v104;
                                    v111 = v108;
                                }
                                v113 = (void *)(v39 - 40);
                                v114 = *(ptr_u *)v113;
                                *(uint64_u *)v113 = 0;
                                *(uint32_u *)v107 = 0;
                                v115 = (void *)(v39 - 32);
                                *(v256_u *)local_c8 = *(v256_u *)v115;
                                *(uint32_u *)v102 = *(uint32_u *)((void *)v2 - 72);
                                *(uint64_u *)v105 = *(uint64_u *)((void *)v2 - 64);
                                *(uint64_u *)(v39 - 56) = *(uint64_u *)((void *)v2 - 56);
                                *(uint32_u *)v103 = 0;
                                v116 = *(uint64_u *)v113;
                                if (v116 != 0) {
                                    sub_144d9c130(v116);
                                }
                                v117 = (void *)local_e8;
                                *(uint64_u *)v113 = 0;
                                *(uint32_u *)v107 = 0;
                                sub_140c4eb90(v107, v117 - 48);
                                v2 = (struct s_142586780_1 *)local_e8;
                                v118 = *(uint32_u *)&local_c8[76];
                                *(v256_u *)v115 = *(v256_u *)((void *)v2 - 32);
                                *(uint32_u *)((void *)v2 - 72) = v118;
                                *(uint128_u *)((void *)v2 - 64) = v106;
                                *(uint32_u *)((void *)v2 - 44) = 0;
                                v119 = *(uint64_u *)((void *)v2 - 40);
                                if (v119 != 0) {
                                    sub_144d9c130(v119);
                                    v2 = (struct s_142586780_1 *)local_e8;
                                }
                                a2 = (struct s_142586780_1 *)local_d8;
                                if (!(((v111 != 0) | (v112 == 0)) != 1)) {
                                    *(uint32_u *)((void *)v2 - 48) = v111;
                                    *(uint32_u *)((void *)v2 - 44) = v112;
                                } else {
                                    *(uint64_u *)((void *)v2 - 40) = 0;
                                    *(uint32_u *)((void *)v2 - 48) = 0;
                                    v120 = (uint64_t)v112 << 2;
                                    v121 = (void *)sub_144d9c140(4, v120);
                                    v122 = (void *)local_e8;
                                    *(ptr_u *)(v122 - 40) = v121;
                                    if (v121 == NULL) {
                                        __trap("bp");
                                    }
                                    *(uint32_u *)(v122 - 48) = v112;
                                    memcpy(v121, v114, v120);
                                    v2 = (struct s_142586780_1 *)local_e8;
                                    v123 = *(uint64_u *)((void *)v2 - 40);
                                    *(uint32_u *)((void *)v2 - 48) = 0;
                                    *(uint32_u *)((void *)v2 - 44) = v112;
                                    if (v123 != 0) {
                                        sub_144d9c130(v123);
                                        v2 = (struct s_142586780_1 *)local_e8;
                                    }
                                }
                                *(ptr_u *)((void *)v2 - 40) = v114;
                                *(v256_u *)((void *)v2 - 32) = *(v256_u *)local_c8;
                            }
                            v124 = (void *)v2 - 44;
                            v125 = *(uint32_u *)v124;
                            v126 = *(uint128_u *)((void *)v2 - 64);
                            v127 = *(uint32_u *)((void *)v2 - 48);
                            v128 = *(uint32_u *)((void *)v2 - 72);
                            if (__builtin_expect(!!(((v127 != 0) | (v125 == 0)) != 1), 1)) {
                                v129 = (void *)sub_144d9c140(4, (uint64_t)v125 << 2);
                                v130 = v129 == NULL;
                                if (v130) {
                                    __trap("bp");
                                }
                                v2 = (struct s_142586780_1 *)local_e8;
                                v131 = (void *)v2 - 44;
                                memcpy(v129, *(uint64_u *)((void *)v2 - 40), (uint64_t)*(uint32_u *)v131 << 2);
                                v132 = (void *)v2 - 48;
                                v133 = *(uint32_u *)v132;
                                v134 = *(uint32_u *)v131;
                                *(uint64_u *)v132 = 0;
                                if (!v130) {
                                    sub_144d9c130(v129);
                                    v2 = (struct s_142586780_1 *)local_e8;
                                }
                            } else {
                                *(uint32_u *)v124 = 0;
                                v134 = v125;
                                v133 = v127;
                            }
                            v135 = (void *)v2 - 40;
                            v136 = *(ptr_u *)v135;
                            *(uint64_u *)v135 = 0;
                            *(uint32_u *)((void *)v2 - 48) = 0;
                            *(v256_u *)local_c8 = *(v256_u *)((void *)v2 - 32);
                            v137 = (void *)v17 - 72;
                            *(uint32_u *)((void *)v2 - 72) = v137->f0x0_32;
                            v138 = (void *)v17 - 64;
                            *(uint64_u *)((void *)v2 - 64) = *(uint64_u *)v138;
                            *(uint64_u *)((void *)v2 - 56) = *(uint64_u *)((void *)v17 - 56);
                            if ((void *)v17 != v2) {
                                *(uint32_u *)((void *)v2 - 44) = 0;
                                v139 = *(uint64_u *)v135;
                                if (v139 != 0) {
                                    sub_144d9c130(v139);
                                    v2 = (struct s_142586780_1 *)local_e8;
                                }
                                v140 = (void *)local_e8;
                                *(uint64_u *)(local_e8 - 40) = 0;
                                *(uint32_u *)(v140 - 48) = 0;
                                sub_140c4eb90((void *)v2 - 48, (void *)v17 - 48);
                                v2 = (struct s_142586780_1 *)local_e8;
                            }
                            v141 = (void *)v17 - 32;
                            *(v256_u *)((void *)v2 - 32) = *(v256_u *)v141;
                            v137->f0x0_32 = v128;
                            *(uint128_u *)v138 = v126;
                            v142 = (void *)v17 - 44;
                            *(uint32_u *)v142 = 0;
                            v143 = (void *)v17 - 40;
                            v144 = *(uint64_u *)v143;
                            if (v144 != 0) {
                                sub_144d9c130(v144);
                                v2 = (struct s_142586780_1 *)local_e8;
                            }
                            if (!(((v133 != 0) | (v134 == 0)) != 1)) {
                                *(uint32_u *)((void *)v17 - 48) = v133;
                                *(uint32_u *)v142 = v134;
                            } else {
                                *(uint64_u *)v143 = 0;
                                v145 = (void *)v17 - 48;
                                *(uint32_u *)v145 = 0;
                                v146 = (uint64_t)v134 << 2;
                                v147 = (void *)sub_144d9c140(4, v146);
                                *(ptr_u *)v143 = v147;
                                if (v147 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v145 = v134;
                                memcpy(v147, v136, v146);
                                v148 = *(uint64_u *)v143;
                                v2 = (struct s_142586780_1 *)local_e8;
                                *(uint32_u *)v145 = 0;
                                *(uint32_u *)v142 = v134;
                                if (v148 != 0) {
                                    sub_144d9c130(v148);
                                    v2 = (struct s_142586780_1 *)local_e8;
                                }
                            }
                            *(ptr_u *)v143 = v136;
                            a1 = (struct s_142586780_0 *)local_e0;
                            *(v256_u *)v141 = *(v256_u *)local_c8;
                            v2 = (void *)v2 - 72;
                            v17 = v137;
                        } else {
                            v149 = v16->f0x1c_32;
                            v150 = *(uint128_u *)&v16->f0x8_64;
                            v151 = v16->f0x18_32;
                            v152 = v16->f0x0_32;
                            if (((v151 != 0) | (v149 == 0)) != 1) {
                                v153 = (void *)sub_144d9c140(4, (uint64_t)v149 << 2);
                                v154 = v153 == NULL;
                                if (v154) {
                                    __trap("bp");
                                }
                                memcpy(v153, v16->f0x20_64, (uint64_t)v16->f0x1c_32 << 2);
                                v155 = v16->f0x18_32;
                                v156 = v16->f0x1c_32;
                                v16->f0x18_64 = 0;
                                if (!v154) {
                                    sub_144d9c130(v153);
                                }
                            } else {
                                v16->f0x1c_32 = 0;
                                v156 = v149;
                                v155 = v151;
                            }
                            v157 = (void *)v16->f0x20_64;
                            v16->f0x20_64 = 0;
                            v16->f0x18_32 = 0;
                            v158 = (void *)(v39 - 48);
                            v159 = (void *)v16 + 40;
                            *(v256_u *)local_c8 = *(v256_u *)v159;
                            v16->f0x0_32 = *(uint32_u *)v102;
                            v160 = (void *)(v39 - 64);
                            v16->f0x8_64 = *(uint64_u *)v160;
                            v16->f0x10_64 = *(uint64_u *)(v39 - 56);
                            if ((void *)v158 != &v16->f0x18_32) {
                                *(uint128_u *)&v16->f0x18_32 = 0;
                                sub_140c4eb90((void *)v16 + 24, v158);
                            }
                            v161 = (void *)(v39 - 32);
                            *(v256_u *)v159 = *(v256_u *)v161;
                            *(uint32_u *)v102 = v152;
                            *(uint128_u *)v160 = v150;
                            v162 = (void *)(v39 - 44);
                            *(uint32_u *)v162 = 0;
                            v163 = (void *)(v39 - 40);
                            v164 = *(uint64_u *)v163;
                            if (v164 != 0) {
                                sub_144d9c130(v164);
                            }
                            if (!(((v155 != 0) | (v156 == 0)) != 1)) {
                                *(uint32_u *)v158 = v155;
                                *(uint32_u *)v162 = v156;
                            } else {
                                *(uint64_u *)v163 = 0;
                                *(uint32_u *)v158 = 0;
                                v165 = (uint64_t)v156 << 2;
                                v166 = (void *)sub_144d9c140(4, v165);
                                *(ptr_u *)v163 = v166;
                                if (v166 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v158 = v156;
                                memcpy(v166, v157, v165);
                                v167 = *(uint64_u *)v163;
                                *(uint32_u *)v158 = 0;
                                *(uint32_u *)v162 = v156;
                                if (v167 != 0) {
                                    sub_144d9c130(v167);
                                }
                            }
                            *(ptr_u *)v163 = v157;
                            a1 = (struct s_142586780_0 *)local_e0;
                            v2 = (struct s_142586780_1 *)local_e8;
                            *(v256_u *)v161 = *(v256_u *)local_c8;
                            v16 = (void *)v16 + 72;
                        }
                    }
                }
                v168 = *(uint64_u *)&local_c8[88];
                a3 = (v168 >> 2) + (v168 >> 1);
                if ((int64_t)((uint64_t)v2 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)&local_c8[80] - (uint64_t)v17)) {
                    sub_142586780(v17, a2, a3);
                    a2 = v2;
                } else {
                    sub_142586780(a1, v2, a3);
                    a1 = v17;
                    v2 = a2;
                }
                v1 = (uint64_t)a2 - (uint64_t)a1;
                if ((int64_t)v1 < 2376) {
                    a2 = v2;
                    goto L_b1;
                }
            } while (a3 != 0);
            a2 = v2;
        }
        local_d8 = (uint64_t)a2;
        v169 = v1 / 144;
        v170 = v1 / 72;
        v171 = (void *)a1 + v169 * 72 - 32;
        v172 = v169 + 1;
        do {
            *(uint32_u *)local_c8 = *(uint32_u *)(v171 - 40);
            *(uint128_u *)&local_c8[8] = *(uint128_u *)(v171 - 32);
            *(uint128_u *)&local_c8[24] = 0;
            v173 = v171 - 12;
            v174 = *(uint32_u *)v173;
            v175 = v171 - 16;
            v176 = *(uint32_u *)v175;
            if (((v176 != 0) | (v174 == 0)) != 1) {
                v177 = (void *)sub_144d9c140(4, (uint64_t)v174 << 2);
                *(ptr_u *)&local_c8[32] = v177;
                if (v177 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)&local_c8[24] = v174;
                memcpy(v177, *(uint64_u *)(v171 - 8), (uint64_t)*(uint32_u *)v173 << 2);
                v178 = *(uint64_u *)&local_c8[32];
                *(uint64_u *)&local_c8[24] = *(uint64_u *)v175;
                *(uint64_u *)v175 = 0;
                if (v178 != 0) {
                    sub_144d9c130(v178);
                }
            } else {
                *(uint32_u *)&local_c8[24] = v176;
                *(uint32_u *)&local_c8[28] = v174;
                *(uint32_u *)v173 = 0;
            }
            *(uint64_u *)&local_c8[32] = 0;
            v179 = v171 - 8;
            *(uint64_u *)&local_c8[32] = *(uint64_u *)v179;
            *(uint64_u *)v179 = 0;
            *(uint32_u *)v175 = 0;
            *(v256_u *)&local_c8[40] = *(v256_u *)v171;
            sub_1425889d0(a1, v172 - 2, v170, local_c8);
            *(uint32_u *)&local_c8[28] = 0;
            v180 = *(uint64_u *)&local_c8[32];
            if (v180 != 0) {
                sub_144d9c130(v180);
            }
            v172 = v172 - 1;
            v171 = v171 - 72;
        } while (v172 > 1);
        v181 = (void *)local_d8;
        v182 = (uint64_t)v181 - (uint64_t)a1;
        if (__builtin_expect(!!(v182 < 73), 1)) {
            return;
        }
        local_e8 = (uint64_t)a1 + 40;
        v183 = v181 - 32;
        do {
            v184 = v183 - 40;
            *(uint32_u *)local_c8 = *(uint32_u *)v184;
            v185 = v183 - 32;
            *(uint128_u *)&local_c8[8] = *(uint128_u *)v185;
            *(uint128_u *)&local_c8[24] = 0;
            v186 = v183 - 12;
            v187 = *(uint32_u *)v186;
            v188 = v183 - 16;
            v189 = *(uint32_u *)v188;
            if (((v189 != 0) | (v187 == 0)) != 1) {
                v190 = (void *)sub_144d9c140(4, (uint64_t)v187 << 2);
                *(ptr_u *)&local_c8[32] = v190;
                if (v190 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)&local_c8[24] = v187;
                memcpy(v190, *(uint64_u *)(v183 - 8), (uint64_t)*(uint32_u *)v186 << 2);
                v191 = *(uint64_u *)&local_c8[32];
                *(uint64_u *)&local_c8[24] = *(uint64_u *)v188;
                *(uint64_u *)v188 = 0;
                if (v191 != 0) {
                    sub_144d9c130(v191);
                }
            } else {
                *(uint32_u *)&local_c8[24] = v189;
                *(uint32_u *)&local_c8[28] = v187;
                *(uint32_u *)v186 = 0;
            }
            *(uint64_u *)&local_c8[32] = 0;
            v192 = v183 - 8;
            *(uint64_u *)&local_c8[32] = *(uint64_u *)v192;
            *(uint64_u *)v192 = 0;
            *(uint32_u *)v188 = 0;
            *(v256_u *)&local_c8[40] = *(v256_u *)v183;
            *(uint32_u *)v184 = a1->f0x0_32;
            *(uint64_u *)v185 = a1->f0x8_64;
            *(uint64_u *)(v183 - 24) = a1->f0x10_64;
            if ((void *)v188 != &a1->f0x18_32) {
                *(uint32_u *)v186 = 0;
                v193 = *(uint64_u *)v192;
                if (v193 != 0) {
                    sub_144d9c130(v193);
                }
                *(uint64_u *)v192 = 0;
                *(uint32_u *)v188 = 0;
                sub_140c4eb90(v188, (void *)a1 + 24);
            }
            v182 = v182 - 72;
            *(v256_u *)v183 = *(v256_u *)local_e8;
            sub_1425889d0(a1, 0, (v182 >> 3) * -8198552921648689607, local_c8);
            *(uint32_u *)&local_c8[28] = 0;
            v194 = *(uint64_u *)&local_c8[32];
            if (v194 != 0) {
                sub_144d9c130(v194);
            }
            v183 = v183 - 72;
        } while (v182 > 72);
        return;
    }
L_b1:
    local_e0 = (uint64_t)a1;
    if ((void *)a1 == a2) {
        return;
    }
    v195 = (struct s_142586780_32 *)(local_e0 + 72);
    if ((void *)v195 == a2) {
        return;
    }
    v196 = (struct s_142586780_32 *)local_e0;
    v197 = 112;
    for (;;) {
        v198 = v196->f0x64_32;
        v199 = *(uint128_u *)((void *)v196 + 80);
        v200 = v196->f0x60_32;
        v201 = v196->f0x48_32;
        if (((v200 != 0) | (v198 == 0)) != 1) {
            v202 = (void *)sub_144d9c140(4, (uint64_t)v198 << 2);
            v203 = v202 == NULL;
            if (v203) {
                __trap("bp");
            }
            memcpy(v202, v196->f0x68_64, (uint64_t)v196->f0x64_32 << 2);
            v204 = v196->f0x60_64;
            v205 = (struct s_142586780_32 *)local_e0;
            v196->f0x60_64 = 0;
            if (!v203) {
                sub_144d9c130(v202);
            }
        } else {
            v205 = (struct s_142586780_32 *)local_e0;
            v196->f0x64_32 = 0;
            v204 = insert128((uint128_t)v200, v198, 32, 32);
        }
        v206 = (void *)v196->f0x68_64;
        v196->f0x68_64 = 0;
        v196->f0x60_32 = 0;
        *(v256_u *)local_c8 = *(v256_u *)((void *)v196 + 112);
        if (v201 >= v205->f0x0_32) {
            v207 = *(uint32_u *)((void *)v195 - 72);
            v205 = v195;
            for (;;) {
                if (v201 >= v207) break;
                v205->f0x0_32 = v207;
                *(uint128_u *)((void *)v205 + 8) = *(uint128_u *)((void *)v205 - 64);
                v205->f0x1c_32 = 0;
                v208 = v205->f0x20_64;
                if (v208 != 0) {
                    sub_144d9c130(v208);
                }
                v209 = (void *)v205 - 44;
                v210 = *(uint32_u *)v209;
                v211 = (void *)v205 - 48;
                v212 = *(uint32_u *)v211;
                if (((v212 != 0) | (v210 == 0)) != 1) {
                    v205->f0x20_64 = 0;
                    v205->f0x18_32 = 0;
                    v213 = (void *)sub_144d9c140(4, (uint64_t)v210 << 2);
                    v205->f0x20_64 = (uint64_t)v213;
                    if (v213 == NULL) {
                        __trap("bp");
                    }
                    v205->f0x18_32 = v210;
                    memcpy(v213, *(uint64_u *)((void *)v205 - 40), (uint64_t)*(uint32_u *)v209 << 2);
                    v214 = *(uint64_u *)v211;
                    v215 = v205->f0x20_64;
                    *(uint64_u *)v211 = 0;
                    v205->f0x18_64 = v214;
                    if (v215 != 0) {
                        sub_144d9c130(v215);
                    }
                } else {
                    v205->f0x18_32 = v212;
                    v205->f0x1c_32 = v210;
                    *(uint32_u *)v209 = 0;
                }
                v216 = (void *)v205 - 40;
                v205->f0x20_64 = *(uint64_u *)v216;
                *(uint64_u *)v216 = 0;
                *(uint32_u *)v211 = 0;
                *(v256_u *)((void *)v205 + 40) = *(v256_u *)((void *)v205 - 32);
                v207 = *(uint32_u *)((void *)v205 - 144);
                v205 = (void *)v205 - 72;
            }
            v205->f0x0_32 = v201;
            *(uint128_u *)((void *)v205 + 8) = v199;
            v205->f0x1c_32 = 0;
            v217 = v205->f0x20_64;
            if (v217 != 0) {
                sub_144d9c130(v217);
            }
            if ((((uint32_t)v204 != 0) | ((uint32_t)(v204 >> 32) == 0)) != 1) {
                v205->f0x20_64 = 0;
                v205->f0x18_32 = 0;
                v218 = (uint64_t)(uint32_t)(v204 >> 32) << 2;
                v219 = (void *)sub_144d9c140(4, v218);
                v205->f0x20_64 = (uint64_t)v219;
                if (v219 == NULL) {
                    __trap("bp");
                }
                v205->f0x18_32 = (uint32_t)(v204 >> 32);
                memcpy(v219, v206, v218);
                v220 = v205->f0x20_64;
                v205->f0x18_64 = v204;
                if (v220 != 0) {
                    sub_144d9c130(v220);
                }
            } else {
                v205->f0x18_32 = v204;
                v205->f0x1c_32 = (uint32_t)(v204 >> 32);
            }
        } else {
            v221 = v197;
            do {
                v222 = (void *)v205 + v221;
                *(uint32_u *)(v222 - 40) = *(uint32_u *)(v222 - 112);
                *(uint128_u *)(v222 - 32) = *(uint128_u *)(v222 - 104);
                v223 = v222 - 12;
                *(uint32_u *)v223 = 0;
                v224 = v222 - 8;
                v225 = *(uint64_u *)v224;
                if (v225 != 0) {
                    sub_144d9c130(v225);
                }
                *(uint64_u *)v224 = 0;
                v226 = v222 - 16;
                *(uint32_u *)v226 = 0;
                v227 = v222 - 88;
                v228 = *(uint32_u *)v227;
                v229 = v222 - 84;
                v230 = *(uint32_u *)v229;
                if (v230 == 0 || v228 != 0) {
                    *(uint32_u *)v226 = v228;
                    *(uint32_u *)v223 = v230;
                    *(uint32_u *)v229 = 0;
                } else {
                    v231 = (void *)sub_144d9c140(4, (uint64_t)v230 << 2);
                    *(ptr_u *)v224 = v231;
                    if (v231 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v226 = v230;
                    memcpy(v231, *(uint64_u *)(v222 - 80), (uint64_t)*(uint32_u *)v229 << 2);
                    v232 = *(uint64_u *)v224;
                    *(uint64_u *)v226 = *(uint64_u *)v227;
                    *(uint64_u *)v227 = 0;
                    if (v232 != 0) {
                        sub_144d9c130(v232);
                    }
                }
                v233 = v222 - 80;
                *(uint64_u *)v224 = *(uint64_u *)v233;
                *(uint64_u *)v233 = 0;
                *(uint32_u *)v227 = 0;
                *(v256_u *)v222 = *(v256_u *)(v222 - 72);
                v221 = v221 - 72;
            } while (v221 != 40);
            v205->f0x0_32 = v201;
            *(uint128_u *)((void *)v205 + 8) = v199;
            v205->f0x1c_32 = 0;
            v234 = v205->f0x20_64;
            if (v234 != 0) {
                sub_144d9c130(v234);
            }
            if ((((uint32_t)v204 != 0) | ((uint32_t)(v204 >> 32) == 0)) != 1) {
                v205->f0x20_64 = 0;
                v205->f0x18_32 = 0;
                v235 = (uint64_t)(uint32_t)(v204 >> 32) << 2;
                v236 = (void *)sub_144d9c140(4, v235);
                v205->f0x20_64 = (uint64_t)v236;
                if (v236 == NULL) {
                    __trap("bp");
                }
                v205->f0x18_32 = (uint32_t)(v204 >> 32);
                memcpy(v236, v206, v235);
                v237 = v205->f0x20_64;
                v205->f0x18_64 = v204;
                if (v237 == 0) goto continue_b47;
                sub_144d9c130(v237);
            } else {
                v205->f0x18_32 = v204;
                v205->f0x1c_32 = (uint32_t)(v204 >> 32);
            }
        }
    continue_b47:
        v205->f0x20_64 = (uint64_t)v206;
        *(v256_u *)((void *)v205 + 40) = *(v256_u *)local_c8;
        if ((void *)&v195->f0x48_32 != a2) {
            v196 = v195;
            v195 = (void *)v195 + 72;
            v197 = v197 + 72;
        } else {
            break;
        }
    }
    return;
}

void sub_142587f60(struct s_142587f60_0 *a1, struct s_142587f60_0 *a2, uint64_t a3)
{
    int64_t v1, v4, v13, v14, v20, v26, v37, v82, v83, v88, v94, v95, v106, v111, v117;
    struct s_142587f60_0 *v2, *v5, *v9, *v57, *v58, *v59, *v60, *v64, *v67, *v73, *v102, *v122, *v123,
        *v126, *v127;
    void *v3, *v10, *v15, *v18, *v21, *v23, *v27, *v30, *v31, *v32, *v35, *v36, *v39, *v41, *v43, *v44,
        *v46, *v48, *v52, *v53, *v56, *v68, *v70, *v74, *v76, *v77, *v79, *v81, *v85, *v86, *v89, *v96,
        *v97, *v99, *v100, *v101, *v113, *v114, *v115, *v116, *v119, *v120, *v121;
    uint32_t v6, v7, v16, v17, v25, v28, v38, v40, v49, v50, v61, v62, v65, v66, v90, v103, v124;
    uint128_t v8, v11, v12, v19, v22, v24, v29, v33, v34, v42, v45, v47, v51, v54, v55, v63, v69, v71,
        v72, v75, v78, v80, v91, v104, v125;
    int64_t v84, v87, v92, v93, v98, v105, v107, v108, v109, v110, v112, v118;
    uint128_t local_58;
    uint8_t local_48[8];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 791), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = (void *)a2 - 24;
                v4 = (uint64_t)v3 - (uint64_t)a1;
                v5 = (void *)a1 + ((((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3) * -6148914691236517205) >> 1) * 24;
                if (!((int64_t)v4 < 961)) {
                    v13 = ((v4 >> 3) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                    v14 = v13 * 24;
                    v15 = (void *)a1 + v14;
                    v16 = *(uint32_u *)v15;
                    if (v16 >= a1->f0x0_32) {
                        v17 = v16;
                    } else {
                        v18 = v15 + 16;
                        *(uint64_u *)local_48 = *(uint64_u *)v18;
                        v19 = *(uint128_u *)v15;
                        local_58 = v19;
                        *(uint64_u *)v18 = a1->f0x10_64;
                        *(uint128_u *)v15 = *(uint128_u *)a1;
                        a1->f0x10_64 = *(uint64_u *)local_48;
                        *(uint128_u *)a1 = v19;
                        v17 = *(uint32_u *)v15;
                    }
                    v20 = v13 * 48 + (uint64_t)a1;
                    if (*(uint32_u *)v20 < v17) {
                        v21 = (void *)(v20 + 16);
                        *(uint64_u *)local_48 = *(uint64_u *)v21;
                        v22 = *(uint128_u *)v20;
                        local_58 = v22;
                        v23 = v15 + 16;
                        *(uint64_u *)v21 = *(uint64_u *)v23;
                        *(uint128_u *)v20 = *(uint128_u *)v15;
                        *(uint64_u *)v23 = *(uint64_u *)local_48;
                        *(uint128_u *)v15 = v22;
                        if (*(uint32_u *)v15 < a1->f0x0_32) {
                            *(uint64_u *)local_48 = *(uint64_u *)v23;
                            v24 = *(uint128_u *)v15;
                            local_58 = v24;
                            *(uint64_u *)v23 = a1->f0x10_64;
                            *(uint128_u *)v15 = *(uint128_u *)a1;
                            a1->f0x10_64 = *(uint64_u *)local_48;
                            *(uint128_u *)a1 = v24;
                        }
                    }
                    v25 = v5->f0x0_32;
                    v26 = ((-v13 << 1) - v13) << 3;
                    v27 = (void *)v5 + v26;
                    if (v25 >= *(uint32_u *)v27) {
                        v28 = v25;
                    } else {
                        *(uint64_u *)local_48 = v5->f0x10_64;
                        v29 = *(uint128_u *)v5;
                        local_58 = v29;
                        v30 = v27 + 16;
                        v5->f0x10_64 = *(uint64_u *)v30;
                        *(uint128_u *)v5 = *(uint128_u *)v27;
                        *(uint64_u *)v30 = *(uint64_u *)local_48;
                        *(uint128_u *)v27 = v29;
                        v28 = v5->f0x0_32;
                    }
                    v31 = (void *)v5 + v14;
                    if (*(uint32_u *)v31 < v28) {
                        v32 = v31 + 16;
                        *(uint64_u *)local_48 = *(uint64_u *)v32;
                        v33 = *(uint128_u *)v31;
                        local_58 = v33;
                        *(uint64_u *)v32 = v5->f0x10_64;
                        *(uint128_u *)v31 = *(uint128_u *)v5;
                        v5->f0x10_64 = *(uint64_u *)local_48;
                        *(uint128_u *)v5 = v33;
                        if (v5->f0x0_32 < *(uint32_u *)v27) {
                            *(uint64_u *)local_48 = v5->f0x10_64;
                            v34 = *(uint128_u *)v5;
                            local_58 = v34;
                            v35 = v27 + 16;
                            v5->f0x10_64 = *(uint64_u *)v35;
                            *(uint128_u *)v5 = *(uint128_u *)v27;
                            *(uint64_u *)v35 = *(uint64_u *)local_48;
                            *(uint128_u *)v27 = v34;
                        }
                    }
                    v36 = v3 + v26;
                    v37 = v13 << 1;
                    v38 = *(uint32_u *)v36;
                    v39 = v3 + (((-v37 << 1) - v37) << 3);
                    if (v38 >= *(uint32_u *)v39) {
                        v40 = v38;
                    } else {
                        v41 = v36 + 16;
                        *(uint64_u *)local_48 = *(uint64_u *)v41;
                        v42 = *(uint128_u *)v36;
                        local_58 = v42;
                        v43 = v39 + 16;
                        *(uint64_u *)v41 = *(uint64_u *)v43;
                        *(uint128_u *)v36 = *(uint128_u *)v39;
                        *(uint64_u *)v43 = *(uint64_u *)local_48;
                        *(uint128_u *)v39 = v42;
                        v40 = *(uint32_u *)v36;
                    }
                    if (*(uint32_u *)v3 < v40) {
                        v44 = (void *)a2 - 8;
                        *(uint64_u *)local_48 = *(uint64_u *)v44;
                        v45 = *(uint128_u *)v3;
                        local_58 = v45;
                        v46 = v36 + 16;
                        *(uint64_u *)v44 = *(uint64_u *)v46;
                        *(uint128_u *)v3 = *(uint128_u *)v36;
                        *(uint64_u *)v46 = *(uint64_u *)local_48;
                        *(uint128_u *)v36 = v45;
                        if (*(uint32_u *)v36 < *(uint32_u *)v39) {
                            *(uint64_u *)local_48 = *(uint64_u *)v46;
                            v47 = *(uint128_u *)v36;
                            local_58 = v47;
                            v48 = v39 + 16;
                            *(uint64_u *)v46 = *(uint64_u *)v48;
                            *(uint128_u *)v36 = *(uint128_u *)v39;
                            *(uint64_u *)v48 = *(uint64_u *)local_48;
                            *(uint128_u *)v39 = v47;
                        }
                    }
                    v49 = v5->f0x0_32;
                    if (v49 >= *(uint32_u *)v15) {
                        v50 = v49;
                    } else {
                        *(uint64_u *)local_48 = v5->f0x10_64;
                        v51 = *(uint128_u *)v5;
                        local_58 = v51;
                        v52 = v15 + 16;
                        v5->f0x10_64 = *(uint64_u *)v52;
                        *(uint128_u *)v5 = *(uint128_u *)v15;
                        *(uint64_u *)v52 = *(uint64_u *)local_48;
                        *(uint128_u *)v15 = v51;
                        v50 = v5->f0x0_32;
                    }
                    if (*(uint32_u *)v36 >= v50) {
                        v9 = v5;
                    } else {
                        v53 = v36 + 16;
                        *(uint64_u *)local_48 = *(uint64_u *)v53;
                        v54 = *(uint128_u *)v36;
                        local_58 = v54;
                        *(uint64_u *)v53 = v5->f0x10_64;
                        *(uint128_u *)v36 = *(uint128_u *)v5;
                        v5->f0x10_64 = *(uint64_u *)local_48;
                        *(uint128_u *)v5 = v54;
                        if (v5->f0x0_32 >= *(uint32_u *)v15) {
                            v9 = v5;
                        } else {
                            *(uint64_u *)local_48 = v5->f0x10_64;
                            v55 = *(uint128_u *)v5;
                            local_58 = v55;
                            v56 = v15 + 16;
                            v5->f0x10_64 = *(uint64_u *)v56;
                            *(uint128_u *)v5 = *(uint128_u *)v15;
                            *(uint64_u *)v56 = *(uint64_u *)local_48;
                            *(uint128_u *)v15 = v55;
                            v9 = v5;
                        }
                    }
                } else {
                    v6 = v5->f0x0_32;
                    if (v6 >= a1->f0x0_32) {
                        v7 = v6;
                    } else {
                        *(uint64_u *)local_48 = v5->f0x10_64;
                        v8 = *(uint128_u *)v5;
                        local_58 = v8;
                        v5->f0x10_64 = a1->f0x10_64;
                        *(uint128_u *)v5 = *(uint128_u *)a1;
                        a1->f0x10_64 = *(uint64_u *)local_48;
                        *(uint128_u *)a1 = v8;
                        v7 = v5->f0x0_32;
                    }
                    if (*(uint32_u *)v3 >= v7) {
                        v9 = v5;
                    } else {
                        v10 = (void *)a2 - 8;
                        *(uint64_u *)local_48 = *(uint64_u *)v10;
                        v11 = *(uint128_u *)v3;
                        local_58 = v11;
                        *(uint64_u *)v10 = v5->f0x10_64;
                        *(uint128_u *)v3 = *(uint128_u *)v5;
                        v5->f0x10_64 = *(uint64_u *)local_48;
                        *(uint128_u *)v5 = v11;
                        if (v5->f0x0_32 >= a1->f0x0_32) {
                            v9 = v5;
                        } else {
                            *(uint64_u *)local_48 = v5->f0x10_64;
                            v12 = *(uint128_u *)v5;
                            local_58 = v12;
                            v5->f0x10_64 = a1->f0x10_64;
                            *(uint128_u *)v5 = *(uint128_u *)a1;
                            a1->f0x10_64 = *(uint64_u *)local_48;
                            *(uint128_u *)a1 = v12;
                            v9 = v5;
                        }
                    }
                }
                while ((uint64_t)v9 > (uint64_t)a1) {
                    v57 = (void *)v9 - 24;
                    if (v9->f0x0_32 != v57->f0x0_32) break;
                    v9 = v57;
                }
                v58 = (void *)v5 + 24;
                while ((uint64_t)v58 < (uint64_t)a2) {
                    if (v9->f0x0_32 != v58->f0x0_32) break;
                    v58 = (void *)v58 + 24;
                }
                v59 = v58;
                v60 = v9;
                for (;;) {
                    if ((uint64_t)v58 < (uint64_t)a2) {
                        v61 = v9->f0x0_32;
                        v62 = v58->f0x0_32;
                        if (v61 >= v62) {
                            if (v61 > v62) goto L_14258850b;
                            if (v58 != v59) {
                                *(uint64_u *)local_48 = v59->f0x10_64;
                                v63 = *(uint128_u *)v59;
                                local_58 = v63;
                                v59->f0x10_64 = v58->f0x10_64;
                                *(uint128_u *)v59 = *(uint128_u *)v58;
                                v58->f0x10_64 = *(uint64_u *)local_48;
                                *(uint128_u *)v58 = v63;
                            }
                            v59 = (void *)v59 + 24;
                        }
                        v58 = (void *)v58 + 24;
                        continue;
                    }
                L_14258850b:
                    if ((uint64_t)v60 <= (uint64_t)a1) {
                        v64 = v60;
                    } else {
                        do {
                            v65 = v9->f0x0_32;
                            v64 = (void *)v60 - 24;
                            v66 = v64->f0x0_32;
                            if (v66 >= v65) {
                                if (v66 > v65) {
                                    v64 = v60;
                                    goto L_b61;
                                }
                                v67 = (void *)v9 - 24;
                                if (v60 == v9) {
                                    v9 = v67;
                                } else {
                                    v68 = (void *)v9 - 8;
                                    *(uint64_u *)local_48 = *(uint64_u *)v68;
                                    v69 = *(uint128_u *)v67;
                                    local_58 = v69;
                                    v70 = (void *)v60 - 8;
                                    *(uint64_u *)v68 = *(uint64_u *)v70;
                                    *(uint128_u *)v67 = *(uint128_u *)v64;
                                    *(uint64_u *)v70 = *(uint64_u *)local_48;
                                    *(uint128_u *)v64 = v69;
                                    v9 = v67;
                                }
                            }
                            v60 = v64;
                        } while ((uint64_t)v60 > (uint64_t)a1);
                    }
                L_b61:
                    if (v58 == a2 && v64 == a1) break;
                    if (v64 == a1) {
                        if (v59 != v58) {
                            *(uint64_u *)local_48 = v9->f0x10_64;
                            v71 = *(uint128_u *)v9;
                            *(uint128_u *)v9 = *(uint128_u *)v59;
                            v9->f0x10_64 = v59->f0x10_64;
                            v59->f0x10_64 = *(uint64_u *)local_48;
                            *(uint128_u *)v59 = v71;
                        }
                        *(uint64_u *)local_48 = v9->f0x10_64;
                        v72 = *(uint128_u *)v9;
                        local_58 = v72;
                        *(uint128_u *)v9 = *(uint128_u *)v58;
                        v9->f0x10_64 = v58->f0x10_64;
                        v58->f0x10_64 = *(uint64_u *)local_48;
                        *(uint128_u *)v58 = v72;
                        v58 = (void *)v58 + 24;
                        v9 = (void *)v9 + 24;
                        v59 = (void *)v59 + 24;
                        v60 = a1;
                    } else {
                        v60 = (void *)v64 - 24;
                        if (__builtin_expect(!!(v58 == a2), 1)) {
                            v73 = (void *)v9 - 24;
                            if (v64 != v9) {
                                v74 = (void *)v64 - 8;
                                *(uint64_u *)local_48 = *(uint64_u *)v74;
                                v75 = *(uint128_u *)v60;
                                v76 = (void *)v9 - 8;
                                *(uint64_u *)v74 = *(uint64_u *)v76;
                                *(uint128_u *)v60 = *(uint128_u *)v73;
                                *(uint64_u *)v76 = *(uint64_u *)local_48;
                                *(uint128_u *)v73 = v75;
                            }
                            v77 = (void *)v9 - 8;
                            *(uint64_u *)local_48 = *(uint64_u *)v77;
                            v78 = *(uint128_u *)v73;
                            local_58 = v78;
                            v79 = (void *)v59 - 8;
                            *(uint64_u *)v77 = *(uint64_u *)v79;
                            v59 = (void *)v59 - 24;
                            *(uint128_u *)v73 = *(uint128_u *)v59;
                            *(uint128_u *)v59 = v78;
                            *(uint64_u *)v79 = *(uint64_u *)local_48;
                            v9 = v73;
                        } else {
                            *(uint64_u *)local_48 = v58->f0x10_64;
                            v80 = *(uint128_u *)v58;
                            local_58 = v80;
                            v81 = (void *)v64 - 8;
                            v58->f0x10_64 = *(uint64_u *)v81;
                            *(uint128_u *)v58 = *(uint128_u *)v60;
                            *(uint64_u *)v81 = *(uint64_u *)local_48;
                            *(uint128_u *)v60 = v80;
                            v58 = (void *)v58 + 24;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v9 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v59)) {
                    sub_142587f60(v59, a2, a3);
                    v2 = v9;
                    a2 = v9;
                } else {
                    sub_142587f60(a1, v9, a3);
                    v2 = a2;
                    a1 = v59;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 792) goto L_b1;
            } while (a3 != 0);
        }
        v82 = (v1 >> 3) * 0xaaaaaaaaaaaaaaab;
        v83 = v82 - 1;
        v85 = (void *)a1 + v83 * 24;
        v84 = v83 >> 1;
        v86 = (void *)a1 + ((v84 + (v83 & 0xfffffffffffffffe)) << 3);
        v87 = v82 >> 1;
        for (;;) {
            v88 = v87 - 1;
            v89 = (void *)a1 + v88 * 24;
            v90 = *(uint32_u *)v89;
            *(uint32_u *)local_48 = *(uint32_u *)(v89 + 20);
            v91 = *(uint128_u *)(v89 + 4);
            if (v87 > v84) {
                v92 = v88;
            } else {
                v93 = v88;
                do {
                    v94 = v93 << 1;
                    v95 = v94 + 2;
                    v92 = v94 + 1;
                    if (*(uint32_u *)((void *)a1 + v95 * 24) >= *(uint32_u *)((void *)a1 + v92 * 24)) {
                        v92 = v95;
                    }
                    v96 = (void *)a1 + v92 * 24;
                    v97 = (void *)a1 + v93 * 24;
                    *(uint64_u *)(v97 + 16) = *(uint64_u *)(v96 + 16);
                    *(uint128_u *)v97 = *(uint128_u *)v96;
                    v93 = v92;
                } while (v93 < v84);
            }
            if (((uint8_t)v82 & 1) == 0 && v92 == v84) {
                *(uint64_u *)(v86 + 16) = *(uint64_u *)(v85 + 16);
                *(uint128_u *)v86 = *(uint128_u *)v85;
                v92 = v83;
            }
            if (v92 >= v87) {
                for (;;) {
                    v98 = (v92 - 1) >> 1;
                    v99 = (void *)a1 + v98 * 24;
                    if (*(uint32_u *)v99 >= v90) break;
                    v100 = (void *)a1 + v92 * 24;
                    *(uint64_u *)(v100 + 16) = *(uint64_u *)(v99 + 16);
                    *(uint128_u *)v100 = *(uint128_u *)v99;
                    if (v98 < v87) {
                        v92 = v98;
                        break;
                    }
                    v92 = v98;
                }
            }
            v101 = (void *)a1 + v92 * 24;
            *(uint32_u *)v101 = v90;
            *(uint128_u *)(v101 + 4) = v91;
            *(uint32_u *)(v101 + 20) = *(uint32_u *)local_48;
            if (__builtin_expect(!!(v87 > 1), 1)) {
                v87 = v88;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 25) {
            return;
        }
        for (;;) {
            v102 = (void *)a2 - 24;
            v103 = v102->f0x0_32;
            *(uint32_u *)local_48 = *(uint32_u *)((void *)a2 - 4);
            v104 = *(uint128_u *)((void *)a2 - 20);
            *(uint128_u *)v102 = *(uint128_u *)a1;
            *(uint64_u *)((void *)a2 - 8) = a1->f0x10_64;
            v105 = (uint64_t)v102 - (uint64_t)a1;
            v106 = (v105 >> 3) * -6148914691236517205;
            v107 = v106 - 1;
            v108 = v107 >> 1;
            if (v108 < 1) {
                v109 = 0;
            } else {
                v110 = 0;
                do {
                    v111 = v110 << 1;
                    v112 = v111 + 2;
                    v109 = v111 + 1;
                    if (*(uint32_u *)((void *)a1 + v112 * 24) >= *(uint32_u *)((void *)a1 + v109 * 24)) {
                        v109 = v112;
                    }
                    v113 = (void *)a1 + v109 * 24;
                    v114 = (void *)a1 + v110 * 24;
                    *(uint64_u *)(v114 + 16) = *(uint64_u *)(v113 + 16);
                    *(uint128_u *)v114 = *(uint128_u *)v113;
                    v110 = v109;
                } while (v110 < v108);
            }
            if (((uint8_t)v106 & 1) == 0 && v109 == v108) {
                v115 = (void *)a1 + v107 * 24;
                v116 = (void *)a1 + v108 * 24;
                *(uint64_u *)(v116 + 16) = *(uint64_u *)(v115 + 16);
                *(uint128_u *)v116 = *(uint128_u *)v115;
                v109 = v107;
            }
            if (v109 < 1) goto continue_b106;
            for (;;) {
                v117 = v109 - 1;
                v118 = v117 >> 1;
                v119 = (void *)a1 + ((v118 + (v117 & 0xfffffffffffffffe)) << 3);
                if (*(uint32_u *)v119 >= v103) break;
                v120 = (void *)a1 + v109 * 24;
                *(uint64_u *)(v120 + 16) = *(uint64_u *)(v119 + 16);
                *(uint128_u *)v120 = *(uint128_u *)v119;
                if (v117 <= 1) {
                    v109 = 0;
                    break;
                }
                v109 = v118;
            }
        continue_b106:
            v121 = (void *)a1 + v109 * 24;
            *(uint32_u *)v121 = v103;
            *(uint128_u *)(v121 + 4) = v104;
            *(uint32_u *)(v121 + 20) = *(uint32_u *)local_48;
            if (v105 <= 24) {
                return;
            }
            a2 = v102;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x18_32 == a2) {
        return;
    }
    v122 = a1;
    v123 = (void *)a1 + 24;
    for (;;) {
        v124 = v122->f0x18_32;
        *(uint32_u *)local_48 = v123->f0x14_32;
        v125 = *(uint128_u *)((void *)v123 + 4);
        if (__builtin_expect(!!(v124 >= a1->f0x0_32), 0)) {
            if (v124 >= *(uint32_u *)((void *)v123 - 24)) {
                v126 = v123;
            } else {
                v127 = v123;
                for (;;) {
                    v126 = (void *)v127 - 24;
                    v127->f0x10_64 = *(uint64_u *)((void *)v127 - 8);
                    *(uint128_u *)v127 = *(uint128_u *)v126;
                    if (v124 < *(uint32_u *)((void *)v127 - 48)) {
                        v127 = v126;
                    } else {
                        break;
                    }
                }
            }
        } else {
            sub_140301860(a1, v123, (void *)v122 + 48);
            v126 = a1;
        }
        v126->f0x0_32 = v124;
        *(uint128_u *)((void *)v126 + 4) = v125;
        v126->f0x14_32 = *(uint32_u *)local_48;
        if ((void *)&v123->f0x18_32 != a2) {
            v122 = v123;
            v123 = (void *)v123 + 24;
        } else {
            break;
        }
    }
    return;
}

void sub_1425889d0(void *a1, int64_t a2, uint64_t a3, struct s_1425889d0_3 *a4)
{
    int64_t v1, v2, v3, v4, v6, v18;
    uint64_t v5, v10, v17, v23, v29;
    void *v7, *v8, *v9, *v11, *v12, *v13, *v14, *v15, *v16, *v19, *v21, *v22, *v24, *v25, *v26, *v27,
        *v28;
    uint32_t v20;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a3 - 1;
    local_48 = a3;
    local_50 = v1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = v4 << 1;
            v6 = v5 + 2;
            v3 = v5 + 1;
            if (*(uint32_u *)(a1 + v6 * 72) >= *(uint32_u *)(a1 + v3 * 72)) {
                v3 = v6;
            }
            v8 = a1 + v4 * 72;
            v7 = a1 + v3 * 72;
            *(uint32_u *)v8 = *(uint32_u *)v7;
            *(uint128_u *)(v8 + 8) = *(uint128_u *)(v7 + 8);
            if (v3 == v4) goto continue_b8;
            *(uint32_u *)(v8 + 28) = 0;
            v9 = v8 + 32;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            v11 = v8 + 24;
            *(uint64_u *)v9 = 0;
            *(uint32_u *)v11 = 0;
            sub_140c4eb90(v11, v7 + 24);
        continue_b8:
            *(v256_u *)(v8 + 40) = *(v256_u *)(v7 + 40);
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        v13 = a1 + v1 * 72;
        v12 = a1 + v2 * 72;
        *(uint32_u *)v12 = *(uint32_u *)v13;
        *(uint64_u *)(v12 + 8) = *(uint64_u *)(v13 + 8);
        *(uint64_u *)(v12 + 16) = *(uint64_u *)(v13 + 16);
        if (v1 != v2) {
            *(uint32_u *)(v12 + 28) = 0;
            v14 = v12 + 24;
            v15 = v13 + 24;
            v16 = v12 + 32;
            v17 = *(uint64_u *)v16;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            *(uint64_u *)v16 = 0;
            *(uint32_u *)v14 = 0;
            sub_140c4eb90(v14, v15);
        }
        *(v256_u *)(v12 + 40) = *(v256_u *)(v13 + 40);
        v3 = v1;
    }
    if (v3 > a2) {
        for (;;) {
            v18 = (v3 - 1) >> 1;
            v19 = a1 + v18 * 72;
            v20 = *(uint32_u *)v19;
            if (v20 >= a4->f0x0_32) break;
            v21 = a1 + v3 * 72;
            *(uint32_u *)v21 = v20;
            *(uint128_u *)(v21 + 8) = *(uint128_u *)(v19 + 8);
            if (v18 == v3) goto continue_b22;
            *(uint32_u *)(v21 + 28) = 0;
            v22 = v21 + 32;
            v23 = *(uint64_u *)v22;
            if (v23 != 0) {
                sub_144d9c130(v23);
            }
            v24 = v21 + 24;
            *(uint64_u *)v22 = 0;
            *(uint32_u *)v24 = 0;
            sub_140c4eb90(v24, v19 + 24);
        continue_b22:
            *(v256_u *)(v21 + 40) = *(v256_u *)(v19 + 40);
            if (v18 <= a2) goto L_b25;
            v3 = v18;
        }
    }
    v18 = v3;
L_b25:
    v25 = a1 + v18 * 72;
    *(uint32_u *)v25 = a4->f0x0_32;
    *(uint64_u *)(v25 + 8) = a4->f0x8_64;
    *(uint64_u *)(v25 + 16) = a4->f0x10_64;
    if (v25 != a4) {
        *(uint32_u *)(v25 + 28) = 0;
        v26 = v25 + 24;
        v27 = (void *)a4 + 24;
        v28 = v25 + 32;
        v29 = *(uint64_u *)v28;
        if (v29 != 0) {
            sub_144d9c130(v29);
        }
        *(uint64_u *)v28 = 0;
        *(uint32_u *)v26 = 0;
        sub_140c4eb90(v26, v27);
    }
    *(v256_u *)(v25 + 40) = *(v256_u *)((void *)a4 + 40);
    return;
}

void sub_142588c50(struct s_142588c50_0 *a1, struct s_142588c50_1 *a2, struct s_142588c50_2 *a3)
{
    uint32_t v1, v2, v3, v5, v8, v9, v18, v19, v21, v24, v25, v35, v36, v38, v41, v42;
    uint128_t v4, v20, v37;
    void *v6, *v10, *v11, *v13, *v16, *v22, *v26, *v27, *v29, *v33, *v39, *v43, *v45, *v48;
    bool v7, v23, v40;
    v256_t v12, v28, v30, v44;
    uint64_t v14, v15, v17, v31, v32, v34, v46, v47, v49;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[32];

    v1 = a2->f0x0_32;
    if (v1 >= a1->f0x0_32) {
        v2 = v1;
    } else {
        v3 = a2->f0x1c_32;
        v4 = *(uint128_u *)&a2->f0x8_64;
        v5 = a2->f0x18_32;
        if (((v5 != 0) | (v3 == 0)) != 1) {
            v6 = (void *)sub_144d9c140(4, (uint64_t)v3 << 2);
            v7 = v6 == NULL;
            if (v7) {
                __trap("bp");
            }
            memcpy(v6, a2->f0x20_64, (uint64_t)a2->f0x1c_32 << 2);
            v8 = a2->f0x18_32;
            v9 = a2->f0x1c_32;
            a2->f0x18_64 = 0;
            if (!v7) {
                sub_144d9c130(v6);
            }
        } else {
            a2->f0x1c_32 = 0;
            v9 = v3;
            v8 = v5;
        }
        v10 = (void *)a2->f0x20_64;
        a2->f0x20_64 = 0;
        a2->f0x18_32 = 0;
        v11 = (void *)a2 + 40;
        v12 = *(v256_u *)v11;
        *(v256_u *)local_78 = v12;
        a2->f0x0_32 = a1->f0x0_32;
        a2->f0x8_64 = a1->f0x8_64;
        a2->f0x10_64 = a1->f0x10_64;
        if ((void *)a1 != a2) {
            *(uint128_u *)&a2->f0x18_32 = 0;
            sub_140c4eb90((void *)a2 + 24, (void *)a1 + 24);
        }
        v13 = (void *)a1 + 40;
        *(v256_u *)v11 = *(v256_u *)v13;
        a1->f0x0_32 = v1;
        *(uint128_u *)&a1->f0x8_64 = v4;
        a1->f0x1c_32 = 0;
        v14 = a1->f0x20_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        if (!(((v8 != 0) | (v9 == 0)) != 1)) {
            a1->f0x18_32 = v8;
            a1->f0x1c_32 = v9;
        } else {
            a1->f0x20_64 = 0;
            a1->f0x18_32 = 0;
            v15 = (uint64_t)v9 << 2;
            v16 = (void *)sub_144d9c140(4, v15);
            a1->f0x20_64 = (uint64_t)v16;
            if (v16 == NULL) {
                __trap("bp");
            }
            a1->f0x18_32 = v9;
            memcpy(v16, v10, v15);
            v17 = a1->f0x20_64;
            a1->f0x18_32 = 0;
            a1->f0x1c_32 = v9;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
        }
        a1->f0x20_64 = (uint64_t)v10;
        *(v256_u *)v13 = v12;
        v2 = a2->f0x0_32;
    }
    v18 = a3->f0x0_32;
    if (v18 >= v2) {
        return;
    }
    v19 = a3->f0x1c_32;
    v20 = *(uint128_u *)&a3->f0x8_64;
    v21 = a3->f0x18_32;
    if (((v21 != 0) | (v19 == 0)) != 1) {
        v22 = (void *)sub_144d9c140(4, (uint64_t)v19 << 2);
        v23 = v22 == NULL;
        if (v23) {
            __trap("bp");
        }
        memcpy(v22, a3->f0x20_64, (uint64_t)a3->f0x1c_32 << 2);
        v24 = a3->f0x18_32;
        v25 = a3->f0x1c_32;
        a3->f0x18_64 = 0;
        if (!v23) {
            sub_144d9c130(v22);
        }
    } else {
        a3->f0x1c_32 = 0;
        v25 = v19;
        v24 = v21;
    }
    v26 = (void *)a3->f0x20_64;
    a3->f0x20_64 = 0;
    a3->f0x18_32 = 0;
    v27 = (void *)a3 + 40;
    v28 = *(v256_u *)v27;
    local_80 = (uint64_t)v26;
    a3->f0x0_32 = a2->f0x0_32;
    a3->f0x8_64 = a2->f0x8_64;
    a3->f0x10_64 = a2->f0x10_64;
    if ((void *)a2 != a3) {
        *(uint128_u *)&a3->f0x18_32 = 0;
        sub_140c4eb90((void *)a3 + 24, (void *)a2 + 24);
    }
    v29 = (void *)a2 + 40;
    v30 = *(v256_u *)v29;
    local_88 = (uint64_t)&a2->f0x18_32;
    *(v256_u *)v27 = v30;
    a2->f0x0_32 = v18;
    *(uint128_u *)&a2->f0x8_64 = v20;
    a2->f0x1c_32 = 0;
    v31 = a2->f0x20_64;
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    if (!(((v24 != 0) | (v25 == 0)) != 1)) {
        a2->f0x18_32 = v24;
        a2->f0x1c_32 = v25;
    } else {
        a2->f0x20_64 = 0;
        a2->f0x18_32 = 0;
        v32 = (uint64_t)v25 << 2;
        v33 = (void *)sub_144d9c140(4, v32);
        a2->f0x20_64 = (uint64_t)v33;
        if (v33 == NULL) {
            __trap("bp");
        }
        a2->f0x18_32 = v25;
        memcpy(v33, v26, v32);
        v34 = a2->f0x20_64;
        a2->f0x18_32 = 0;
        a2->f0x1c_32 = v25;
        if (v34 != 0) {
            sub_144d9c130(v34);
        }
    }
    a2->f0x20_64 = (uint64_t)v26;
    *(v256_u *)v29 = v28;
    v35 = a2->f0x0_32;
    if (v35 >= a1->f0x0_32) {
        return;
    }
    v36 = a2->f0x1c_32;
    v37 = *(uint128_u *)&a2->f0x8_64;
    v38 = a2->f0x18_32;
    if (((v38 != 0) | (v36 == 0)) != 1) {
        v39 = (void *)sub_144d9c140(4, (uint64_t)v36 << 2);
        v40 = v39 == NULL;
        if (v40) {
            __trap("bp");
        }
        memcpy(v39, a2->f0x20_64, (uint64_t)a2->f0x1c_32 << 2);
        v41 = a2->f0x18_32;
        v42 = a2->f0x1c_32;
        a2->f0x18_64 = 0;
        if (!v40) {
            sub_144d9c130(v39);
        }
    } else {
        a2->f0x1c_32 = 0;
        v42 = v36;
        v41 = v38;
    }
    v43 = (void *)a2->f0x20_64;
    a2->f0x20_64 = 0;
    a2->f0x18_32 = 0;
    v44 = *(v256_u *)v29;
    a2->f0x0_32 = a1->f0x0_32;
    a2->f0x8_64 = a1->f0x8_64;
    a2->f0x10_64 = a1->f0x10_64;
    if ((void *)a1 != a2) {
        *(uint128_u *)&a2->f0x18_32 = 0;
        sub_140c4eb90((void *)a2 + 24, (void *)a1 + 24);
    }
    v45 = (void *)a1 + 40;
    *(v256_u *)v29 = *(v256_u *)v45;
    a1->f0x0_32 = v35;
    *(uint128_u *)&a1->f0x8_64 = v37;
    a1->f0x1c_32 = 0;
    v46 = a1->f0x20_64;
    if (v46 != 0) {
        sub_144d9c130(v46);
    }
    if (!(((v41 != 0) | (v42 == 0)) != 1)) {
        a1->f0x18_32 = v41;
        a1->f0x1c_32 = v42;
    } else {
        a1->f0x20_64 = 0;
        a1->f0x18_32 = 0;
        v47 = (uint64_t)v42 << 2;
        v48 = (void *)sub_144d9c140(4, v47);
        a1->f0x20_64 = (uint64_t)v48;
        if (v48 == NULL) {
            __trap("bp");
        }
        a1->f0x18_32 = v42;
        memcpy(v48, v43, v47);
        v49 = a1->f0x20_64;
        a1->f0x18_32 = 0;
        a1->f0x1c_32 = v42;
        if (v49 != 0) {
            sub_144d9c130(v49);
        }
    }
    a1->f0x20_64 = (uint64_t)v43;
    *(v256_u *)v45 = v44;
    return;
}

void sub_142589170(void *a1, int64_t a2, uint64_t a3, struct s_142589170_3 *a4)
{
    uint64_t v1, v2, v3, v5, v6, v8, v14, v24;
    uint64_t v4, v10, v13, v21, v26, v28, v32;
    void *v7, *v9, *v11, *v12, *v15, *v16, *v17, *v18, *v19, *v20, *v22, *v23, *v25, *v27, *v29, *v30,
        *v31;
    uint64_t local_48;

    v1 = a3 - 1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2 << 1;
        v5 = v4 + 2;
        v7 = a1 + a2 * 24;
        v6 = v4 + 1;
        v8 = *(uint64_u *)(a1 + v5 * 24) < *(uint64_u *)(a1 + v6 * 24) ? v6 : v5;
        v9 = a1 + v8 * 24;
        *(uint64_u *)v7 = *(uint64_u *)v9;
        if (*(uint16_u *)(v7 + 18) != 0) {
            v10 = *(uint64_u *)(v7 + 8);
            if (v10 != 0) {
                local_48 = a3;
                sub_144d9c130(v10);
            }
        }
        v11 = v9 + 8;
        *(uint64_u *)(v7 + 8) = *(uint64_u *)v11;
        v12 = v9 + 16;
        *(uint32_u *)(v7 + 16) = *(uint32_u *)v12;
        *(uint64_u *)v11 = 0;
        *(uint32_u *)v12 = 0;
        if (v8 >= v2) {
            v3 = v8;
        } else {
            do {
                v13 = v8 << 1;
                v14 = v13 + 2;
                v3 = v13 + 1;
                if (*(uint64_u *)(a1 + v14 * 24) >= *(uint64_u *)(a1 + v3 * 24)) {
                    v3 = v14;
                }
                v15 = a1 + v3 * 24;
                v16 = a1 + v8 * 24;
                *(uint64_u *)v16 = *(uint64_u *)v15;
                v17 = v15 + 8;
                *(uint64_u *)(v16 + 8) = *(uint64_u *)v17;
                v18 = v15 + 16;
                *(uint32_u *)(v16 + 16) = *(uint32_u *)v18;
                *(uint64_u *)v17 = 0;
                *(uint32_u *)v18 = 0;
                v8 = v3;
            } while (v8 < v2);
        }
    }
    if (__builtin_expect(!!(((uint8_t)a3 & 1) == 0 && v3 == v2), 1)) {
        v19 = a1 + v1 * 24;
        v20 = a1 + v2 * 24;
        *(uint64_u *)v20 = *(uint64_u *)v19;
        if (*(uint16_u *)(v20 + 18) != 0) {
            v21 = *(uint64_u *)(v20 + 8);
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
        }
        v22 = v19 + 8;
        *(uint64_u *)(v20 + 8) = *(uint64_u *)v22;
        v23 = v19 + 16;
        *(uint32_u *)(v20 + 16) = *(uint32_u *)v23;
        *(uint64_u *)v22 = 0;
        *(uint32_u *)v23 = 0;
        v3 = v1;
    }
    while (v3 > a2) {
        v24 = (v3 - 1) >> 1;
        v25 = a1 + v24 * 24;
        v26 = *(uint64_u *)v25;
        if (v26 >= a4->f0x0_64) break;
        v27 = a1 + v3 * 24;
        *(uint64_u *)v27 = v26;
        if (*(uint16_u *)(v27 + 18) == 0) goto continue_b20;
        v28 = *(uint64_u *)(v27 + 8);
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
    continue_b20:
        v29 = v25 + 8;
        *(uint64_u *)(v27 + 8) = *(uint64_u *)v29;
        v30 = v25 + 16;
        *(uint32_u *)(v27 + 16) = *(uint32_u *)v30;
        *(uint64_u *)v29 = 0;
        *(uint32_u *)v30 = 0;
        v3 = v24;
    }
    v31 = a1 + v3 * 24;
    *(uint64_u *)v31 = a4->f0x0_64;
    if (*(uint16_u *)(v31 + 18) != 0) {
        v32 = *(uint64_u *)(v31 + 8);
        if (v32 != 0) {
            sub_144d9c130(v32);
        }
    }
    *(uint64_u *)(v31 + 8) = a4->f0x8_64;
    *(uint32_u *)(v31 + 16) = a4->f0x10_32;
    a4->f0x8_64 = 0;
    a4->f0x10_32 = 0;
    return;
}

void sub_1425893a0(struct s_1425893a0_0 *a1, void *a2, void *a3)
{
    void *v1, *v3, *v7, *v9, *v11, *v13, *v15, *v19, *v23, *v28, *v30, *v33, *v35, *v39, *v44, *v47, *v49,
        *v53, *v55, *v59, *v61, *v63, *v66, *v68, *v71, *v73, *v77, *v82, *v84, *v87, *v89, *v93, *v95,
        *v96, *v97, *v98, *v102, *v104, *v107, *v109, *v111, *v113, *v116, *v118, *v121, *v123, *v125,
        *v127, *v129, *v132, *v133, *v135, *v138, *v140;
    uint64_t v2, v21, v22, v25, v42, v43, v51;
    uint32_t v4, v5, v24, v26, v41, v45, v62, v64, v79, v80, v99, v100, v106, v108;
    v256_t v6, v8, v10, v12, v14, v16, v17, v18, v20, v27, v29, v31, v32, v34, v36, v37, v38, v40, v46,
        v48, v50, v52, v54, v56, v57, v58, v60, v65, v67, v69, v70, v72, v74, v75, v76, v78, v81, v83,
        v85, v86, v88, v90, v91, v92, v94, v101, v103, v105, v110, v112, v114, v115, v117, v119, v120,
        v122, v124, v126, v128, v130, v131, v134, v136, v137, v139, v141;
    uint8_t local_58[48];

    v1 = a3 - 48;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = a2 + ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4) * -6148914691236517205) >> 1) * 48;
    if (!((int64_t)v2 < 1921)) {
        v21 = ((v2 >> 4) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
        v22 = v21 * 48;
        v23 = a2 + v22;
        v24 = *(uint32_u *)v23;
        v25 = v21 * 96 + (uint64_t)a2;
        if (v24 >= *(uint32_u *)a2) {
            v26 = v24;
        } else {
            v27 = *(v256_u *)v23;
            v28 = v23 + 16;
            *(v256_u *)&local_58[16] = *(v256_u *)v28;
            *(v256_u *)local_58 = v27;
            v29 = *(v256_u *)a2;
            v30 = a2 + 16;
            *(v256_u *)v28 = *(v256_u *)v30;
            *(v256_u *)v23 = v29;
            v31 = *(v256_u *)local_58;
            *(v256_u *)v30 = *(v256_u *)&local_58[16];
            *(v256_u *)a2 = v31;
            v26 = *(uint32_u *)v23;
        }
        if (*(uint32_u *)v25 < v26) {
            v32 = *(v256_u *)v25;
            v33 = (void *)(v25 + 16);
            *(v256_u *)&local_58[16] = *(v256_u *)v33;
            *(v256_u *)local_58 = v32;
            v34 = *(v256_u *)v23;
            v35 = v23 + 16;
            *(v256_u *)v33 = *(v256_u *)v35;
            *(v256_u *)v25 = v34;
            v36 = *(v256_u *)local_58;
            *(v256_u *)v35 = *(v256_u *)&local_58[16];
            *(v256_u *)v23 = v36;
            if (*(uint32_u *)v23 < *(uint32_u *)a2) {
                v37 = *(v256_u *)v23;
                *(v256_u *)&local_58[16] = *(v256_u *)v35;
                *(v256_u *)local_58 = v37;
                v38 = *(v256_u *)a2;
                v39 = a2 + 16;
                *(v256_u *)v35 = *(v256_u *)v39;
                *(v256_u *)v23 = v38;
                v40 = *(v256_u *)local_58;
                *(v256_u *)v39 = *(v256_u *)&local_58[16];
                *(v256_u *)a2 = v40;
            }
        }
        v41 = *(uint32_u *)v3;
        v42 = v22 + (uint64_t)v3;
        v43 = ((-v21 << 1) - v21) << 4;
        v44 = v3 + v43;
        if (v41 >= *(uint32_u *)v44) {
            v45 = v41;
        } else {
            v46 = *(v256_u *)v3;
            v47 = v3 + 16;
            *(v256_u *)&local_58[16] = *(v256_u *)v47;
            *(v256_u *)local_58 = v46;
            v48 = *(v256_u *)v44;
            v49 = v44 + 16;
            *(v256_u *)v47 = *(v256_u *)v49;
            *(v256_u *)v3 = v48;
            v50 = *(v256_u *)local_58;
            *(v256_u *)v49 = *(v256_u *)&local_58[16];
            *(v256_u *)v44 = v50;
            v45 = *(uint32_u *)v3;
        }
        v51 = v21 << 1;
        if (*(uint32_u *)v42 < v45) {
            v52 = *(v256_u *)v42;
            v53 = (void *)(v42 + 16);
            *(v256_u *)&local_58[16] = *(v256_u *)v53;
            *(v256_u *)local_58 = v52;
            v54 = *(v256_u *)v3;
            v55 = v3 + 16;
            *(v256_u *)v53 = *(v256_u *)v55;
            *(v256_u *)v42 = v54;
            v56 = *(v256_u *)local_58;
            *(v256_u *)v55 = *(v256_u *)&local_58[16];
            *(v256_u *)v3 = v56;
            if (*(uint32_u *)v3 < *(uint32_u *)v44) {
                v57 = *(v256_u *)v3;
                *(v256_u *)&local_58[16] = *(v256_u *)v55;
                *(v256_u *)local_58 = v57;
                v58 = *(v256_u *)v44;
                v59 = v44 + 16;
                *(v256_u *)v55 = *(v256_u *)v59;
                *(v256_u *)v3 = v58;
                v60 = *(v256_u *)local_58;
                *(v256_u *)v59 = *(v256_u *)&local_58[16];
                *(v256_u *)v44 = v60;
            }
        }
        v61 = v1 + v43;
        v62 = *(uint32_u *)v61;
        v63 = v1 + (((-v51 << 1) - v51) << 4);
        if (v62 >= *(uint32_u *)v63) {
            v64 = v62;
        } else {
            v65 = *(v256_u *)v61;
            v66 = v61 + 16;
            *(v256_u *)&local_58[16] = *(v256_u *)v66;
            *(v256_u *)local_58 = v65;
            v67 = *(v256_u *)v63;
            v68 = v63 + 16;
            *(v256_u *)v66 = *(v256_u *)v68;
            *(v256_u *)v61 = v67;
            v69 = *(v256_u *)local_58;
            *(v256_u *)v68 = *(v256_u *)&local_58[16];
            *(v256_u *)v63 = v69;
            v64 = *(uint32_u *)v61;
        }
        if (*(uint32_u *)v1 < v64) {
            v70 = *(v256_u *)v1;
            v71 = a3 - 32;
            *(v256_u *)&local_58[16] = *(v256_u *)v71;
            *(v256_u *)local_58 = v70;
            v72 = *(v256_u *)v61;
            v73 = v61 + 16;
            *(v256_u *)v71 = *(v256_u *)v73;
            *(v256_u *)v1 = v72;
            v74 = *(v256_u *)local_58;
            *(v256_u *)v73 = *(v256_u *)&local_58[16];
            *(v256_u *)v61 = v74;
            if (*(uint32_u *)v61 < *(uint32_u *)v63) {
                v75 = *(v256_u *)v61;
                *(v256_u *)&local_58[16] = *(v256_u *)v73;
                *(v256_u *)local_58 = v75;
                v76 = *(v256_u *)v63;
                v77 = v63 + 16;
                *(v256_u *)v73 = *(v256_u *)v77;
                *(v256_u *)v61 = v76;
                v78 = *(v256_u *)local_58;
                *(v256_u *)v77 = *(v256_u *)&local_58[16];
                *(v256_u *)v63 = v78;
            }
        }
        v79 = *(uint32_u *)v3;
        if (v79 >= *(uint32_u *)v23) {
            v80 = v79;
        } else {
            v81 = *(v256_u *)v3;
            v82 = v3 + 16;
            *(v256_u *)&local_58[16] = *(v256_u *)v82;
            *(v256_u *)local_58 = v81;
            v83 = *(v256_u *)v23;
            v84 = v23 + 16;
            *(v256_u *)v82 = *(v256_u *)v84;
            *(v256_u *)v3 = v83;
            v85 = *(v256_u *)local_58;
            *(v256_u *)v84 = *(v256_u *)&local_58[16];
            *(v256_u *)v23 = v85;
            v80 = *(uint32_u *)v3;
        }
        if (*(uint32_u *)v61 >= v80) {
            v11 = v3;
        } else {
            v86 = *(v256_u *)v61;
            v87 = v61 + 16;
            *(v256_u *)&local_58[16] = *(v256_u *)v87;
            *(v256_u *)local_58 = v86;
            v88 = *(v256_u *)v3;
            v89 = v3 + 16;
            *(v256_u *)v87 = *(v256_u *)v89;
            *(v256_u *)v61 = v88;
            v90 = *(v256_u *)local_58;
            *(v256_u *)v89 = *(v256_u *)&local_58[16];
            *(v256_u *)v3 = v90;
            if (*(uint32_u *)v3 >= *(uint32_u *)v23) {
                v11 = v3;
            } else {
                v91 = *(v256_u *)v3;
                *(v256_u *)&local_58[16] = *(v256_u *)v89;
                *(v256_u *)local_58 = v91;
                v92 = *(v256_u *)v23;
                v93 = v23 + 16;
                *(v256_u *)v89 = *(v256_u *)v93;
                *(v256_u *)v3 = v92;
                v94 = *(v256_u *)local_58;
                *(v256_u *)v93 = *(v256_u *)&local_58[16];
                *(v256_u *)v23 = v94;
                v11 = v3;
            }
        }
    } else {
        v4 = *(uint32_u *)v3;
        if (__builtin_expect(!!(v79 >= *(uint32_u *)v23), 0)) {
            v5 = v4;
        } else {
            v6 = *(v256_u *)v3;
            v7 = v3 + 16;
            *(v256_u *)&local_58[16] = *(v256_u *)v7;
            *(v256_u *)local_58 = v6;
            v8 = *(v256_u *)a2;
            v9 = a2 + 16;
            *(v256_u *)v7 = *(v256_u *)v9;
            *(v256_u *)v3 = v8;
            v10 = *(v256_u *)local_58;
            *(v256_u *)v9 = *(v256_u *)&local_58[16];
            *(v256_u *)a2 = v10;
            v5 = *(uint32_u *)v3;
        }
        if (__builtin_expect(!!(*(uint32_u *)v61 >= v80), 0)) {
            v11 = v3;
        } else {
            v12 = *(v256_u *)v1;
            v13 = a3 - 32;
            *(v256_u *)&local_58[16] = *(v256_u *)v13;
            *(v256_u *)local_58 = v12;
            v14 = *(v256_u *)v3;
            v15 = v3 + 16;
            *(v256_u *)v13 = *(v256_u *)v15;
            *(v256_u *)v1 = v14;
            v16 = *(v256_u *)local_58;
            *(v256_u *)v15 = *(v256_u *)&local_58[16];
            *(v256_u *)v3 = v16;
            if (*(uint32_u *)v3 >= *(uint32_u *)a2) {
                v11 = v3;
            } else {
                v17 = *(v256_u *)v3;
                *(v256_u *)&local_58[16] = *(v256_u *)v15;
                *(v256_u *)local_58 = v17;
                v18 = *(v256_u *)a2;
                v19 = a2 + 16;
                *(v256_u *)v15 = *(v256_u *)v19;
                *(v256_u *)v3 = v18;
                v20 = *(v256_u *)local_58;
                *(v256_u *)v19 = *(v256_u *)&local_58[16];
                *(v256_u *)a2 = v20;
                v11 = v3;
            }
        }
    }
    while ((uint64_t)v11 > (uint64_t)a2) {
        v95 = v11 - 48;
        if (*(uint32_u *)v11 != *(uint32_u *)v95) break;
        v11 = v95;
    }
    v96 = v3 + 48;
    while ((uint64_t)v96 < (uint64_t)a3) {
        if (*(uint32_u *)v11 != *(uint32_u *)v96) break;
        v96 = v96 + 48;
    }
    v97 = v96;
    v98 = v11;
    for (;;) {
        if ((uint64_t)v96 < (uint64_t)a3) {
            v99 = *(uint32_u *)v11;
            v100 = *(uint32_u *)v96;
            if (v99 >= v100) {
                if (v99 > v100) goto L_14258990e;
                if (v96 != v97) {
                    v101 = *(v256_u *)v97;
                    v102 = v97 + 16;
                    *(v256_u *)&local_58[16] = *(v256_u *)v102;
                    *(v256_u *)local_58 = v101;
                    v103 = *(v256_u *)v96;
                    v104 = v96 + 16;
                    *(v256_u *)v102 = *(v256_u *)v104;
                    *(v256_u *)v97 = v103;
                    v105 = *(v256_u *)local_58;
                    *(v256_u *)v104 = *(v256_u *)&local_58[16];
                    *(v256_u *)v96 = v105;
                }
                v97 = v97 + 48;
            }
            v96 = v96 + 48;
            continue;
        }
    L_14258990e:
        if ((uint64_t)v98 > (uint64_t)a2) {
            for (;;) {
                v106 = *(uint32_u *)v11;
                v107 = v98 - 48;
                v108 = *(uint32_u *)v107;
                if (v108 >= v106) {
                    if (v108 > v106) break;
                    v109 = v11 - 48;
                    if (v98 == v11) {
                        v11 = v109;
                    } else {
                        v110 = *(v256_u *)v109;
                        v111 = v11 - 32;
                        *(v256_u *)&local_58[16] = *(v256_u *)v111;
                        *(v256_u *)local_58 = v110;
                        v112 = *(v256_u *)v107;
                        v113 = v98 - 32;
                        *(v256_u *)v111 = *(v256_u *)v113;
                        v114 = *(v256_u *)local_58;
                        *(v256_u *)v109 = v112;
                        *(v256_u *)v113 = *(v256_u *)&local_58[16];
                        *(v256_u *)v107 = v114;
                        v11 = v109;
                    }
                }
                if ((uint64_t)v107 <= (uint64_t)a2) goto L_b49;
                v98 = v107;
            }
        }
        v107 = v98;
    L_b49:
        if (v96 == a3 && v107 == a2) {
            a1->f0x0_64 = (uint64_t)v11;
            a1->f0x8_64 = (uint64_t)v97;
            return;
        }
        if (v107 == a2) {
            if (v97 != v96) {
                v115 = *(v256_u *)v11;
                v116 = v11 + 16;
                *(v256_u *)&local_58[16] = *(v256_u *)v116;
                *(v256_u *)local_58 = v115;
                v117 = *(v256_u *)v97;
                v118 = v97 + 16;
                *(v256_u *)v116 = *(v256_u *)v118;
                *(v256_u *)v11 = v117;
                v119 = *(v256_u *)local_58;
                *(v256_u *)v118 = *(v256_u *)&local_58[16];
                *(v256_u *)v97 = v119;
            }
            v120 = *(v256_u *)v11;
            v121 = v11 + 16;
            *(v256_u *)&local_58[16] = *(v256_u *)v121;
            *(v256_u *)local_58 = v120;
            v122 = *(v256_u *)v96;
            v123 = v96 + 16;
            *(v256_u *)v121 = *(v256_u *)v123;
            *(v256_u *)v11 = v122;
            v124 = *(v256_u *)local_58;
            *(v256_u *)v123 = *(v256_u *)&local_58[16];
            *(v256_u *)v96 = v124;
            v96 = v96 + 48;
            v11 = v11 + 48;
            v97 = v97 + 48;
            v98 = a2;
        } else {
            v98 = v107 - 48;
            if (v96 == a3) {
                v125 = v11 - 48;
                if (v107 != v11) {
                    v126 = *(v256_u *)v98;
                    v127 = v107 - 32;
                    *(v256_u *)&local_58[16] = *(v256_u *)v127;
                    *(v256_u *)local_58 = v126;
                    v128 = *(v256_u *)v125;
                    v129 = v11 - 32;
                    *(v256_u *)v127 = *(v256_u *)v129;
                    *(v256_u *)v98 = v128;
                    v130 = *(v256_u *)local_58;
                    *(v256_u *)v129 = *(v256_u *)&local_58[16];
                    *(v256_u *)v125 = v130;
                }
                v131 = *(v256_u *)v125;
                v132 = v11 - 32;
                *(v256_u *)&local_58[16] = *(v256_u *)v132;
                *(v256_u *)local_58 = v131;
                v133 = v97 - 48;
                v134 = *(v256_u *)v133;
                v135 = v97 - 32;
                *(v256_u *)v132 = *(v256_u *)v135;
                *(v256_u *)v125 = v134;
                v136 = *(v256_u *)local_58;
                *(v256_u *)v135 = *(v256_u *)&local_58[16];
                *(v256_u *)v133 = v136;
                v11 = v125;
                v97 = v133;
            } else {
                v137 = *(v256_u *)v96;
                v138 = v96 + 16;
                *(v256_u *)&local_58[16] = *(v256_u *)v138;
                *(v256_u *)local_58 = v137;
                v139 = *(v256_u *)v98;
                v140 = v107 - 32;
                *(v256_u *)v138 = *(v256_u *)v140;
                *(v256_u *)v96 = v139;
                v141 = *(v256_u *)local_58;
                *(v256_u *)v140 = *(v256_u *)&local_58[16];
                *(v256_u *)v98 = v141;
                v96 = v96 + 48;
            }
        }
    }
}
