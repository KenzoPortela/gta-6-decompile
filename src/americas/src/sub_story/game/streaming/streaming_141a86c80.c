#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141a86c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/network/network_14191d850.h"

void sub_141a86c80(struct s_141a86c80_0 *a1, int32_t a2, struct s_141a86c80_2 *a3, struct s_141a86e50_1 *a4)
{
    uint64_t v1, v20;
    int32_t v2, v12;
    int64_t v3, v5;
    struct s_141a86c80_32 *v4;
    void *v6, *v8, *v13, *v18, *v19, *v21;
    uint32_t v7, v9, v10, v11, v14, v15, v16, v17;

    v1 = (uint64_t)a1 + ((int64_t)a2 << 2) + 328;
    *(float_u *)v1 = *(float_u *)v1 + a3->f0x4_f32;
    if (__builtin_expect(!!((uint8_t)sub_141a86e50((uint32_t)a2, a4) != 0), 0)) {
        a1->f0x154_f32 = a1->f0x154_f32 + a3->f0x4_f32;
    }
    v2 = a1->f0x140_32;
    if (v2 < 1) {
        v3 = (uint32_t)v2;
    } else {
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = 0;
        v3 = (uint32_t)v2;
        do {
            v6 = (void *)a1 + v5 * 40;
            for (;;) {
                v7 = *(uint32_u *)v6;
                if (v7 != 0x1ffff) {
                    v9 = v4->f0x30_32;
                    v8 = (void *)v4->f0x28_64;
                    v10 = v7 & 0x1ffff;
                    v11 = *(uint32_u *)(v8 + ((uint64_t)v10 << 2));
                    if ((~v11 & v9) == 0) {
                        if ((v11 & 0x7fe0000) == (v7 & 0xfffe0000) && v4->f0x0_64 != 0) break;
                    }
                }
                v12 = (uint32_t)v3 - 1;
                a1->f0x140_32 = v12;
                v13 = (void *)a1 + (int64_t)v12 * 40;
                *(uint64_u *)(v6 + 32) = *(uint64_u *)(v13 + 32);
                *(v256_u *)v6 = *(v256_u *)v13;
                v3 = (int32_t)a1->f0x140_32;
                if (v5 >= v3) goto break_b18;
            }
            v14 = a3->f0x0_32;
            if (v14 == 0x1ffff) goto continue_b17;
            v15 = v14 & 0x1ffff;
            v16 = *(uint32_u *)(v8 + ((uint64_t)v15 << 2));
            if ((~v16 & v9) != 0 || (v16 & 0x7fe0000) != (v14 & 0xfffe0000)) goto continue_b17;
            v17 = v4->f0x8_32;
            if (__builtin_expect(!!(v10 * v17 == v15 * v17), 1)) {
                v18 = (void *)a1 + (uint64_t)(uint32_t)v5 * 40;
                v19 = v18 + 4;
                *(float_u *)v19 = *(float_u *)v19 + a3->f0x4_f32;
                *(uint128_u *)(v18 + 8) = *(uint128_u *)((void *)a3 + 8);
                *(uint64_u *)(v18 + 24) = a3->f0x18_64;
                *(uint64_u *)(v18 + 32) = a3->f0x20_64;
                v20 = (int32_t)v3;
                sub_141a86e70(a1, (void *)a1 + v20 * 40, v20); return;
            }
        continue_b17:
            v5 = v5 + 1;
        } while (v5 < (int32_t)v3);
    break_b18:
        if ((uint32_t)v3 == 8) {
            v3 = 8;
            v20 = (int32_t)v3;
            sub_141a86e70(a1, (void *)a1 + v20 * 40, v20); return;
        }
    }
    a1->f0x140_32 = v3 + 1;
    v21 = (void *)a1 + (int64_t)(int32_t)v3 * 40;
    *(uint64_u *)(v21 + 32) = a3->f0x20_64;
    *(v256_u *)v21 = *(v256_u *)a3;
    v3 = a1->f0x140_32;
    v20 = (int32_t)v3;
    sub_141a86e70(a1, (void *)a1 + v20 * 40, v20); return;
}

int8_t sub_141a86e50(uint32_t a1, struct s_141a86e50_1 *a2)
{
    if (__builtin_expect(!!(((a2 == NULL) | (a1 != 0)) == 0), 0)) {
        return (a2->f0x64_8 & 0x40) >> 6;
    }
    return 0;
}

void sub_141a86e70(struct s_141a86e70_0 *a1, struct s_141a86e70_1 *a2, uint64_t a3)
{
    uint64_t v1, v5, v9, v16, v28, v33, v38, v45, v59, v60, v67, v78, v92, v156;
    struct s_141a86e70_1 *v2, *v24, *v44, *v52, *v123, *v129, *v133, *v143;
    uint16_t v3;
    int64_t v4, v6, v14, v15, v19, v27, v29, v30, v31, v32, v39;
    void *v7, *v8, *v10, *v17, *v18, *v20, *v21, *v22, *v34, *v35, *v36, *v37, *v40, *v41, *v42, *v43,
        *v51, *v61, *v62, *v68, *v72, *v73, *v79, *v80, *v84, *v85, *v93, *v94, *v96, *v97, *v101, *v105,
        *v106, *v131;
    float v11, v26, v46, v47, v63, v77, v95, v110, v111, v124, v125, v130, v132, v159;
    v256_t v12, v23, v50, v55, v58, v66, v71, v76, v83, v88, v91, v100, v104, v109, v114, v117, v120,
        v128, v136, v139, v142, v146, v149, v153, v157;
    uint32_t v13, v25, v48, v49, v53, v54, v56, v57, v64, v65, v69, v70, v74, v75, v81, v82, v86, v87,
        v89, v90, v98, v99, v102, v103, v107, v108, v112, v113, v115, v116, v118, v119, v126, v127, v134,
        v135, v137, v138, v140, v141, v144, v145, v147, v148, v151, v152, v158;
    struct s_141a86e70_0 *v121, *v122, *v150, *v154, *v155, *v160, *v161;
    uint8_t local_88[32];
    uint32_t local_68;
    uint64_t local_60;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 1320) {
        v2 = a2;
        do {
            v3 = mulhi_u64(v1, 0xcccccccccccccccd);
            v4 = v1 / 80;
            if (__builtin_expect(!!((int64_t)a3 < 1), 1)) {
                v5 = v1 / 40 - 1;
                v6 = v5 >> 1;
                v7 = (void *)a1 + v5 * 40;
                v8 = (void *)a1 + v6 * 40;
                for (;;) {
                    v9 = v4 - 1;
                    v10 = (void *)a1 + v9 * 40;
                    v11 = *(float_u *)(v10 + 4);
                    v12 = *(v256_u *)(v10 + 8);
                    v13 = *(uint32_u *)v10;
                    if (v4 > v6) {
                        v14 = v9;
                    } else {
                        v15 = v9;
                        do {
                            v16 = v15 << 1;
                            v14 = v16 + 1;
                            if (!(*(float_u *)((void *)a1 + v15 * 80 + 84) > *(float_u *)((void *)a1 + v14 * 40 + 4))) {
                                v14 = v16 + 2;
                            }
                            v17 = (void *)a1 + v14 * 40;
                            v18 = (void *)a1 + v15 * 40;
                            *(uint64_u *)(v18 + 32) = *(uint64_u *)(v17 + 32);
                            *(v256_u *)v18 = *(v256_u *)v17;
                            v15 = v14;
                        } while (v15 < v6);
                    }
                    if (((uint8_t)(v3 >> 5) & 1) == 0 && v14 == v6) {
                        *(uint64_u *)(v8 + 32) = *(uint64_u *)(v7 + 32);
                        *(v256_u *)v8 = *(v256_u *)v7;
                        v14 = v5;
                    }
                    if (v14 >= v4) {
                        for (;;) {
                            v19 = (v14 - 1) >> 1;
                            v20 = (void *)a1 + v19 * 40;
                            if (!(*(float_u *)(v20 + 4) > v11)) break;
                            v21 = (void *)a1 + v14 * 40;
                            *(uint64_u *)(v21 + 32) = *(uint64_u *)(v20 + 32);
                            *(v256_u *)v21 = *(v256_u *)v20;
                            if (v19 < v4) {
                                v14 = v19;
                                break;
                            }
                            v14 = v19;
                        }
                    }
                    v22 = (void *)a1 + v14 * 40;
                    *(uint32_u *)v22 = v13;
                    *(float_u *)(v22 + 4) = v11;
                    *(v256_u *)(v22 + 8) = v12;
                    if (v4 > 1) {
                        v4 = v9;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 41) {
                    return;
                }
                for (;;) {
                    v23 = *(v256_u *)((void *)a2 - 32);
                    v24 = (void *)a2 - 40;
                    v25 = v24->f0x0_32;
                    v26 = *(float_u *)((void *)a2 - 36);
                    *(uint64_u *)((void *)a2 - 8) = a1->f0x20_64;
                    *(v256_u *)v24 = *(v256_u *)a1;
                    v27 = (uint64_t)v24 - (uint64_t)a1;
                    v28 = (v27 >> 3) * -3689348814741910323;
                    v29 = v28 - 1;
                    v30 = v29 >> 1;
                    if (v30 < 1) {
                        v31 = 0;
                    } else {
                        v32 = 0;
                        do {
                            v33 = v32 << 1;
                            v31 = v33 + 1;
                            if (!(*(float_u *)((void *)a1 + v32 * 80 + 84) > *(float_u *)((void *)a1 + v31 * 40 + 4))) {
                                v31 = v33 + 2;
                            }
                            v34 = (void *)a1 + v31 * 40;
                            v35 = (void *)a1 + v32 * 40;
                            *(uint64_u *)(v35 + 32) = *(uint64_u *)(v34 + 32);
                            *(v256_u *)v35 = *(v256_u *)v34;
                            v32 = v31;
                        } while (v32 < v30);
                    }
                    if (((uint8_t)v28 & 1) == 0 && v31 == v30) {
                        v36 = (void *)a1 + v29 * 40;
                        v37 = (void *)a1 + v30 * 40;
                        *(uint64_u *)(v37 + 32) = *(uint64_u *)(v36 + 32);
                        *(v256_u *)v37 = *(v256_u *)v36;
                        v31 = v29;
                    }
                    if (v31 < 1) goto continue_b107;
                    for (;;) {
                        v38 = v31 - 1;
                        v39 = v38 >> 1;
                        v40 = (void *)a1 + v39 * 40;
                        if (!(*(float_u *)(v40 + 4) > v26)) break;
                        v41 = (void *)a1 + v31 * 40;
                        *(uint64_u *)(v41 + 32) = *(uint64_u *)(v40 + 32);
                        *(v256_u *)v41 = *(v256_u *)v40;
                        if (v38 <= 1) {
                            v31 = 0;
                            break;
                        }
                        v31 = v39;
                    }
                continue_b107:
                    v42 = (void *)a1 + v31 * 40;
                    *(uint32_u *)v42 = v25;
                    *(float_u *)(v42 + 4) = v26;
                    *(v256_u *)(v42 + 8) = v23;
                    if (v27 <= 40) {
                        return;
                    }
                    a2 = v24;
                }
            }
            v43 = (void *)a2 - 40;
            v44 = (void *)a1 + v4 * 40;
            v45 = (uint64_t)v43 - (uint64_t)a1;
            if (!((int64_t)v45 < 1601)) {
                local_60 = (uint64_t)v2;
                v59 = ((v45 >> 3) * 0xcccccccccccccccd + 1) >> 3;
                v60 = v59 * 40;
                v61 = (void *)a1 + v60;
                v62 = v61 + 4;
                v63 = *(float_u *)v62;
                if (v63 > a1->f0x4_f32) {
                    v64 = *(uint32_u *)(v61 + 36);
                    v65 = *(uint32_u *)v61;
                    local_68 = v64;
                    v66 = *(v256_u *)v62;
                    *(v256_u *)local_88 = v66;
                    *(uint64_u *)(v61 + 32) = a1->f0x20_64;
                    *(v256_u *)v61 = *(v256_u *)a1;
                    a1->f0x0_32 = v65;
                    a1->f0x24_32 = v64;
                    *(v256_u *)&a1->f0x4_32 = v66;
                    v63 = *(float_u *)v62;
                }
                v67 = v59 * 80 + (uint64_t)a1;
                v68 = (void *)(v67 + 4);
                if (*(float_u *)v68 > v63) {
                    v69 = *(uint32_u *)v67;
                    v70 = *(uint32_u *)(v67 + 36);
                    local_68 = v70;
                    v71 = *(v256_u *)v68;
                    *(v256_u *)local_88 = v71;
                    v72 = v61 + 32;
                    *(uint64_u *)(v67 + 32) = *(uint64_u *)v72;
                    *(v256_u *)v67 = *(v256_u *)v61;
                    *(uint32_u *)v61 = v69;
                    v73 = v61 + 36;
                    *(uint32_u *)v73 = v70;
                    *(v256_u *)v62 = v71;
                    if (*(float_u *)v62 > a1->f0x4_f32) {
                        v74 = *(uint32_u *)v73;
                        v75 = *(uint32_u *)v61;
                        local_68 = v74;
                        v76 = *(v256_u *)v62;
                        *(v256_u *)local_88 = v76;
                        *(uint64_u *)v72 = a1->f0x20_64;
                        *(v256_u *)v61 = *(v256_u *)a1;
                        a1->f0x0_32 = v75;
                        a1->f0x24_32 = v74;
                        *(v256_u *)&a1->f0x4_32 = v76;
                    }
                }
                v77 = v44->f0x4_f32;
                v78 = ((-v59 << 2) - v59) << 3;
                v79 = (void *)v44 + v78;
                v80 = v79 + 4;
                if (v77 > *(float_u *)v80) {
                    v81 = v44->f0x24_32;
                    v82 = v44->f0x0_32;
                    local_68 = v81;
                    v83 = *(v256_u *)&v44->f0x4_32;
                    *(v256_u *)local_88 = v83;
                    v44->f0x20_64 = *(uint64_u *)(v79 + 32);
                    *(v256_u *)v44 = *(v256_u *)v79;
                    *(uint32_u *)v79 = v82;
                    *(uint32_u *)(v79 + 36) = v81;
                    *(v256_u *)v80 = v83;
                    v77 = v44->f0x4_f32;
                }
                v84 = (void *)v44 + v60;
                v85 = v84 + 4;
                if (*(float_u *)v85 > v77) {
                    v86 = *(uint32_u *)v84;
                    v87 = *(uint32_u *)(v84 + 36);
                    local_68 = v87;
                    v88 = *(v256_u *)v85;
                    *(v256_u *)local_88 = v88;
                    *(uint64_u *)(v84 + 32) = v44->f0x20_64;
                    *(v256_u *)v84 = *(v256_u *)v44;
                    v44->f0x0_32 = v86;
                    v44->f0x24_32 = v87;
                    *(v256_u *)&v44->f0x4_32 = v88;
                    if (v44->f0x4_f32 > *(float_u *)v80) {
                        v89 = v44->f0x24_32;
                        v90 = v44->f0x0_32;
                        local_68 = v89;
                        v91 = *(v256_u *)&v44->f0x4_32;
                        *(v256_u *)local_88 = v91;
                        v44->f0x20_64 = *(uint64_u *)(v79 + 32);
                        *(v256_u *)v44 = *(v256_u *)v79;
                        *(uint32_u *)v79 = v90;
                        *(uint32_u *)(v79 + 36) = v89;
                        *(v256_u *)v80 = v91;
                    }
                }
                v92 = v59 << 1;
                v93 = v43 + v78;
                v94 = v93 + 4;
                v95 = *(float_u *)v94;
                v96 = v43 + (((-v92 << 2) - v92) << 3);
                v97 = v96 + 4;
                if (v95 > *(float_u *)v97) {
                    v98 = *(uint32_u *)(v93 + 36);
                    v99 = *(uint32_u *)v93;
                    local_68 = v98;
                    v100 = *(v256_u *)v94;
                    *(v256_u *)local_88 = v100;
                    *(uint64_u *)(v93 + 32) = *(uint64_u *)(v96 + 32);
                    *(v256_u *)v93 = *(v256_u *)v96;
                    *(uint32_u *)v96 = v99;
                    *(uint32_u *)(v96 + 36) = v98;
                    *(v256_u *)v97 = v100;
                    v95 = *(float_u *)v94;
                }
                v101 = (void *)a2 - 36;
                if (*(float_u *)v101 > v95) {
                    v102 = *(uint32_u *)v43;
                    v103 = *(uint32_u *)((void *)a2 - 4);
                    local_68 = v103;
                    v104 = *(v256_u *)v101;
                    *(v256_u *)local_88 = v104;
                    v105 = v93 + 32;
                    *(uint64_u *)((void *)a2 - 8) = *(uint64_u *)v105;
                    *(v256_u *)v43 = *(v256_u *)v93;
                    *(uint32_u *)v93 = v102;
                    v106 = v93 + 36;
                    *(uint32_u *)v106 = v103;
                    *(v256_u *)v94 = v104;
                    if (*(float_u *)v94 > *(float_u *)v97) {
                        v107 = *(uint32_u *)v106;
                        v108 = *(uint32_u *)v93;
                        local_68 = v107;
                        v109 = *(v256_u *)v94;
                        *(v256_u *)local_88 = v109;
                        *(uint64_u *)v105 = *(uint64_u *)(v96 + 32);
                        *(v256_u *)v93 = *(v256_u *)v96;
                        *(uint32_u *)v96 = v108;
                        *(uint32_u *)(v96 + 36) = v107;
                        *(v256_u *)v97 = v109;
                    }
                }
                v110 = v44->f0x4_f32;
                if (!(v110 > *(float_u *)v62)) {
                    v111 = v110;
                } else {
                    v112 = v44->f0x24_32;
                    v113 = v44->f0x0_32;
                    local_68 = v112;
                    v114 = *(v256_u *)&v44->f0x4_32;
                    *(v256_u *)local_88 = v114;
                    v44->f0x20_64 = *(uint64_u *)(v61 + 32);
                    *(v256_u *)v44 = *(v256_u *)v61;
                    *(uint32_u *)v61 = v113;
                    *(uint32_u *)(v61 + 36) = v112;
                    *(v256_u *)v62 = v114;
                    v111 = v44->f0x4_f32;
                }
                if (!(*(float_u *)v94 > v111)) {
                    v52 = v44;
                } else {
                    v115 = *(uint32_u *)(v93 + 36);
                    v116 = *(uint32_u *)v93;
                    local_68 = v115;
                    v117 = *(v256_u *)v94;
                    *(v256_u *)local_88 = v117;
                    *(uint64_u *)(v93 + 32) = v44->f0x20_64;
                    *(v256_u *)v93 = *(v256_u *)v44;
                    v44->f0x0_32 = v116;
                    v44->f0x24_32 = v115;
                    *(v256_u *)&v44->f0x4_32 = v117;
                    if (!(v44->f0x4_f32 > *(float_u *)v62)) {
                        v52 = v44;
                    } else {
                        v118 = v44->f0x24_32;
                        v119 = v44->f0x0_32;
                        local_68 = v118;
                        v120 = *(v256_u *)&v44->f0x4_32;
                        *(v256_u *)local_88 = v120;
                        v44->f0x20_64 = *(uint64_u *)(v61 + 32);
                        *(v256_u *)v44 = *(v256_u *)v61;
                        *(uint32_u *)v61 = v119;
                        *(uint32_u *)(v61 + 36) = v118;
                        *(v256_u *)v62 = v120;
                        v52 = v44;
                    }
                }
            } else {
                v46 = v44->f0x4_f32;
                if (!(v46 > a1->f0x4_f32)) {
                    v47 = v46;
                } else {
                    v48 = v44->f0x24_32;
                    v49 = v44->f0x0_32;
                    local_68 = v48;
                    v50 = *(v256_u *)&v44->f0x4_32;
                    *(v256_u *)local_88 = v50;
                    v44->f0x20_64 = a1->f0x20_64;
                    *(v256_u *)v44 = *(v256_u *)a1;
                    a1->f0x0_32 = v49;
                    a1->f0x24_32 = v48;
                    *(v256_u *)&a1->f0x4_32 = v50;
                    v47 = v44->f0x4_f32;
                }
                v51 = (void *)a2 - 36;
                if (!(*(float_u *)v51 > v47)) {
                    v52 = v44;
                } else {
                    v53 = *(uint32_u *)v43;
                    v54 = *(uint32_u *)((void *)a2 - 4);
                    local_68 = v54;
                    v55 = *(v256_u *)v51;
                    *(v256_u *)local_88 = v55;
                    *(uint64_u *)((void *)a2 - 8) = v44->f0x20_64;
                    *(v256_u *)v43 = *(v256_u *)v44;
                    v44->f0x0_32 = v53;
                    v44->f0x24_32 = v54;
                    *(v256_u *)&v44->f0x4_32 = v55;
                    if (__builtin_expect(!!(!(v44->f0x4_f32 > *(float_u *)v62)), 0)) {
                        v52 = v44;
                    } else {
                        v56 = v44->f0x24_32;
                        v57 = v44->f0x0_32;
                        local_68 = v56;
                        v58 = *(v256_u *)&v44->f0x4_32;
                        *(v256_u *)local_88 = v58;
                        v44->f0x20_64 = a1->f0x20_64;
                        *(v256_u *)v44 = *(v256_u *)a1;
                        a1->f0x0_32 = v57;
                        a1->f0x24_32 = v56;
                        *(v256_u *)&a1->f0x4_32 = v58;
                        v52 = v44;
                    }
                }
            }
            while ((uint64_t)v52 > (uint64_t)a1) {
                if (f32_lessgreater(*(float_u *)((void *)v52 - 36), v52->f0x4_f32)) break;
                v52 = (void *)v52 - 40;
            }
            v121 = (void *)v44 + 40;
            while ((uint64_t)v121 < (uint64_t)a2) {
                if (f32_lessgreater(v121->f0x4_f32, v52->f0x4_f32)) break;
                v121 = (void *)v121 + 40;
            }
            v122 = v121;
            v123 = v52;
            for (;;) {
                if ((uint64_t)v121 < (uint64_t)a2) {
                    v124 = v52->f0x4_f32;
                    v125 = v121->f0x4_f32;
                    if (!(v124 > v125)) {
                        if (v125 > v124) goto L_b42;
                        if (v121 != v122) {
                            v126 = v122->f0x24_32;
                            v127 = v122->f0x0_32;
                            local_68 = v126;
                            v128 = *(v256_u *)&v122->f0x4_32;
                            *(v256_u *)local_88 = v128;
                            v122->f0x20_64 = v121->f0x20_64;
                            *(v256_u *)v122 = *(v256_u *)v121;
                            v121->f0x0_32 = v127;
                            v121->f0x24_32 = v126;
                            *(v256_u *)&v121->f0x4_32 = v128;
                        }
                        v122 = (void *)v122 + 40;
                    }
                    v121 = (void *)v121 + 40;
                    continue;
                }
            L_b42:
                if ((uint64_t)v123 <= (uint64_t)a1) {
                    v129 = v123;
                } else {
                    do {
                        v130 = v52->f0x4_f32;
                        v129 = (void *)v123 - 40;
                        v131 = (void *)v123 - 36;
                        v132 = *(float_u *)v131;
                        if (!(v132 > v130)) {
                            if (v130 > v132) {
                                v129 = v123;
                                goto L_b52;
                            }
                            v133 = (void *)v52 - 40;
                            if (v123 == v52) {
                                v52 = v133;
                            } else {
                                v134 = *(uint32_u *)((void *)v52 - 4);
                                v135 = v133->f0x0_32;
                                local_68 = v134;
                                v136 = *(v256_u *)((void *)v52 - 36);
                                *(v256_u *)local_88 = v136;
                                *(uint64_u *)((void *)v52 - 8) = *(uint64_u *)((void *)v123 - 8);
                                *(v256_u *)v133 = *(v256_u *)v129;
                                v129->f0x0_32 = v135;
                                *(uint32_u *)((void *)v123 - 4) = v134;
                                *(v256_u *)v131 = v136;
                                v52 = v133;
                            }
                        }
                        v123 = v129;
                    } while ((uint64_t)v123 > (uint64_t)a1);
                }
            L_b52:
                if ((void *)v121 == a2 && (void *)v129 == a1) break;
                if (!((void *)v129 == a1)) {
                    v123 = (void *)v129 - 40;
                    if ((void *)v121 == a2) {
                        v143 = (void *)v52 - 40;
                        if (v129 != v52) {
                            v144 = *(uint32_u *)((void *)v129 - 4);
                            v145 = v123->f0x0_32;
                            v146 = *(v256_u *)((void *)v129 - 36);
                            *(uint64_u *)((void *)v129 - 8) = *(uint64_u *)((void *)v52 - 8);
                            *(v256_u *)v123 = *(v256_u *)v143;
                            v143->f0x0_32 = v145;
                            *(v256_u *)((void *)v52 - 36) = v146;
                            *(uint32_u *)((void *)v52 - 4) = v144;
                        }
                        v147 = *(uint32_u *)((void *)v52 - 4);
                        v148 = v143->f0x0_32;
                        local_68 = v147;
                        v149 = *(v256_u *)((void *)v52 - 36);
                        *(v256_u *)local_88 = v149;
                        *(uint64_u *)((void *)v52 - 8) = *(uint64_u *)((void *)v122 - 8);
                        v150 = (void *)v122 - 40;
                        *(v256_u *)v143 = *(v256_u *)v150;
                        v150->f0x0_32 = v148;
                        *(v256_u *)((void *)v122 - 36) = v149;
                        *(uint32_u *)((void *)v122 - 4) = v147;
                        v52 = v143;
                        v122 = v150;
                    } else {
                        v151 = v121->f0x24_32;
                        v152 = v121->f0x0_32;
                        local_68 = v151;
                        v153 = *(v256_u *)&v121->f0x4_32;
                        *(v256_u *)local_88 = v153;
                        v121->f0x20_64 = *(uint64_u *)((void *)v129 - 8);
                        *(v256_u *)v121 = *(v256_u *)v123;
                        v123->f0x0_32 = v152;
                        *(v256_u *)((void *)v129 - 36) = v153;
                        *(uint32_u *)((void *)v129 - 4) = v151;
                        v121 = (void *)v121 + 40;
                    }
                } else {
                    if (v122 != v121) {
                        v137 = v52->f0x24_32;
                        v138 = v52->f0x0_32;
                        v139 = *(v256_u *)&v52->f0x4_32;
                        v52->f0x20_64 = v122->f0x20_64;
                        *(v256_u *)v52 = *(v256_u *)v122;
                        v122->f0x0_32 = v138;
                        *(v256_u *)&v122->f0x4_32 = v139;
                        v122->f0x24_32 = v137;
                    }
                    v140 = v52->f0x24_32;
                    v141 = v52->f0x0_32;
                    local_68 = v140;
                    v142 = *(v256_u *)&v52->f0x4_32;
                    *(v256_u *)local_88 = v142;
                    v52->f0x20_64 = v121->f0x20_64;
                    *(v256_u *)v52 = *(v256_u *)v121;
                    v121->f0x0_32 = v141;
                    *(v256_u *)&v121->f0x4_32 = v142;
                    v121->f0x24_32 = v140;
                    v121 = (void *)v121 + 40;
                    v52 = (void *)v52 + 40;
                    v122 = (void *)v122 + 40;
                    v123 = v129;
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v52 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v122)), 0)) {
                sub_141a86e70(v122, a2, a3);
                v2 = v52;
                a2 = v52;
                v122 = a1;
            } else {
                sub_141a86e70(a1, v52, a3);
                v2 = a2;
                a1 = v122;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 1319);
        a1 = v122;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x28_32 == a2) {
        return;
    }
    v154 = a1;
    v155 = (void *)a1 + 40;
    v156 = 0;
    for (;;) {
        v157 = *(v256_u *)((void *)v154 + 48);
        v158 = v154->f0x28_32;
        v159 = v154->f0x2c_f32;
        if (!(v159 > a1->f0x4_f32)) {
            if (!(v159 > *(float_u *)((void *)v155 - 36))) {
                v160 = v155;
            } else {
                v161 = v155;
                for (;;) {
                    v161->f0x20_64 = *(uint64_u *)((void *)v161 - 8);
                    v160 = (void *)v161 - 40;
                    *(v256_u *)v161 = *(v256_u *)v160;
                    if (v159 > *(float_u *)((void *)v161 - 76)) {
                        v161 = v160;
                    } else {
                        break;
                    }
                }
            }
            v160->f0x0_32 = v158;
        } else {
            memmove((void *)a1 + 40, a1, v156 * 40 + 40);
            a1->f0x0_32 = v158;
            v160 = a1;
        }
        v160->f0x4_f32 = v159;
        *(v256_u *)((void *)v160 + 8) = v157;
        if ((void *)&v155->f0x28_32 != a2) {
            v154 = v155;
            v155 = (void *)v155 + 40;
            v156 = v156 + 1;
        } else {
            break;
        }
    }
    return;
}
