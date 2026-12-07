#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142ad26a0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad2f80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142ad26a0(uint64_t a1, struct s_142ad26b0_0 *a2)
{
    sub_142ad26b0(a2); return;
}

void sub_142ad26b0(struct s_142ad26b0_0 *a1)
{
    void *v1, *v5, *v6, *v8, *v9, *v11, *v12, *v14, *v15, *v17, *v18, *v20, *v21, *v23, *v24, *v26, *v27,
        *v29, *v30, *v32, *v33, *v35, *v36, *v38, *v39, *v41, *v42, *v44, *v45, *v47, *v48, *v50, *v51,
        *v53, *v56, *v58, *v59, *v60, *v61, *v62, *v63, *v66, *v69, *v71, *v72, *v73, *v74, *v75, *v76,
        *v79, *v82, *v84, *v85, *v86, *v87, *v88, *v89, *v92, *v95, *v97, *v98, *v99, *v101, *v102, *v103,
        *v108;
    uint32_t v2, v54, v64, v67, v77, v80, v90, v93, v104, v109;
    uint64_t v3, v4, v7, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46, v49, v52, v55,
        v57, v65, v68, v70, v78, v81, v83, v91, v94, v96, v100, v106, v107, v111;
    struct s_142ad2f80_0 *v105;
    struct s_142ad2f80_0 *v110;
    uint64_t local_48;

    v1 = (void *)a1->f0xa0_64;
    v2 = a1->f0x98_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 400;
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                *(uint32_u *)(v5 + 28) = 0;
                v6 = v5 + 32;
                v7 = *(uint64_u *)v6;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
                *(uint32_u *)(v5 + 24) = 0;
                *(uint64_u *)v6 = 0;
            }
            v8 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                *(uint32_u *)(v5 + 52) = 0;
                v9 = v5 + 56;
                v10 = *(uint64_u *)v9;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                *(uint32_u *)(v5 + 48) = 0;
                *(uint64_u *)v9 = 0;
            }
            v11 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                *(uint32_u *)(v5 + 76) = 0;
                v12 = v5 + 80;
                v13 = *(uint64_u *)v12;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
                *(uint32_u *)(v5 + 72) = 0;
                *(uint64_u *)v12 = 0;
            }
            v14 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                *(uint32_u *)(v5 + 100) = 0;
                v15 = v5 + 104;
                v16 = *(uint64_u *)v15;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
                *(uint32_u *)(v5 + 96) = 0;
                *(uint64_u *)v15 = 0;
            }
            v17 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                *(uint32_u *)(v5 + 124) = 0;
                v18 = v5 + 128;
                v19 = *(uint64_u *)v18;
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
                *(uint32_u *)(v5 + 120) = 0;
                *(uint64_u *)v18 = 0;
            }
            v20 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                *(uint32_u *)(v5 + 148) = 0;
                v21 = v5 + 152;
                v22 = *(uint64_u *)v21;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                *(uint32_u *)(v5 + 144) = 0;
                *(uint64_u *)v21 = 0;
            }
            v23 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
                *(uint32_u *)(v5 + 172) = 0;
                v24 = v5 + 176;
                v25 = *(uint64_u *)v24;
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
                *(uint32_u *)(v5 + 168) = 0;
                *(uint64_u *)v24 = 0;
            }
            v26 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
                *(uint32_u *)(v5 + 196) = 0;
                v27 = v5 + 200;
                v28 = *(uint64_u *)v27;
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
                *(uint32_u *)(v5 + 192) = 0;
                *(uint64_u *)v27 = 0;
            }
            v29 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
                *(uint32_u *)(v5 + 220) = 0;
                v30 = v5 + 224;
                v31 = *(uint64_u *)v30;
                if (v31 != 0) {
                    sub_144d9c130(v31);
                }
                *(uint32_u *)(v5 + 216) = 0;
                *(uint64_u *)v30 = 0;
            }
            v32 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
                *(uint32_u *)(v5 + 244) = 0;
                v33 = v5 + 248;
                v34 = *(uint64_u *)v33;
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
                *(uint32_u *)(v5 + 240) = 0;
                *(uint64_u *)v33 = 0;
            }
            v35 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
                *(uint32_u *)(v5 + 268) = 0;
                v36 = v5 + 272;
                v37 = *(uint64_u *)v36;
                if (v37 != 0) {
                    sub_144d9c130(v37);
                }
                *(uint32_u *)(v5 + 264) = 0;
                *(uint64_u *)v36 = 0;
            }
            v38 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
                *(uint32_u *)(v5 + 292) = 0;
                v39 = v5 + 296;
                v40 = *(uint64_u *)v39;
                if (v40 != 0) {
                    sub_144d9c130(v40);
                }
                *(uint32_u *)(v5 + 288) = 0;
                *(uint64_u *)v39 = 0;
            }
            v41 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
                *(uint32_u *)(v5 + 316) = 0;
                v42 = v5 + 320;
                v43 = *(uint64_u *)v42;
                if (v43 != 0) {
                    sub_144d9c130(v43);
                }
                *(uint32_u *)(v5 + 312) = 0;
                *(uint64_u *)v42 = 0;
            }
            v44 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
                *(uint32_u *)(v5 + 340) = 0;
                v45 = v5 + 344;
                v46 = *(uint64_u *)v45;
                if (v46 != 0) {
                    sub_144d9c130(v46);
                }
                *(uint32_u *)(v5 + 336) = 0;
                *(uint64_u *)v45 = 0;
            }
            v47 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
                *(uint32_u *)(v5 + 364) = 0;
                v48 = v5 + 368;
                v49 = *(uint64_u *)v48;
                if (v49 != 0) {
                    sub_144d9c130(v49);
                }
                *(uint32_u *)(v5 + 360) = 0;
                *(uint64_u *)v48 = 0;
            }
            v50 = v5 + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v50)) goto continue_b66;
            *(uint8_t *)v50 = 128;
            *(uint32_u *)(v5 + 388) = 0;
            v51 = v5 + 392;
            v52 = *(uint64_u *)v51;
            if (v52 != 0) {
                sub_144d9c130(v52);
            }
            *(uint32_u *)(v5 + 384) = 0;
            *(uint64_u *)v51 = 0;
        continue_b66:
            v4 = v4 + 400;
        } while (v3 != v4);
        v1 = (void *)a1->f0xa0_64;
    }
    a1->f0x9c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x98_32 = 0;
    a1->f0xa0_64 = 0;
    local_48 = (uint64_t)a1;
    v53 = (void *)a1->f0x90_64;
    v54 = a1->f0x88_32;
    if (v54 != 0) {
        v55 = (uint64_t)v54 * 912 + (uint64_t)v53;
        do {
            v56 = v53 + 16;
            v57 = 0;
            do {
                v58 = v53 + v57;
                if (sub_overflow_s8(0, *(uint8_t *)v58)) goto continue_b81;
                *(uint8_t *)v58 = 128;
                v59 = v56 + v57 * 56;
                v60 = v59 + 40;
                v61 = v59 + 48;
                v62 = *(ptr_u *)v61;
                v63 = v59 + 44;
                v64 = *(uint32_u *)v63;
                if (v64 != 0) {
                    v65 = ((uint64_t)v64 << 3) + ((uint64_t)v64 << 4);
                    do {
                        VCALL(v62, 0)(v62, 0);
                        v62 = v62 + 24;
                        v65 = v65 - 24;
                    } while (v65 != 0);
                    v62 = *(ptr_u *)v61;
                }
                *(uint32_u *)v63 = 0;
                if (v62 != NULL) {
                    sub_144d9c130(v62);
                }
                *(uint32_u *)v60 = 0;
                *(uint64_u *)v61 = 0;
            continue_b81:
                v57 = v57 + 1;
            } while (v57 != 16);
            v53 = v53 + 912;
        } while ((uint64_t)v53 != v55);
        v53 = (void *)a1->f0x90_64;
    }
    a1->f0x8c_32 = 0;
    if (v53 != NULL) {
        sub_144d9c130(v53);
    }
    a1->f0x88_32 = 0;
    a1->f0x90_64 = 0;
    v66 = (void *)a1->f0x80_64;
    v67 = a1->f0x78_32;
    if (v67 != 0) {
        v68 = (uint64_t)v67 * 784 + (uint64_t)v66;
        do {
            v69 = v66 + 16;
            v70 = 0;
            do {
                v71 = v66 + v70;
                if (sub_overflow_s8(0, *(uint8_t *)v71)) goto continue_b97;
                *(uint8_t *)v71 = 128;
                v72 = v69 + v70 * 48;
                v73 = v72 + 32;
                v74 = v72 + 40;
                v75 = *(ptr_u *)v74;
                v76 = v72 + 36;
                v77 = *(uint32_u *)v76;
                if (v77 != 0) {
                    v78 = ((uint64_t)v77 << 3) + ((uint64_t)v77 << 4);
                    do {
                        VCALL(v75, 0)(v75, 0);
                        v75 = v75 + 24;
                        v78 = v78 - 24;
                    } while (v78 != 0);
                    v75 = *(ptr_u *)v74;
                }
                *(uint32_u *)v76 = 0;
                if (v75 != NULL) {
                    sub_144d9c130(v75);
                }
                *(uint32_u *)v73 = 0;
                *(uint64_u *)v74 = 0;
            continue_b97:
                v70 = v70 + 1;
            } while (v70 != 16);
            v66 = v66 + 784;
        } while ((uint64_t)v66 != v68);
        v66 = (void *)a1->f0x80_64;
    }
    a1->f0x7c_32 = 0;
    if (v66 != NULL) {
        sub_144d9c130(v66);
    }
    a1->f0x78_32 = 0;
    a1->f0x80_64 = 0;
    v79 = (void *)a1->f0x70_64;
    v80 = a1->f0x68_32;
    if (v80 != 0) {
        v81 = (uint64_t)v80 * 784 + (uint64_t)v79;
        do {
            v82 = v79 + 16;
            v83 = 0;
            do {
                v84 = v79 + v83;
                if (sub_overflow_s8(0, *(uint8_t *)v84)) goto continue_b113;
                *(uint8_t *)v84 = 128;
                v85 = v82 + v83 * 48;
                v86 = v85 + 32;
                v87 = v85 + 40;
                v88 = *(ptr_u *)v87;
                v89 = v85 + 36;
                v90 = *(uint32_u *)v89;
                if (v90 != 0) {
                    v91 = ((uint64_t)v90 << 3) + ((uint64_t)v90 << 4);
                    do {
                        VCALL(v88, 0)(v88, 0);
                        v88 = v88 + 24;
                        v91 = v91 - 24;
                    } while (v91 != 0);
                    v88 = *(ptr_u *)v87;
                }
                *(uint32_u *)v89 = 0;
                if (v88 != NULL) {
                    sub_144d9c130(v88);
                }
                *(uint32_u *)v86 = 0;
                *(uint64_u *)v87 = 0;
            continue_b113:
                v83 = v83 + 1;
            } while (v83 != 16);
            v79 = v79 + 784;
        } while ((uint64_t)v79 != v81);
        v79 = (void *)a1->f0x70_64;
    }
    a1->f0x6c_32 = 0;
    if (v79 != NULL) {
        sub_144d9c130(v79);
    }
    a1->f0x68_32 = 0;
    a1->f0x70_64 = 0;
    v92 = (void *)a1->f0x60_64;
    v93 = a1->f0x58_32;
    if (v93 != 0) {
        v94 = (uint64_t)v93 * 784 + (uint64_t)v92;
        do {
            v95 = v92 + 16;
            v96 = 0;
            do {
                v97 = v92 + v96;
                if (sub_overflow_s8(0, *(uint8_t *)v97)) goto continue_b131;
                *(uint8_t *)v97 = 128;
                v98 = v95 + v96 * 48;
                *(uint32_u *)(v98 + 28) = 0;
                v99 = v98 + 32;
                v100 = *(uint64_u *)v99;
                if (v100 != 0) {
                    sub_144d9c130(v100);
                }
                *(uint32_u *)(v98 + 24) = 0;
                *(uint64_u *)v99 = 0;
                v101 = v98 + 16;
                v102 = *(ptr_u *)v101;
                v103 = v98 + 12;
                v104 = *(uint32_u *)v103;
                if (v104 != 0) {
                    v105 = v102 + 24;
                    v106 = ((uint64_t)v104 << 3) + ((uint64_t)v104 << 5);
                    do {
                        sub_142ad2f80(v105);
                        sub_142ad2f80((void *)v105 - 16);
                        v105 = (void *)v105 + 40;
                        v106 = v106 - 40;
                    } while (v106 != 0);
                    v102 = *(ptr_u *)v101;
                }
                *(uint32_u *)v103 = 0;
                if (v102 != NULL) {
                    sub_144d9c130(v102);
                }
                *(uint32_u *)(v98 + 8) = 0;
                *(uint64_u *)v101 = 0;
            continue_b131:
                v96 = v96 + 1;
            } while (v96 != 16);
            v92 = v92 + 784;
        } while ((uint64_t)v92 != v94);
        v92 = (void *)a1->f0x60_64;
    }
    a1->f0x5c_32 = 0;
    if (v92 != NULL) {
        sub_144d9c130(v92);
    }
    a1->f0x58_32 = 0;
    a1->f0x60_64 = 0;
    a1->f0x44_32 = 0;
    v107 = a1->f0x48_64;
    if (v107 != 0) {
        sub_144d9c130(v107);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    v108 = (void *)a1->f0x38_64;
    v109 = a1->f0x34_32;
    if (v109 != 0) {
        v110 = v108 + 24;
        v111 = ((uint64_t)v109 << 3) + ((uint64_t)v109 << 5);
        do {
            sub_142ad2f80(v110);
            sub_142ad2f80((void *)v110 - 16);
            v110 = (void *)v110 + 40;
            v111 = v111 - 40;
        } while (v111 != 0);
        v108 = (void *)a1->f0x38_64;
    }
    a1->f0x34_32 = 0;
    if (v108 != NULL) {
        sub_144d9c130(v108);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    return;
}
