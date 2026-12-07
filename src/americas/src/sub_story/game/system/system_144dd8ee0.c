#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144dd8ee0.h"
#include "americas/src/sub_story/game/vfx/vfx_140015a90.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e160.h"
#include "americas/src/sub_story/game/network/network_142157654.h"

void sub_144dd8ee0(struct s_144dd8ee0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    uint16_t v1, v4, v14, v24;
    int32_t v2, v11, v21, v31;
    uint32_t v3, v5, v7, v10, v12, v13, v15, v17, v20, v22, v23, v25, v27, v30, v32, v34, v35, v36, v38,
        v41, v42;
    void *v6, *v9, *v16, *v19, *v26, *v29, *v37, *v40;
    uint8_t v8, v18, v28, v39;
    uint64_t v33;

    v2 = a1->f0x1714_32;
    v1 = a1->f0x1710_16;
    if (__builtin_expect(!!(v2 > 11), 0)) {
        v3 = a2 - 257;
        v4 = v1 | (v3 << ((uint8_t)v2 & 0x1f));
        a1->f0x1710_16 = v4;
        v5 = a1->f0x28_32;
        v6 = (void *)a1->f0x10_64;
        a1->f0x28_32 = v5 + 1;
        *(uint8_t *)(v6 + v5) = v4;
        v7 = a1->f0x28_32;
        v8 = a1->f0x1711_8;
        v9 = (void *)a1->f0x10_64;
        a1->f0x28_32 = v7 + 1;
        *(uint8_t *)(v9 + v7) = v8;
        v10 = a1->f0x1714_32;
        v11 = v10 - 11;
        v12 = (uint32_t)(uint16_t)v3 >> ((16 - (uint8_t)v10) & 0x1f);
    } else {
        v11 = v2 + 5;
        v12 = v1 | ((a2 + 0xfeff) << ((uint8_t)v2 & 0x1f));
    }
    v13 = a3 - 1;
    a1->f0x1714_32 = v11;
    if (__builtin_expect(!!(v11 > 11), 0)) {
        v14 = v12 | (v13 << ((uint8_t)v11 & 0x1f));
        a1->f0x1710_16 = v14;
        v15 = a1->f0x28_32;
        v16 = (void *)a1->f0x10_64;
        a1->f0x28_32 = v15 + 1;
        *(uint8_t *)(v16 + v15) = v14;
        v17 = a1->f0x28_32;
        v18 = a1->f0x1711_8;
        v19 = (void *)a1->f0x10_64;
        a1->f0x28_32 = v17 + 1;
        *(uint8_t *)(v19 + v17) = v18;
        v20 = a1->f0x1714_32;
        v21 = v20 - 11;
        v22 = (uint32_t)(uint16_t)v13 >> ((16 - (uint8_t)v20) & 0x1f);
    } else {
        v21 = v11 + 5;
        v22 = v12 | (v13 << ((uint8_t)v11 & 0x1f));
    }
    a1->f0x1714_32 = v21;
    if (__builtin_expect(!!(v21 > 12), 0)) {
        v23 = a4 - 4;
        v24 = v22 | (v23 << ((uint8_t)v21 & 0x1f));
        a1->f0x1710_16 = v24;
        v25 = a1->f0x28_32;
        v26 = (void *)a1->f0x10_64;
        a1->f0x28_32 = v25 + 1;
        *(uint8_t *)(v26 + v25) = v24;
        v27 = a1->f0x28_32;
        v28 = a1->f0x1711_8;
        v29 = (void *)a1->f0x10_64;
        a1->f0x28_32 = v27 + 1;
        *(uint8_t *)(v29 + v27) = v28;
        v30 = a1->f0x1714_32;
        v31 = v30 - 12;
        v32 = (uint32_t)(uint16_t)v23 >> ((16 - (uint8_t)v30) & 0x1f);
    } else {
        v31 = v21 + 4;
        v32 = v22 | ((uint32_t)(a4 + 0xfffc) << ((uint8_t)v21 & 0x1f));
    }
    a1->f0x1714_32 = v31;
    v33 = 0;
    do {
        v34 = *(uint16_u *)((void *)a1 + ((uint64_t)*(uint8_t *)(g_145f43870 + v33) << 2) + 2726);
        v35 = v32 | (v34 << ((uint8_t)v31 & 0x1f));
        a1->f0x1710_16 = v35;
        if (__builtin_expect(!!(v31 > 13), 0)) {
            v36 = a1->f0x28_32;
            v37 = (void *)a1->f0x10_64;
            a1->f0x28_32 = v36 + 1;
            *(uint8_t *)(v37 + v36) = v35;
            v38 = a1->f0x28_32;
            v39 = a1->f0x1711_8;
            v40 = (void *)a1->f0x10_64;
            a1->f0x28_32 = v38 + 1;
            *(uint8_t *)(v40 + v38) = v39;
            v41 = a1->f0x1714_32;
            v42 = v34 >> ((16 - (uint8_t)v41) & 0x1f);
            a1->f0x1710_16 = v42;
            v31 = v41 - 13;
            v32 = v42;
        } else {
            v31 = v31 + 3;
            v32 = v35;
        }
        v33 = v33 + 1;
        a1->f0x1714_32 = v31;
    } while ((uint32_t)a4 != v33);
    sub_144dd9120(a1, (void *)a1 + 188, a2 - 1);
    sub_144dd9120(a1, (void *)a1 + 2480, v13); return;
}

void sub_144dd9120(struct s_144dd9120_0 *a1, struct s_144dd9120_1 *a2, int32_t a3)
{
    uint16_t v1, v10, v12, v15, v26, v38, v48, v57, v68, v78, v90;
    uint64_t v2, v4, v5, v9;
    uint32_t v3, v7, v14, v16, v17, v19, v22, v24, v25, v27, v29, v32, v33, v35, v36, v37, v39, v40, v42,
        v45, v47, v49, v51, v54, v56, v58, v59, v61, v64, v66, v67, v69, v70, v72, v75, v77, v79, v81,
        v84, v86, v87, v89, v91, v92, v94, v97, v98, v99, v100, v101;
    int32_t v6, v8, v11, v13, v23, v46, v65, v76, v85;
    void *v18, *v21, *v28, *v31, *v41, *v44, *v50, *v53, *v55, *v60, *v63, *v71, *v74, *v80, *v83, *v88,
        *v93, *v96;
    uint8_t v20, v30, v34, v43, v52, v62, v73, v82, v95;

    if (a3 < 0) {
        return;
    }
    v1 = a2->f0x2_16;
    v2 = (uint32_t)(a3 + 1);
    v3 = v1;
    v4 = 0;
    v5 = 0;
    v6 = v1 == 0 ? (uint32_t)138 : 7;
    v7 = 0xffffffff;
    v8 = (uint32_t)(v1 != 0) + 3;
    do {
        v9 = v3;
        v10 = *(uint16_u *)((void *)a2 + (v4 << 2) + 6);
        v11 = v5 + 1;
        if (__builtin_expect(!!(v11 >= v6 || v3 != v10), 0)) {
            if (v11 >= v8) {
                v12 = a1->f0x1710_16;
                v13 = a1->f0x1714_32;
                if (__builtin_expect(!!(!(v3 == 0)), 1)) {
                    if (v3 != v7) {
                        v55 = (void *)a1 + (v9 << 2);
                        v56 = *(uint16_u *)(v55 + 2724);
                        v57 = *(uint16_u *)(v55 + 2726);
                        v58 = v12 | (v56 << ((uint8_t)v13 & 0x1f));
                        a1->f0x1710_16 = v58;
                        if (__builtin_expect(!!(v13 > (int32_t)(16 - (uint32_t)v57)), 1)) {
                            v59 = a1->f0x28_32;
                            v60 = (void *)a1->f0x10_64;
                            a1->f0x28_32 = v59 + 1;
                            *(uint8_t *)(v60 + v59) = v58;
                            v61 = a1->f0x28_32;
                            v62 = a1->f0x1711_8;
                            v63 = (void *)a1->f0x10_64;
                            a1->f0x28_32 = v61 + 1;
                            *(uint8_t *)(v63 + v61) = v62;
                            v64 = a1->f0x1714_32;
                            v66 = v56 >> ((16 - (uint8_t)v64) & 0x1f);
                            v65 = v57 + (uint64_t)v64 - 16;
                        } else {
                            v65 = v13 + (uint32_t)v57;
                            v66 = v58;
                        }
                        a1->f0x1714_32 = v65;
                    } else {
                        v65 = v13;
                        v66 = v12;
                        v5 = (uint32_t)v11;
                    }
                    v67 = a1->f0xae4_16;
                    v69 = v66 | (v67 << ((uint8_t)v65 & 0x1f));
                    v68 = a1->f0xae6_16;
                    if (v65 > (int32_t)(16 - (uint32_t)v68)) {
                        a1->f0x1710_16 = v69;
                        v71 = (void *)a1->f0x10_64;
                        v70 = a1->f0x28_32;
                        a1->f0x28_32 = v70 + 1;
                        *(uint8_t *)(v71 + v70) = v69;
                        v73 = a1->f0x1711_8;
                        v72 = a1->f0x28_32;
                        v74 = (void *)a1->f0x10_64;
                        a1->f0x28_32 = v72 + 1;
                        *(uint8_t *)(v74 + v72) = v73;
                        v75 = a1->f0x1714_32;
                        v76 = v68 + (uint64_t)v75 - 16;
                        v24 = v67 >> ((16 - (uint8_t)v75) & 0x1f);
                    } else {
                        v76 = v65 + (uint32_t)v68;
                        v24 = v69;
                    }
                    a1->f0x1714_32 = v76;
                    if (v76 > 14) {
                        v77 = (uint32_t)v5 - 3;
                        v78 = v24 | (v77 << ((uint8_t)v76 & 0x1f));
                        a1->f0x1710_16 = v78;
                        v80 = (void *)a1->f0x10_64;
                        v79 = a1->f0x28_32;
                        a1->f0x28_32 = v79 + 1;
                        *(uint8_t *)(v80 + v79) = v78;
                        v81 = a1->f0x28_32;
                        v82 = a1->f0x1711_8;
                        a1->f0x28_32 = v81 + 1;
                        v83 = (void *)a1->f0x10_64;
                        *(uint8_t *)(v83 + v81) = v82;
                        v84 = a1->f0x1714_32;
                        v33 = (uint16_t)v77;
                        v34 = 16 - (uint8_t)v84;
                        v35 = v84 - 14;
                        goto L_b29;
                    }
                    v36 = ((uint32_t)v5 + 0xfffd) << ((uint8_t)v76 & 0x1f);
                    v35 = v76 + 2;
                } else {
                    if ((int32_t)v5 > 9) {
                        v14 = a1->f0xaec_16;
                        v15 = a1->f0xaee_16;
                        v16 = v12 | (v14 << ((uint8_t)v13 & 0x1f));
                        if (v13 > (int32_t)(16 - (uint32_t)v15)) {
                            a1->f0x1710_16 = v16;
                            v18 = (void *)a1->f0x10_64;
                            v17 = a1->f0x28_32;
                            a1->f0x28_32 = v17 + 1;
                            *(uint8_t *)(v18 + v17) = v16;
                            v20 = a1->f0x1711_8;
                            v19 = a1->f0x28_32;
                            v21 = (void *)a1->f0x10_64;
                            a1->f0x28_32 = v19 + 1;
                            *(uint8_t *)(v21 + v19) = v20;
                            v22 = a1->f0x1714_32;
                            v24 = v14 >> ((16 - (uint8_t)v22) & 0x1f);
                            v23 = v15 + (uint64_t)v22 - 16;
                        } else {
                            v23 = v13 + (uint32_t)v15;
                            v24 = v16;
                        }
                        a1->f0x1714_32 = v23;
                        if (__builtin_expect(!!(v23 > 9), 0)) {
                            v25 = (uint32_t)v5 - 10;
                            v26 = v24 | (v25 << ((uint8_t)v23 & 0x1f));
                            a1->f0x1710_16 = v26;
                            v28 = (void *)a1->f0x10_64;
                            v27 = a1->f0x28_32;
                            a1->f0x28_32 = v27 + 1;
                            *(uint8_t *)(v28 + v27) = v26;
                            v29 = a1->f0x28_32;
                            v30 = a1->f0x1711_8;
                            v31 = (void *)a1->f0x10_64;
                            a1->f0x28_32 = v29 + 1;
                            *(uint8_t *)(v31 + v29) = v30;
                            v32 = a1->f0x1714_32;
                            v33 = (uint16_t)v25;
                            v34 = 16 - (uint8_t)v32;
                            v35 = v32 - 9;
                            goto L_b29;
                        }
                        v36 = ((uint32_t)v5 + 0xfff6) << ((uint8_t)v23 & 0x1f);
                        v35 = v23 + 7;
                    } else {
                        v37 = a1->f0xae8_16;
                        v38 = a1->f0xaea_16;
                        v39 = v12 | (v37 << ((uint8_t)v13 & 0x1f));
                        if (__builtin_expect(!!(v13 > (int32_t)(16 - (uint32_t)v38)), 1)) {
                            a1->f0x1710_16 = v39;
                            v41 = (void *)a1->f0x10_64;
                            v40 = a1->f0x28_32;
                            a1->f0x28_32 = v40 + 1;
                            *(uint8_t *)(v41 + v40) = v39;
                            v43 = a1->f0x1711_8;
                            v42 = a1->f0x28_32;
                            v44 = (void *)a1->f0x10_64;
                            a1->f0x28_32 = v42 + 1;
                            *(uint8_t *)(v44 + v42) = v43;
                            v45 = a1->f0x1714_32;
                            v24 = v37 >> ((16 - (uint8_t)v45) & 0x1f);
                            v46 = v38 + (uint64_t)v45 - 16;
                        } else {
                            v46 = v13 + (uint32_t)v38;
                            v24 = v39;
                        }
                        a1->f0x1714_32 = v46;
                        if (v46 > 13) {
                            v47 = (uint32_t)v5 - 2;
                            v48 = v24 | (v47 << ((uint8_t)v46 & 0x1f));
                            a1->f0x1710_16 = v48;
                            v50 = (void *)a1->f0x10_64;
                            v49 = a1->f0x28_32;
                            a1->f0x28_32 = v49 + 1;
                            *(uint8_t *)(v50 + v49) = v48;
                            v51 = a1->f0x28_32;
                            v52 = a1->f0x1711_8;
                            v53 = (void *)a1->f0x10_64;
                            a1->f0x28_32 = v51 + 1;
                            *(uint8_t *)(v53 + v51) = v52;
                            v54 = a1->f0x1714_32;
                            v33 = (uint16_t)v47;
                            v34 = 16 - (uint8_t)v54;
                            v35 = v54 - 13;
                            goto L_b29;
                        }
                        v36 = ((uint32_t)v5 + 0xfffe) << ((uint8_t)v46 & 0x1f);
                        v35 = v46 + 3;
                    }
                }
                a1->f0x1710_16 = v24 | v36;
                goto L_b24;
            L_b29:
                a1->f0x1710_16 = v33 >> (v34 & 0x1f);
            L_b24:
                a1->f0x1714_32 = v35;
            } else {
                v85 = a1->f0x1714_32;
                v86 = a1->f0x1710_16;
                v87 = v11;
                for (;;) {
                    v88 = (void *)a1 + (v9 << 2);
                    v89 = *(uint16_u *)(v88 + 2724);
                    v90 = *(uint16_u *)(v88 + 2726);
                    v91 = v86 | (v89 << ((uint8_t)v85 & 0x1f));
                    a1->f0x1710_16 = v91;
                    if (v85 > (int32_t)(16 - (uint32_t)v90)) {
                        v92 = a1->f0x28_32;
                        v93 = (void *)a1->f0x10_64;
                        a1->f0x28_32 = v92 + 1;
                        *(uint8_t *)(v93 + v92) = v91;
                        v95 = a1->f0x1711_8;
                        v94 = a1->f0x28_32;
                        v96 = (void *)a1->f0x10_64;
                        a1->f0x28_32 = v94 + 1;
                        *(uint8_t *)(v96 + v94) = v95;
                        v97 = a1->f0x1714_32;
                        v98 = v89 >> ((16 - (uint8_t)v97) & 0x1f);
                        a1->f0x1710_16 = v98;
                        v85 = v90 + (uint64_t)v97 - 16;
                        v86 = v98;
                    } else {
                        v85 = v85 + (uint32_t)v90;
                        v86 = v91;
                    }
                    v99 = v87 - 1;
                    a1->f0x1714_32 = v85;
                    if (v87 == 1) break;
                    v87 = v99;
                }
            }
            if (v10 == 0) {
                v100 = 0;
                v6 = 138;
                v8 = 3;
            } else {
                v101 = v3 == v10;
                v100 = 0;
                v6 = v101 ^ 7;
                v8 = 4 - v101;
            }
        } else {
            v9 = v7;
            v100 = v11;
        }
        v4 = v4 + 1;
        v3 = v10;
        v5 = v100;
        v7 = v9;
    } while (v4 != v2);
    return;
}
