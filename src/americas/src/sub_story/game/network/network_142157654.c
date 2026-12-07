#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142157654.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"

__regs_t sub_142157654(struct s_142157654_0 *a1, void *a2, uint64_t a3, struct s_142157654_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t r10;
    void *v1, *v2, *v4, *v5, *v6, *v9, *v10, *v11, *v12, *v13, *v14, *v33, *v68, *v76, *v86, *v89, *v92,
        *v93, *v94, *v95, *v110, *v112, *v115, *v117;
    uint64_t v3, v7, v8, v15, v16, v18, v19, v21, v24, v25, v26, v27, v28, v29, v30, v32, v41, v42, v43,
        v44, v45, v48, v54, v55, v58, v59, v60, v61, v67, v70, v72, v74, v77, v83, v87, v88, v90, v102,
        v113, v114, v118, v119;
    struct s_142157654_3 *v17, *v85, *v109;
    uint128_t v20;
    uint8_t v22, v35, v49, v56, v97, v111;
    uint32_t v23, v31, v34, v36, v37, v38, v39, v40, v46, v47, v50, v51, v52, v53, v57, v62, v63, v64,
        v66, v69, v73, v75, v78, v79, v80, v81, v82, v84, v98, v99, v100, v101, v103, v105, v106, v107;
    uint32_t v65, v71;
    v256_t v91;
    int64_t v96, v104, v108;
    uint16_t v116;
    uint32_t local_144;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint32_t local_124;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = a5;
    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm6;
    v4 = a2 + a3;
    local_140 = 0;
    local_e0 = (uint64_t)a2;
    v5 = (void *)a1 + 9368;
    local_138 = (uint64_t)v5;
    v6 = (void *)a4 + v3;
    v7 = (uint64_t)v6 - (v3 < 299 ? v3 : 299);
    local_f8 = v7;
    *(v256_u *)local_78 = v256(0x808080808080808, 0x808080808080808, 0x808080808080808, 0x808080808080808);
    *(v256_u *)local_98 = v256(0x909090909090909, 0x909090909090909, 0x909090909090909, 0x909090909090909);
    *(v256_u *)local_b8 = v256(0x505050505050505, 0x505050505050505, 0x505050505050505, 0x505050505050505);
    v8 = (uint64_t)v4 - (a3 < 25 ? a3 : 25);
    v9 = (void *)a1 + 0x2ae0;
    local_108 = (uint64_t)v9;
    v10 = (void *)a1 + 460;
    local_e8 = v8;
    local_f0 = (uint64_t)v10;
    local_100 = (uint64_t)&a1->f0x2d24_8;
    v11 = (void *)a1 + 144;
    local_c0 = (uint64_t)v11;
    v12 = (void *)a1 + 256;
    local_c8 = (uint64_t)v12;
    v13 = (void *)a1 + 288;
    local_d0 = (uint64_t)v13;
    v14 = a2;
    v15 = 0;
    v16 = 0;
    v17 = a4;
    v18 = (uint64_t)a4;
    v19 = (uint64_t)a2;
    v20 = u128(0x808080808080808, 0x808080808080808);
    v21 = 0;
    for (;;) {
        if (__builtin_expect(!!((uint64_t)v4 - (uint64_t)v14 < 8), 0)) {
            if ((uint8_t)v15 <= 55) {
                v22 = v15;
                do {
                    if (v14 == v4) {
                        v21 = v21 + 1;
                        local_140 = v21;
                        if (v21 >= 9) {
                            return __regs(  1,   v20);
                        }
                    } else {
                        v16 = v16 | ((uint64_t)*(uint8_t *)v14 << (v22 & 0x3f));
                        v14 = v14 + 1;
                    }
                    v23 = (uint32_t)v15 + 8;
                    v22 = v23;
                    v15 = v23;
                } while ((uint8_t)v23 < 56);
                v15 = v23;
            }
            local_144 = 1;
            local_118 = v16;
            v24 = ((uint32_t)v16 >> 1) & 3;
            v25 = *(int32_u *)(g_145f43de0 + (v24 << 2)) + (uint64_t)g_145f43de0;
            switch (v24) {
            case 0:
                v26 = v15;
                v27 = v16;
                goto L_b3;
            case 1:
                v26 = v15;
                v27 = v16;
                goto L_b48;
            case 2:
                v26 = v15;
                v27 = v16;
                break;
            case 3:
                return __regs(  1,   v20);
            default:
                __indirect_jump(__undef64(),   v25,   g_145f43de0,   v19,   a1,   v4,   v17,   v16,   a3,   v18,   r10,   v5,   v14,   v15,   v6,   a4);
            }
        } else {
            v28 = *(uint64_u *)v14 << ((uint8_t)v15 & 0x3f);
            local_144 = 1;
            v26 = (uint32_t)v15 | 0x38;
            v14 = v14 - (((uint32_t)v15 >> 3) & 7) + 7;
            v27 = v28 | v16;
            v29 = ((uint32_t)v27 >> 1) & 3;
            local_118 = v27;
            v16 = (uint32_t)v27;
            v30 = *(int32_u *)(g_145f43de0 + (v29 << 2)) + (uint64_t)g_145f43de0;
            switch (v29) {
            case 0:
                goto L_b3;
            case 1:
                goto L_b48;
            case 2:
                break;
            case 3:
                return __regs(  1,   v20);
            default:
                __indirect_jump(__undef64(),   v30,   g_145f43de0,   v27,   a1,   v4,   v17,   v16,   a3,   v18,   r10,   v5,   v14,   v26,   v6,   a4);
            }
        }
        v31 = (uint32_t)v26 - 20;
        a1->f0x2d20_8 = 0;
        v32 = v27 >> 20;
        a1->f0x10_8 = (uint8_t)(v27 >> 17) & 7;
        if (__builtin_expect(!!((uint64_t)v4 - (uint64_t)v14 < 8), 0)) {
            if ((uint8_t)v31 > 55) {
                v33 = (void *)&g_145f43870;
                v34 = v31;
            } else {
                v35 = v31;
                v36 = v31;
                do {
                    if (__builtin_expect(!!(v14 == v4), 0)) {
                        v21 = v21 + 1;
                        local_140 = v21;
                        if (v21 >= 9) {
                            return __regs(  1,   v20);
                        }
                    } else {
                        v32 = v32 | ((uint64_t)*(uint8_t *)v14 << (v35 & 0x3f));
                        v14 = v14 + 1;
                    }
                    v37 = v36 + 8;
                    v35 = v37;
                    v36 = v37;
                } while ((uint8_t)v36 < 56);
                v33 = (void *)&g_145f43870;
                v34 = v37;
            }
        } else {
            v33 = (void *)&g_145f43870;
            v32 = v32 | (*(uint64_u *)v14 << ((uint8_t)v31 & 0x3f));
            v34 = v31 | 0x38;
            v14 = v14 - ((v31 >> 3) & 7) + 7;
        }
        v38 = (((uint32_t)v16 >> 3) & 0x1f) + 257;
        v39 = (((uint32_t)v16 >> 8) & 0x1f) + 1;
        v40 = ((uint32_t)v16 >> 13) & 0xf;
        local_110 = v39;
        v41 = (uint64_t)v40 + 3;
        v42 = 0;
        do {
            r10 = v32 >> 3;
            v43 = v42 + 1;
            *(uint8_t *)((void *)a1 + *(uint8_t *)(v33 + v42 + 1)) = (uint8_t)v32 & 7;
            v42 = v43;
            v32 = r10;
        } while (v41 != v42);
        if (v43 <= 17) {
            do {
                v44 = v41 + 1;
                *(uint8_t *)((void *)a1 + *(uint8_t *)(v33 + v41 + 1)) = 0;
                v41 = v44;
            } while (v41 < 18);
        }
        v45 = sub_1421583b8(v10, a1, 19, &g_145f43890, 7, 7, v9, 0);
        local_144 = 1;
        if ((uint8_t)v45 == 0) {
            v20 = __clobbered_xmm0;
            v46 = 1;
            break;
        }
        local_d8 = (uint64_t)a4;
        v47 = v38 + v39;
        local_124 = v47;
        v15 = v34 - v40 * 3 - 9;
        v48 = 0;
        do {
            if ((uint8_t)v15 <= 13) {
                if ((uint64_t)v4 - (uint64_t)v14 < 8) {
                    v49 = v15;
                    do {
                        if (v14 == v4) {
                            v21 = v21 + 1;
                            local_140 = v21;
                            if (v21 >= 9) {
                                v20 = __clobbered_xmm0;
                                return __regs(  1,   v20);
                            }
                        } else {
                            r10 = r10 | ((uint64_t)*(uint8_t *)v14 << (v49 & 0x3f));
                            v14 = v14 + 1;
                        }
                        v50 = (uint32_t)v15 + 8;
                        v49 = v50;
                        v15 = v50;
                    } while ((uint8_t)v50 < 56);
                    v15 = v50;
                } else {
                    r10 = r10 | (*(uint64_u *)v14 << ((uint8_t)v15 & 0x3f));
                    v14 = v14 - (((uint32_t)v15 >> 3) & 7) + 7;
                    v15 = (uint32_t)v15 | 0x38;
                }
            }
            v51 = *(uint32_u *)(v10 + ((uint64_t)((uint32_t)r10 & 0x7f) << 2));
            r10 = r10 >> ((uint8_t)v51 & 0x3f);
            v52 = (uint32_t)v15 - v51;
            v53 = v51 >> 16;
            if (!(v51 > 0xfffff)) {
                *(uint8_t *)((void *)a1 + (uint32_t)v48) = (uint8_t)(v51 >> 16);
                v57 = (uint32_t)v48 + 1;
                v15 = v52;
            } else {
                if (v53 == 17) {
                    *(uint8_t *)((void *)a1 + (uint32_t)v48) = 0;
                    *(uint8_t *)((void *)a1 + (uint32_t)(v48 + 1)) = 0;
                    *(uint8_t *)((void *)a1 + (uint32_t)(v48 + 2)) = 0;
                    *(uint8_t *)((void *)a1 + (uint32_t)(v48 + 3)) = 0;
                    *(uint8_t *)((void *)a1 + (uint32_t)(v48 + 4)) = 0;
                    *(uint8_t *)((void *)a1 + (uint32_t)(v48 + 5)) = 0;
                    *(uint8_t *)((void *)a1 + (uint32_t)(v48 + 6)) = 0;
                    *(uint8_t *)((void *)a1 + (uint32_t)(v48 + 7)) = 0;
                    *(uint8_t *)((void *)a1 + (uint32_t)(v48 + 8)) = 0;
                    *(uint8_t *)((void *)a1 + (uint32_t)(v48 + 9)) = 0;
                    v54 = ((uint32_t)r10 & 7) + 3;
                    v15 = v52 - 3;
                    v55 = r10 >> 3;
                } else if (v53 != 16) {
                    v55 = r10 >> 7;
                    v15 = v52 - 7;
                    v54 = ((uint32_t)r10 & 0x7f) + 11;
                    memset((void *)a1 + (uint32_t)v48, 0, v54);
                } else {
                    if ((uint32_t)v48 == 0) {
                        v20 = __clobbered_xmm0;
                        return __regs(  1,   v20);
                    }
                    v56 = *(uint8_t *)((void *)a1 + (uint32_t)(v48 - 1));
                    *(uint8_t *)((void *)a1 + (uint32_t)v48) = v56;
                    *(uint8_t *)((void *)a1 + (uint32_t)(v48 + 1)) = v56;
                    *(uint8_t *)((void *)a1 + (uint32_t)(v48 + 2)) = v56;
                    *(uint8_t *)((void *)a1 + (uint32_t)(v48 + 3)) = v56;
                    *(uint8_t *)((void *)a1 + (uint32_t)(v48 + 4)) = v56;
                    *(uint8_t *)((void *)a1 + (uint32_t)(v48 + 5)) = v56;
                    v54 = ((uint32_t)r10 & 3) + 3;
                    v15 = v52 - 2;
                    v55 = r10 >> 2;
                }
                v57 = (uint32_t)v54 + (uint32_t)v48;
                r10 = v55;
            }
            v48 = v57;
        } while (v57 < v47);
        if (v57 != v47) {
            v20 = __clobbered_xmm0;
            v46 = 1;
            break;
        }
        v58 = v38;
        v59 = v39;
        goto L_b50;
    L_b48:
        v15 = (uint32_t)v26 - 3;
        r10 = v27 >> 3;
        if (a1->f0x2d20_8 == 0) {
            a1->f0x2d20_8 = 1;
            *(v256_u *)((void *)a1 + 96) = v256(0x808080808080808, 0x808080808080808, 0x808080808080808, 0x808080808080808);
            *(v256_u *)a1 = v256(0x808080808080808, 0x808080808080808, 0x808080808080808, 0x808080808080808);
            *(v256_u *)((void *)a1 + 32) = v256(0x808080808080808, 0x808080808080808, 0x808080808080808, 0x808080808080808);
            *(v256_u *)((void *)a1 + 64) = v256(0x808080808080808, 0x808080808080808, 0x808080808080808, 0x808080808080808);
            *(v256_u *)((void *)a1 + 112) = v256(0x808080808080808, 0x808080808080808, 0x808080808080808, 0x808080808080808);
            *(v256_u *)((void *)a1 + 224) = v256(0x909090909090909, 0x909090909090909, 0x909090909090909, 0x909090909090909);
            *(v256_u *)((void *)a1 + 208) = v256(0x909090909090909, 0x909090909090909, 0x909090909090909, 0x909090909090909);
            *(v256_u *)((void *)a1 + 176) = v256(0x909090909090909, 0x909090909090909, 0x909090909090909, 0x909090909090909);
            *(v256_u *)v11 = v256(0x909090909090909, 0x909090909090909, 0x909090909090909, 0x909090909090909);
            a1->f0x110_64 = 0x707070707070707;
            *(uint64_u *)v12 = 0x707070707070707;
            *(uint64_u *)(v12 + 8) = 0x707070707070707;
            a1->f0x118_64 = 0x808080808080808;
            *(v256_u *)v13 = v256(0x505050505050505, 0x505050505050505, 0x505050505050505, 0x505050505050505);
            v58 = 288;
            v59 = 32;
        L_b50:
            local_130 = r10;
            local_120 = v58;
            if ((uint8_t)sub_1421583b8(v5, (void *)a1 + (uint32_t)v58, v59, &g_145f438e0, 8, 15, v9, 0) == 0) {
                v20 = __clobbered_xmm0;
                v46 = 1;
                break;
            }
            if ((uint8_t)sub_1421583b8(a1, a1, v58, &g_145f43960, 11, 15, v9, (void *)a1 + 0x2d24) == 0) {
                v20 = __clobbered_xmm0;
                v46 = 1;
                break;
            }
            a3 = __clobbered_r8;
            v18 = __clobbered_r9;
            v20 = __clobbered_xmm0;
        }
        v60 = ~((uint64_t)0xffffffffffffffff << (a1->f0x2d24_8 & 0x3f));
        if ((uint64_t)v14 < v8 && (uint64_t)v17 < v7) {
            r10 = r10 | (*(uint64_u *)v14 << ((uint8_t)v15 & 0x3f));
            v61 = *(uint32_u *)((void *)a1 + ((r10 & v60) << 2));
            v14 = v14 - (((uint32_t)v15 >> 3) & 7) + 7;
            v15 = (uint32_t)v15 | 0x38;
            for (;;) {
                v16 = r10 >> ((uint8_t)v61 & 0x3f);
                v62 = (uint32_t)v15 - (uint32_t)v61;
                if ((int32_t)v61 < 0) {
                    a3 = (uint32_t)v61 >> 16;
                    v63 = *(uint32_u *)((void *)a1 + ((v16 & v60) << 2));
                    v17->f0x0_8 = (uint8_t)(v61 >> 16);
                    r10 = v16 >> ((uint8_t)v63 & 0x3f);
                    v64 = v62 - v63;
                    if (__builtin_expect(!!((int32_t)v63 < 0), 0)) {
                        a3 = v63 >> 16;
                        v65 = *(uint32_u *)((void *)a1 + ((r10 & v60) << 2));
                        v17->f0x1_8 = (uint8_t)(v63 >> 16);
                        v16 = r10 >> ((uint8_t)v65 & 0x3f);
                        v66 = v64 - v65;
                        if (v65 < 0) {
                            v67 = *(uint64_u *)v14 << ((uint8_t)v66 & 0x3f);
                            v61 = *(uint32_u *)((void *)a1 + ((v16 & v60) << 2));
                            v17->f0x2_8 = (uint8_t)((uint32_t)v65 >> 16);
                            v68 = v14 - ((v66 >> 3) & 7);
                            v69 = v66;
                            v17 = (void *)v17 + 3;
                            r10 = v67 | v16;
                            a3 = v61;
                            v18 = 771;
                            v14 = v68 + 7;
                            goto L_b78;
                        }
                        v61 = (uint32_t)v65;
                        v15 = v66;
                        v17 = (void *)v17 + 2;
                        v19 = v16;
                    } else {
                        v61 = v63;
                        v15 = v64;
                        v17 = (void *)v17 + 1;
                        v19 = v16;
                        v70 = v16;
                        v16 = r10;
                        r10 = v70;
                    }
                } else {
                    v15 = v62;
                    v19 = v16;
                }
                if ((int16_t)v61 < 0) {
                    if ((v61 >> 13) & 1) goto continue_b9;
                    v19 = (uint32_t)v61 >> 16;
                    v71 = *(uint32_u *)((void *)a1 + ((((uint32_t)v16 & (((uint32_t)1 << ((uint8_t)(v61 >> 8) & 0x1f)) - 1)) + v19) << 2));
                    v72 = v16 >> ((uint8_t)v71 & 0x3f);
                    v73 = (uint32_t)v15 - v71;
                    if (v71 < 0) {
                        v74 = *(uint64_u *)v14 << ((uint8_t)v73 & 0x3f);
                        v75 = *(uint32_u *)((void *)a1 + ((v72 & v60) << 2));
                        v17->f0x0_8 = (uint8_t)((uint32_t)v71 >> 16);
                        a3 = (v73 >> 3) & 7;
                        v76 = v14 - a3;
                        v69 = v73;
                        v17 = (void *)v17 + 1;
                        r10 = v74 | v72;
                        v61 = v75;
                        v18 = 771;
                        v14 = v76 + 7;
                        goto L_b78;
                    }
                    if (__builtin_expect(!!(((uint32_t)v71 >> 13) & 1), 1)) {
                        v15 = v73;
                        v16 = v72;
                        a3 = v72;
                        goto continue_b9;
                    }
                    v77 = (uint8_t)v71;
                    local_130 = v77;
                    v15 = v73;
                    v61 = (uint32_t)v71;
                    r10 = v16;
                    v16 = v72;
                } else {
                    v77 = (uint8_t)v61;
                    local_130 = v77;
                }
                v78 = (uint32_t)v15 & 0xff;
                v79 = *(uint32_u *)(v5 + ((uint64_t)((uint32_t)v16 & 0xff) << 2));
                if ((int16_t)v79 < 0) {
                    if (__builtin_expect(!!(v78 < 38), 0)) {
                        v16 = v16 | (*(uint64_u *)v14 << ((uint8_t)v15 & 0x3f));
                        v14 = v14 - (((uint32_t)v15 >> 3) & 7) + 7;
                        v15 = (uint32_t)v15 | 0x38;
                    }
                    v16 = v16 >> 8;
                    v80 = *(uint32_u *)(v5 + (((v16 & (((uint64_t)1 << ((uint8_t)(v79 >> 8) & 0x3f)) - 1)) + (v79 >> 16)) << 2));
                    v15 = (uint32_t)v15 - 8;
                } else if (v78 < 31) {
                    v80 = v79;
                    v16 = v16 | (*(uint64_u *)v14 << ((uint8_t)v15 & 0x3f));
                    v14 = v14 - (((uint32_t)v15 >> 3) & 7) + 7;
                    v15 = (uint32_t)v15 | 0x38;
                } else {
                    v80 = v79;
                }
                v81 = (uint32_t)(((uint8_t)v80 > 63 ? v16 : v16 & (shl64(1, (uint8_t)v80) - 1)) >> ((uint8_t)(v80 >> 8) & 0x3f)) + (v80 >> 16);
                if ((int64_t)((uint64_t)v17 - (uint64_t)a4) < (int64_t)(uint64_t)v81) {
                    return __regs(  1,   v20);
                }
                v82 = (uint32_t)v15 - v80;
                v83 = v16 >> ((uint8_t)v80 & 0x3f);
                v84 = (uint32_t)(((uint8_t)v77 > 63 ? r10 : r10 & (shl64(1, (uint8_t)v77) - 1)) >> ((uint8_t)(v61 >> 8) & 0x3f)) + ((uint32_t)v61 >> 16);
                a3 = -(uint64_t)v81;
                v85 = (void *)v17 + v84;
                v86 = v14 - ((v82 >> 3) & 7) + 7;
                r10 = (*(uint64_u *)v14 << ((uint8_t)v82 & 0x3f)) | v83;
                v61 = *(uint32_u *)((void *)a1 + ((v83 & v60) << 2));
                if (v81 < 8) {
                    if (v81 != 1) {
                        v87 = *(uint64_u *)((void *)v17 - v81);
                        v88 = (uint64_t)v81 * 3;
                        v17->f0x0_64 = v87;
                        *(uint64_u *)((void *)v17 + v81) = v87;
                        a3 = (uint64_t)v81 << 1;
                        do {
                            v89 = (void *)v17 + v81;
                            v90 = *(uint64_u *)v89;
                            *(uint64_u *)((void *)v17 + a3) = v90;
                            *(uint64_u *)((void *)v17 + v88) = v90;
                            v17 = v89 + v81;
                        } while ((uint64_t)v17 + a3 < (uint64_t)v85);
                        v18 = v81;
                        v69 = v82;
                        v14 = v86;
                        v17 = v85;
                    } else {
                        a3 = (uint64_t)*(uint8_t *)((void *)v17 - v81) * 0x101010101010101;
                        v91 = v_shuffle64x4(zext256_64(a3), zext256_64(a3), 0, 0, 0, 0);
                        *(v256_u *)v17 = v91;
                        if (v84 < 33) {
                            v18 = 0x101010101010101;
                            v20 = trunc128_256(v91);
                            v69 = v82;
                            v14 = v86;
                            v17 = v85;
                        } else {
                            v92 = (void *)v17 + 32;
                            do {
                                *(uint64_u *)v92 = a3;
                                *(uint64_u *)(v92 + 8) = a3;
                                *(uint64_u *)(v92 + 16) = a3;
                                *(uint64_u *)(v92 + 24) = a3;
                                v92 = v92 + 32;
                            } while ((uint64_t)v92 < (uint64_t)v85);
                            v18 = 0x101010101010101;
                            v20 = trunc128_256(v91);
                            v69 = v82;
                            v14 = v86;
                            v17 = v85;
                        }
                    }
                } else {
                    v93 = (void *)v17 - v81;
                    v17->f0x0_64 = *(uint64_u *)v93;
                    v17->f0x8_64 = *(uint64_u *)(v93 + 8);
                    v17->f0x10_64 = *(uint64_u *)(v93 + 16);
                    v17->f0x18_64 = *(uint64_u *)(v93 + 24);
                    v18 = *(uint64_u *)(v93 + 32);
                    v17->f0x20_64 = v18;
                    if (__builtin_expect(!!(v84 < 41), 1)) {
                        v69 = v82;
                        v14 = v86;
                        v17 = v85;
                    } else {
                        v94 = (void *)v17 + 40;
                        do {
                            v95 = v94 - v81;
                            *(uint64_u *)v94 = *(uint64_u *)v95;
                            *(uint64_u *)(v94 + 8) = *(uint64_u *)(v95 + 8);
                            *(uint64_u *)(v94 + 16) = *(uint64_u *)(v95 + 16);
                            *(uint64_u *)(v94 + 24) = *(uint64_u *)(v95 + 24);
                            v18 = *(uint64_u *)(v95 + 32);
                            *(uint64_u *)(v94 + 32) = v18;
                            v94 = v94 + 40;
                        } while ((uint64_t)v94 < (uint64_t)v85);
                        v69 = v82;
                        v14 = v86;
                        v17 = v85;
                    }
                }
            L_b78:
                v15 = v69 | 0x38;
                if ((uint64_t)v14 >= v8) break;
                if ((uint64_t)v17 >= v7) break;
            }
        }
        v96 = r10;
        for (;;) {
            if ((uint64_t)v4 - (uint64_t)v14 < 8) {
                if ((uint8_t)v15 <= 55) {
                    v97 = v15;
                    do {
                        if (v14 == v4) {
                            v21 = v21 + 1;
                            local_140 = v21;
                            if (v21 >= 9) {
                                return __regs(  1,   v20);
                            }
                        } else {
                            r10 = r10 | ((uint64_t)*(uint8_t *)v14 << (v97 & 0x3f));
                            v14 = v14 + 1;
                        }
                        v98 = (uint32_t)v15 + 8;
                        v97 = v98;
                        v15 = v98;
                    } while ((uint8_t)v98 < 56);
                    v15 = v98;
                }
            } else {
                r10 = r10 | (*(uint64_u *)v14 << ((uint8_t)v15 & 0x3f));
                v14 = v14 - (((uint32_t)v15 >> 3) & 7) + 7;
                v15 = (uint32_t)v15 | 0x38;
            }
            v99 = *(uint32_u *)((void *)a1 + ((r10 & v60) << 2));
            v100 = (uint32_t)v15 - v99;
            a3 = r10 >> ((uint8_t)v99 & 0x3f);
            if ((v99 >> 14) & 1) {
                v101 = *(uint32_u *)((void *)a1 + (((a3 & (((uint64_t)1 << ((uint8_t)(v99 >> 8) & 0x3f)) - 1)) + (v99 >> 16)) << 2));
                v19 = v101;
                r10 = a3 >> ((uint8_t)v101 & 0x3f);
                v15 = v100 - v101;
            } else {
                v19 = v99;
                v15 = v100;
                v102 = r10;
                r10 = a3;
                a3 = v102;
            }
            v103 = (uint32_t)v19 >> 16;
            if ((int32_t)v19 < 0) {
                if (v17 == v6) {
                    return __regs(  3,   v20);
                }
                v17->f0x0_8 = (uint8_t)(v19 >> 16);
                v17 = (void *)v17 + 1;
            } else {
                if ((v19 >> 13) & 1) {
                    v16 = r10;
                    r10 = v96;
                    goto continue_b9;
                }
                v104 = v103 + (uint32_t)(((uint8_t)v19 > 63 ? a3 : a3 & (shl64(1, (uint8_t)v19) - 1)) >> ((uint8_t)(v19 >> 8) & 0x1f));
                if ((int64_t)((uint64_t)v6 - (uint64_t)v17) < v104) {
                    return __regs(  3,   v20);
                }
                v105 = *(uint32_u *)(v5 + ((uint64_t)(uint8_t)r10 << 2));
                if ((int16_t)v105 < 0) {
                    r10 = r10 >> 8;
                    v106 = *(uint32_u *)(v5 + (((r10 & (((uint64_t)1 << ((uint8_t)(v105 >> 8) & 0x3f)) - 1)) + (v105 >> 16)) << 2));
                    v15 = (uint32_t)v15 - 8;
                } else {
                    v106 = v105;
                }
                v107 = v106 >> 16;
                v108 = (uint32_t)(((uint8_t)v106 > 63 ? r10 : r10 & (shl64(1, (uint8_t)v106) - 1)) >> ((uint8_t)(v106 >> 8) & 0x3f)) + v107;
                v96 = (uint64_t)v17 - (uint64_t)a4;
                if (v96 < v108) {
                    return __regs(  1,   v20);
                }
                r10 = r10 >> ((uint8_t)v106 & 0x3f);
                v15 = (uint32_t)v15 - v106;
                v109 = (void *)v17 + v104;
                v110 = (void *)v17 - v108;
                v111 = *(uint8_t *)v110;
                v18 = ((uint64_t)v107 & 0xffffffffffffff00) | v111;
                v17->f0x0_8 = v111;
                v17->f0x1_8 = *(uint8_t *)(v110 + 1);
                v112 = (void *)v17 + 2;
                do {
                    *(uint8_t *)v112 = *(uint8_t *)(v112 - v108);
                    v112 = v112 + 1;
                } while ((uint64_t)v112 < (uint64_t)v109);
                v17 = v109;
            }
        }
    L_b3:
        v113 = (((uint32_t)v26 + 253) >> 3) & 0x1f;
        v114 = v21 - v113;
        if (v21 > v113) {
            return __regs(  1,   v20);
        }
        v115 = v14 + v114;
        if ((int64_t)((uint64_t)v4 - (uint64_t)v115) < 4) {
            return __regs(  1,   v20);
        }
        v116 = *(uint16_u *)v115;
        if ((*(uint16_u *)(v115 + 2) ^ v116) != 0xffff) {
            return __regs(  1,   v20);
        }
        if ((int64_t)((uint64_t)v6 - (uint64_t)v17) < v116) {
            return __regs(  3,   v20);
        }
        v117 = v115 + 4;
        local_144 = 1;
        if ((int64_t)((uint64_t)v4 - (uint64_t)v117) < v116) {
            v46 = 1;
            break;
        }
        memcpy(v17, v117, v116);
        local_140 = 0;
        v14 = v117 + v116;
        v15 = 0;
        v16 = 0;
        v17 = (void *)v17 + v116;
        a3 = __clobbered_r8;
        v18 = __clobbered_r9;
        r10 = __clobbered_r10;
        v19 = __clobbered_rdx;
        v20 = __clobbered_xmm0;
        v21 = 0;
    continue_b9:
        if (__builtin_expect(!!(((uint8_t)v27 & 1) != 0), 1)) {
            v118 = ((uint32_t)v15 >> 3) & 0x1f;
            v119 = v21 - v118;
            if (__builtin_expect(!!(v21 > v118), 0)) {
                return __regs(  1,   v20);
            }
            if (v2 != NULL) {
                *(ptr_u *)v2 = v14 + v119 - (uint64_t)a2;
            }
            if (v1 == NULL) {
                if (v17 != v6) {
                    v46 = 2;
                    break;
                }
            } else {
                *(ptr_u *)v1 = (void *)v17 - (uint64_t)a4;
            }
            return __regs(  0,   v20);
        }
    }
    return __regs(  v46,   v20);
}

int32_t sub_1421583b8(void *a1, void *a2, uint32_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    uint32_t v1, v8, v9, v10, v11, v12, v13, v14, v18, v21, v22, v23, v24, v28, v29, v33, v35, v36, v37,
        v38, v41, v42, v43, v44, v46, v48, v50, v52, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v76;
    uint64_t v2, v4, v5, v6, v15, v16, v17, v19, v20, v26, v27, v32, v34, v39, v40, v45, v49, v51;
    bool v3, v30;
    void *v7, *v25, *v31;
    int8_t v47, v53, v75;
    uint8_t local_108[64];
    uint8_t local_c8[72];

    v1 = a6;
    *(uint64_u *)&local_108[40] = a4;
    memset(local_c8, 0, ((uint64_t)v1 << 2) + 4);
    v2 = a3;
    v3 = a3 == 0;
    if (!v3) {
        v4 = 0;
        do {
            v5 = v4 + 1;
            v6 = (uint64_t)local_108 + ((uint64_t)*(uint8_t *)(a2 + v4) << 2) + 64;
            *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
            v4 = v5;
        } while (v2 != v4);
    }
    v7 = (void *)a8;
    if (v1 < 2) {
        v8 = v1;
    } else {
        v8 = v1;
        for (;;) {
            if (*(uint32_u *)(local_108 + ((uint64_t)v8 << 2) + 64) != 0) break;
            v9 = v8 - 1;
            if (v9 <= 1) {
                v8 = 1;
                break;
            }
            v8 = v9;
        }
    }
    v10 = a5;
    if (v7 == NULL) {
        v11 = v10;
    } else {
        v12 = v8 < v10 ? v8 : v10;
        *(uint32_u *)v7 = v12;
        v11 = v12;
    }
    v13 = *(uint32_u *)local_c8;
    *(uint32_u *)&local_c8[64] = 0;
    *(uint32_u *)&local_c8[68] = v13;
    if (__builtin_expect(!!(v8 < 2), 0)) {
        v14 = 0;
        v15 = 1;
    } else {
        v15 = v8;
        v16 = v15 - 1;
        v17 = 0;
        v18 = v13;
        v19 = 0;
        do {
            v20 = (uint64_t)local_108 + (v17 << 2);
            v21 = *(uint32_u *)(v20 + 68);
            v22 = v18 + v21;
            v23 = v21 + (v19 << 1);
            *(uint32_u *)(v20 + 136) = v22;
            v17 = v17 + 1;
            v18 = v22;
            v19 = v23;
        } while (v16 != v17);
        v14 = v23 << 1;
    }
    v24 = v14 + *(uint32_u *)(local_108 + (v15 << 2) + 64);
    v25 = (void *)a7;
    if (!v3) {
        v26 = 0;
        do {
            v27 = (uint64_t)local_108 + ((uint64_t)*(uint8_t *)(a2 + v26) << 2) + 128;
            v28 = *(uint32_u *)v27;
            *(uint32_u *)v27 = v28 + 1;
            *(uint16_u *)(v25 + ((uint64_t)v28 << 1)) = v26;
            v26 = v26 + 1;
        } while (v2 != v26);
    }
    v29 = (uint32_t)1 << ((uint8_t)v8 & 0x1f);
    v30 = v24 < v29;
    if (v24 > v29) {
        a2 = NULL;
    } else {
        v31 = v25 + ((uint64_t)*(uint32_u *)&local_c8[64] << 1);
        if (__builtin_expect(!!(v30), 0)) {
            if (v24 == 0) {
                v32 = 0;
            } else {
                if (v24 != (uint32_t)1 << (((uint8_t)v8 - 1) & 0x1f) || *(uint32_u *)&local_c8[4] != 1) {
                    a2 = NULL;
                    return (uint64_t)a2;
                }
                v32 = *(uint16_u *)v31;
                a2 = NULL;
            }
            v33 = *(uint32_u *)(*(uint64_u *)&local_108[40] + (v32 << 2)) + 257;
            v34 = 1;
            for (;;) {
                a2 = (void *)(((uint64_t)a2 & 0xffffffffffffff00) | 1);
                *(uint32_u *)(a1 + ((uint64_t)(uint32_t)(v34 - 1) << 2)) = v33;
                if ((uint32_t)v34 >> ((uint8_t)v11 & 0x1f) == 0) {
                    v34 = (uint32_t)v34 + 1;
                } else {
                    break;
                }
            }
        } else {
            v35 = 0;
            do {
                v36 = v35 + 1;
                v37 = *(uint32_u *)(local_108 + ((uint64_t)v36 << 2) + 64);
                v35 = v36;
            } while (v37 == 0);
            if (v36 <= v11) {
                v38 = v36;
                v39 = (uint32_t)1 << ((uint8_t)v36 & 0x1f);
                v40 = 0;
                v41 = v37;
                do {
                    v43 = v38 * 257;
                    v42 = v39 - 1;
                    do {
                        *(uint32_u *)(a1 + ((uint64_t)(uint32_t)v40 << 2)) = *(uint32_u *)(*(uint64_u *)&local_108[40] + ((uint64_t)*(uint16_u *)v31 << 2)) + v43;
                        if ((uint32_t)v40 != v42) goto continue_14215866c;
                        a2 = (void *)((v40 & 0xffffffffffffff00) | 1);
                        if (v11 <= v38) {
                            return (uint64_t)a2;
                        }
                        v44 = v11 - v38;
                        for (;;) {
                            v45 = (uint64_t)(uint32_t)v39 << 2;
                            memcpy(a1 + v45, a1, v45);
                            if (__builtin_expect(!!(v44 == 1), 1)) {
                                return (uint64_t)a2;
                            }
                            v39 = (uint32_t)v39 << 1;
                            v44 = v44 - 1;
                        }
                    continue_14215866c:
                        v31 = v31 + 2;
                        v46 = clz32(v42 ^ (uint32_t)v40);
                        v47 = (uint8_t)v46 ^ 0x1f;
                        v40 = (v47 > 31 ? (uint32_t)v40 : (uint32_t)v40 & (shl32(1, v47) - 1)) | ((uint32_t)1 << ((uint32_t)(((uint64_t)v46 & 0xffffffffffffff00) | v47) & 0x1f));
                        v41 = v41 - 1;
                    } while (v41 != 0);
                    do {
                        v48 = v38 + 1;
                        if (__builtin_expect(!!(v48 <= v11), 1)) {
                            v49 = (uint64_t)(uint32_t)v39 << 2;
                            memcpy(a1 + v49, a1, v49);
                            v39 = (uint32_t)v39 << 1;
                        }
                        v50 = *(uint32_u *)(local_108 + ((uint64_t)v48 << 2) + 64);
                        v38 = v48;
                    } while (v50 == 0);
                    v38 = v48;
                    v41 = v50;
                } while (v38 <= v11);
                v51 = v48;
                v52 = v50;
            } else {
                v51 = v36;
                v40 = 0;
                v52 = v37;
            }
            v53 = (uint8_t)v11 & 0x1f;
            *(uint32_u *)&local_108[56] = (uint8_t)v11 > 31 ? 0xffffffff : shl32(1, (uint8_t)v11) - 1;
            v54 = shl32(1, v53);
            v55 = 0xffffffff;
            v56 = 0;
            for (;;) {
                v57 = (uint32_t)v51 - v11;
                v58 = (uint32_t)1 << ((uint8_t)v57 & 0x1f);
                *(uint32_u *)&local_108[36] = v57;
                v59 = ~((uint32_t)0xffffffff << ((uint8_t)v51 & 0x1f));
                *(uint32_u *)&local_108[60] = v57 * 257;
                *(uint32_u *)&local_108[52] = v51 + 1;
                v60 = v55;
                v61 = v54;
                do {
                    v62 = (uint32_t)v40 & *(uint32_u *)&local_108[56];
                    if (v62 != v60) {
                        if (v52 >= v58) {
                            v63 = *(uint32_u *)&local_108[36];
                            v64 = v58;
                        } else {
                            v65 = *(uint32_u *)&local_108[52];
                            v66 = v52;
                            v67 = *(uint32_u *)&local_108[36];
                            do {
                                v68 = v67 + 1;
                                v69 = (v66 << 1) + *(uint32_u *)(local_108 + ((uint64_t)v65 << 2) + 64);
                                v70 = (uint32_t)1 << ((uint8_t)v68 & 0x1f);
                                v65 = v65 + 1;
                                v66 = v69;
                                v67 = v68;
                            } while (v66 < v70);
                            v63 = v68;
                            v64 = v70;
                        }
                        *(uint32_u *)(a1 + ((uint64_t)v62 << 2)) = (v61 << 16) | v11 | (v63 << 8) | 0xc000;
                        v54 = v64 + v61;
                        v55 = v62;
                    } else {
                        v54 = v61;
                        v55 = v60;
                        v61 = v56;
                    }
                    v71 = *(uint32_u *)(*(uint64_u *)&local_108[40] + ((uint64_t)*(uint16_u *)v31 << 2)) + *(uint32_u *)&local_108[60];
                    v72 = lshr32((uint32_t)v40, v53) + v61;
                    do {
                        v73 = v72 + v58;
                        *(uint32_u *)(a1 + ((uint64_t)v72 << 2)) = v71;
                        v72 = v73;
                    } while (v72 < v54);
                    if (__builtin_expect(!!((uint32_t)v40 == v59), 0)) {
                        a2 = (void *)((v40 & 0xffffffffffffff00) | 1);
                        return (uint64_t)a2;
                    }
                    v56 = v61;
                    v31 = v31 + 2;
                    v74 = clz32((uint32_t)v40 ^ v59);
                    v75 = (uint8_t)v74 ^ 0x1f;
                    v40 = (v75 > 31 ? (uint32_t)v40 : (uint32_t)v40 & (shl32(1, v75) - 1)) | ((uint32_t)1 << ((uint32_t)(((uint64_t)v74 & 0xffffffffffffff00) | v75) & 0x1f));
                    v60 = v55;
                    v61 = v54;
                    v52 = v52 - 1;
                } while (v52 != 0);
                do {
                    v51 = (uint32_t)v51 + 1;
                    v76 = *(uint32_u *)(local_108 + (v51 << 2) + 64);
                } while (v76 == 0);
                v52 = v76;
            }
        }
    }
    return (uint64_t)a2;
}

int32_t sub_142158744(struct s_142157654_0 *a1, void *a2, uint64_t a3, struct s_142157654_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint16_t v1;
    uint32_t v2, v3, v10;
    void *v4, *v5, *v9, *v11;
    uint64_t v6, v7, v8;
    uint64_t local_38;

    if (a3 < 6) {
        return 1;
    }
    v1 = bswap16(*(uint16_u *)a2);
    if (((uint8_t)v1 & 0x20) != 0) {
        return 1;
    }
    if (v1 < 0) {
        return 1;
    }
    v2 = ((uint32_t)(uint16_t)v1 * 2115) >> 16;
    v3 = (((uint32_t)(uint16_t)((uint16_t)v1 - v2) >> 1) + v2) >> 4;
    if ((uint16_t)(v3 - (v3 << 5) + (uint16_t)v1) != 0 || ((uint32_t)(uint16_t)v1 & 0xf00) != 2048) {
        return 1;
    }
    v4 = (void *)a7;
    v5 = a2 + 2;
    ((__regs_t (*)(FD_ANYARGS))sub_142157654)(a1, v5, a2 + a3 - (uint64_t)v5 - 4, a4, a5, &local_38, v4,   &v6);
    if ((uint32_t)v6 != 0) {
        return v6;
    }
    v7 = local_38;
    v8 = sub_14217e720(1, a4);
    v9 = v5 + v7;
    if ((uint32_t)v8 != bswap32(*(uint32_u *)v9)) {
        v10 = 1;
    } else {
        v11 = (void *)a6;
        if (__builtin_expect(!!(v11 == NULL), 1)) {
            v10 = 0;
        } else {
            *(ptr_u *)v11 = v9 - (uint64_t)a2 + 4;
            v10 = 0;
        }
    }
    return v10;
}

int32_t sub_14215885e(struct s_142157654_0 *a1, void *a2, uint64_t a3, struct s_142157654_3 *a4, uint64_t a5, uint64_t a6)
{
    return sub_142158744(a1, a2, a3, a4, a5, 0, a6);
}
