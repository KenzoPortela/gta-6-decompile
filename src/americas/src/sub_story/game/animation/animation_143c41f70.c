#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143c41f70.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/animation/animation_143c42f40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a4b750.h"
#include "americas/src/sub_story/game/renderer/renderer_145a4bc90.h"

void sub_143c41f70(uint64_t a1, struct s_143c41f70_1 *a2, void *a3)
{
    struct s_143c42b60_1 *v1, *v6;
    uint64_t v2, v3, v7, v8, v9, v18, v22, v33, v41, v49, v55, v64, v72, v81, v87, v92, v96, v101, v105;
    struct s_143c41f70_1 *v4, *v5, *v10, *v13, *v24, *v27, *v57;
    struct s_143c41f70_32 *v11, *v12, *v75;
    uint32_t v14, v15, v17, v21, v25, v26, v32, v40, v48, v54, v59, v63, v71, v80, v86, v89, v91, v95,
        v98, v100, v104;
    struct s_145a4bc90_0 *v16, *v19, *v20, *v23, *v47, *v50, *v94, *v97, *v103, *v106;
    void *v28, *v29, *v31, *v36, *v37, *v39, *v45, *v46, *v51, *v53, *v58, *v60, *v62, *v67, *v68, *v70,
        *v74, *v76, *v77, *v79, *v83, *v85;
    struct s_145a4bc90_0 *v30, *v34, *v38, *v42, *v52, *v56, *v61, *v65, *v69, *v73, *v78, *v82;
    struct s_143c42f40_0 *v35;
    bool v43;
    struct s_143c41f70_33 *v44;
    struct s_143c42f40_0 *v66;
    struct s_145a4bc90_0 *v84, *v88;
    struct s_145a4bc90_0 *v90, *v93, *v99, *v102;
    uint64_t local_650;
    uint64_t local_648;
    uint64_t local_640;
    uint64_t local_638;
    uint64_t local_630;
    uint32_t local_628;
    uint8_t local_620[16];
    uint8_t local_610[1488];

    v1 = a3 - 1512;
    local_630 = a1;
    local_648 = (uint64_t)a3;
    local_650 = (uint64_t)a2;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 3) * -6539321973219788139) >> 1) * 1512;
    v4 = (void *)a2 + v3;
    if ((int64_t)v2 < 60481) {
        v5 = a2;
        v6 = v1;
    } else {
        v7 = ((v2 >> 3) * 0xa53fa94fea53fa95 + 1) >> 3;
        v8 = v7 * 1512;
        v5 = (void *)a2 + v8;
        sub_143c42b60(a2, v5, (void *)a2 + v7 * 3024);
        v9 = v7 * 0xfffffffffffffa18;
        a3 = (void *)local_648;
        sub_143c42b60((void *)v4 + v9, v4, (void *)v4 + v8);
        v6 = (void *)v1 + v9;
        sub_143c42b60((void *)v1 + v7 * 0xfffffffffffff430, v6, v1);
        a2 = (struct s_143c41f70_1 *)local_650;
    }
    sub_143c42b60(v5, v4, v6);
    while ((uint64_t)v4 > (uint64_t)a2) {
        v10 = (void *)v4 - 1512;
        if (v4->f0x0_32 != v10->f0x0_32) break;
        v4 = v10;
    }
    v11 = (void *)a2 + 1512 + v3;
    while ((uint64_t)v11 < (uint64_t)a3) {
        if (v4->f0x0_32 != v11->f0x0_32) break;
        v11 = (void *)v11 + 1512;
    }
    v12 = v11;
    v13 = v4;
    for (;;) {
        for (; (uint64_t)v12 < (uint64_t)a3; v12 = (uint64_t)v12 + 1512) {
            v14 = v4->f0x0_32;
            v15 = v12->f0x0_32;
            if (v14 < v15) continue;
            if (v14 > v15) break;
            if (v11 != v12) {
                local_628 = v11->f0x0_32;
                *(ptr_u *)&local_620[8] = local_610;
                *(uint64_u *)local_620 = 2;
                sub_143c42f40(local_620, (void *)v11 + 8);
                v11->f0x0_32 = v12->f0x0_32;
                v16 = (struct s_145a4bc90_0 *)v11->f0x10_64;
                v17 = v11->f0xc_32;
                if (v17 != 0) {
                    v18 = (uint64_t)v17 * 744;
                    do {
                        sub_145a4bc90(v16);
                        v16 = (void *)v16 + 744;
                        v18 = v18 - 744;
                    } while (v18 != 0);
                    v16 = (struct s_145a4bc90_0 *)v11->f0x10_64;
                }
                v19 = (void *)v11 + 24;
                v11->f0xc_32 = 0;
                if (((v16 == NULL) | (v19 == v16)) == 0) {
                    sub_144d9c130(v16);
                }
                v11->f0x10_64 = (uint64_t)v19;
                v11->f0x8_32 = 2;
                sub_143c42f40((void *)v11 + 8, (void *)v12 + 8);
                v12->f0x0_32 = local_628;
                if ((void *)&local_628 != v12) {
                    v20 = (struct s_145a4bc90_0 *)v12->f0x10_64;
                    v21 = v12->f0xc_32;
                    if (v21 != 0) {
                        v22 = (uint64_t)v21 * 744;
                        do {
                            sub_145a4bc90(v20);
                            v20 = (void *)v20 + 744;
                            v22 = v22 - 744;
                        } while (v22 != 0);
                        v20 = (struct s_145a4bc90_0 *)v12->f0x10_64;
                    }
                    v23 = (void *)v12 + 24;
                    v12->f0xc_32 = 0;
                    if (((v20 == NULL) | (v23 == v20)) == 0) {
                        sub_144d9c130(v20);
                    }
                    v12->f0x10_64 = (uint64_t)v23;
                    v12->f0x8_32 = 2;
                    sub_143c42f40((void *)v12 + 8, local_620);
                }
                sub_145a4b960(local_620);
                a3 = (void *)local_648;
                v11 = (void *)v11 + 1512;
                a2 = (struct s_143c41f70_1 *)local_650;
            } else {
                v11 = (void *)v11 + 1512;
            }
        }
        if ((uint64_t)v13 <= (uint64_t)a2) {
            v24 = v13;
        } else {
            do {
                v25 = v4->f0x0_32;
                v24 = (void *)v13 - 1512;
                v26 = v24->f0x0_32;
                if (v26 >= v25) {
                    if (v26 > v25) {
                        v24 = v13;
                        goto L_b57;
                    }
                    v27 = (void *)v4 - 1512;
                    if (v4 == v13) {
                        v4 = v27;
                        goto continue_b38;
                    }
                    local_628 = v27->f0x0_32;
                    *(ptr_u *)&local_620[8] = local_610;
                    *(uint64_u *)local_620 = 2;
                    v28 = (void *)v4 - 1504;
                    local_640 = (uint64_t)v28;
                    sub_143c42f40(local_620, v28);
                    v27->f0x0_32 = v24->f0x0_32;
                    v29 = (void *)v4 - 1496;
                    v30 = *(ptr_u *)v29;
                    v31 = (void *)v4 - 1500;
                    v32 = *(uint32_u *)v31;
                    if (v32 != 0) {
                        v33 = (uint64_t)v32 * 744;
                        do {
                            sub_145a4bc90(v30);
                            v30 = (void *)v30 + 744;
                            v33 = v33 - 744;
                        } while (v33 != 0);
                        v30 = *(ptr_u *)v29;
                    }
                    v34 = (void *)v4 - 1488;
                    *(uint32_u *)v31 = 0;
                    if (((v30 == NULL) | (v34 == v30)) == 0) {
                        sub_144d9c130(v30);
                    }
                    v35 = (struct s_143c42f40_0 *)local_640;
                    *(ptr_u *)v29 = v34;
                    *(uint32_u *)v28 = 2;
                    v36 = (void *)v13 - 1504;
                    sub_143c42f40(v35, v36);
                    v24->f0x0_32 = local_628;
                    if ((void *)local_620 != v36) {
                        v37 = (void *)v13 - 1496;
                        v38 = *(ptr_u *)v37;
                        v39 = (void *)v13 - 1500;
                        v40 = *(uint32_u *)v39;
                        if (v40 != 0) {
                            v41 = (uint64_t)v40 * 744;
                            do {
                                sub_145a4bc90(v38);
                                v38 = (void *)v38 + 744;
                                v41 = v41 - 744;
                            } while (v41 != 0);
                            v38 = *(ptr_u *)v37;
                        }
                        v42 = (void *)v13 - 1488;
                        *(uint32_u *)v39 = 0;
                        if (((v38 == NULL) | (v42 == v38)) == 0) {
                            sub_144d9c130(v38);
                        }
                        *(ptr_u *)v37 = v42;
                        *(uint32_u *)v36 = 2;
                        sub_143c42f40(v36, local_620);
                    }
                    sub_145a4b960(local_620);
                    v4 = v27;
                    a2 = (struct s_143c41f70_1 *)local_650;
                    a3 = (void *)local_648;
                }
            continue_b38:
                v13 = v24;
            } while ((uint64_t)v13 > (uint64_t)a2);
        }
    L_b57:
        v43 = v12 != a3;
        if (!v43 && v24 == a2) {
            v44 = (struct s_143c41f70_33 *)local_630;
            v44->f0x0_64 = (uint64_t)v4;
            v44->f0x8_64 = (uint64_t)v11;
            return;
        }
        if (v24 != a2) {
            v45 = (void *)v24 - 1512;
            local_640 = (uint64_t)v45;
            if (v43) {
                local_628 = v12->f0x0_32;
                *(ptr_u *)&local_620[8] = local_610;
                *(uint64_u *)local_620 = 2;
                sub_143c42f40(local_620, (void *)v12 + 8);
                v46 = (void *)v24 - 1504;
                v12->f0x0_32 = *(uint32_u *)v45;
                if ((void *)v46 != &v12->f0x8_32) {
                    v47 = (struct s_145a4bc90_0 *)v12->f0x10_64;
                    v48 = v12->f0xc_32;
                    if (v48 != 0) {
                        v49 = (uint64_t)v48 * 744;
                        do {
                            sub_145a4bc90(v47);
                            v47 = (void *)v47 + 744;
                            v49 = v49 - 744;
                        } while (v49 != 0);
                        v47 = (struct s_145a4bc90_0 *)v12->f0x10_64;
                    }
                    v50 = (void *)v12 + 24;
                    v12->f0xc_32 = 0;
                    if (((v47 == NULL) | (v50 == v47)) == 0) {
                        sub_144d9c130(v47);
                    }
                    v12->f0x10_64 = (uint64_t)v50;
                    v12->f0x8_32 = 2;
                    sub_143c42f40((void *)v12 + 8, v46);
                }
                a2 = (struct s_143c41f70_1 *)local_650;
                *(uint32_u *)local_640 = local_628;
                if ((void *)local_620 != v46) {
                    v51 = (void *)v24 - 1496;
                    v52 = *(ptr_u *)v51;
                    v53 = (void *)v24 - 1500;
                    v54 = *(uint32_u *)v53;
                    if (v54 != 0) {
                        v55 = (uint64_t)v54 * 744;
                        do {
                            sub_145a4bc90(v52);
                            v52 = (void *)v52 + 744;
                            v55 = v55 - 744;
                        } while (v55 != 0);
                        v52 = *(ptr_u *)v51;
                    }
                    v56 = (void *)v24 - 1488;
                    *(uint32_u *)v53 = 0;
                    if (((v52 == NULL) | (v56 == v52)) == 0) {
                        sub_144d9c130(v52);
                    }
                    *(ptr_u *)v51 = v56;
                    *(uint32_u *)v46 = 2;
                    sub_143c42f40(v46, local_620);
                }
                sub_145a4b960(local_620);
                v12 = (void *)v12 + 1512;
            } else {
                v57 = (void *)v4 - 1512;
                if (v24 != v4) {
                    local_628 = *(uint32_u *)v45;
                    *(ptr_u *)&local_620[8] = local_610;
                    *(uint64_u *)local_620 = 2;
                    v58 = (void *)v24 - 1504;
                    sub_143c42f40(local_620, v58);
                    v59 = v57->f0x0_32;
                    local_638 = (uint64_t)v58;
                    *(uint32_u *)v45 = v59;
                    v60 = (void *)v24 - 1496;
                    v61 = *(ptr_u *)v60;
                    v62 = (void *)v24 - 1500;
                    v63 = *(uint32_u *)v62;
                    if (v63 != 0) {
                        v64 = (uint64_t)v63 * 744;
                        do {
                            sub_145a4bc90(v61);
                            v61 = (void *)v61 + 744;
                            v64 = v64 - 744;
                        } while (v64 != 0);
                        v61 = *(ptr_u *)v60;
                    }
                    v65 = (void *)v24 - 1488;
                    *(uint32_u *)v62 = 0;
                    if (((v61 == NULL) | (v65 == v61)) == 0) {
                        sub_144d9c130(v61);
                    }
                    v66 = (struct s_143c42f40_0 *)local_638;
                    *(ptr_u *)v60 = v65;
                    *(uint32_u *)v58 = 2;
                    v67 = (void *)v4 - 1504;
                    sub_143c42f40(v66, v67);
                    v57->f0x0_32 = local_628;
                    if ((void *)local_620 != v67) {
                        v68 = (void *)v4 - 1496;
                        v69 = *(ptr_u *)v68;
                        v70 = (void *)v4 - 1500;
                        v71 = *(uint32_u *)v70;
                        if (v71 != 0) {
                            v72 = (uint64_t)v71 * 744;
                            do {
                                sub_145a4bc90(v69);
                                v69 = (void *)v69 + 744;
                                v72 = v72 - 744;
                            } while (v72 != 0);
                            v69 = *(ptr_u *)v68;
                        }
                        v73 = (void *)v4 - 1488;
                        *(uint32_u *)v70 = 0;
                        if (((v69 == NULL) | (v73 == v69)) == 0) {
                            sub_144d9c130(v69);
                        }
                        *(ptr_u *)v68 = v73;
                        *(uint32_u *)v67 = 2;
                        sub_143c42f40(v67, local_620);
                    }
                    sub_145a4b960(local_620);
                }
                v74 = (void *)v4 - 1504;
                local_628 = v57->f0x0_32;
                *(ptr_u *)&local_620[8] = local_610;
                *(uint64_u *)local_620 = 2;
                sub_143c42f40(local_620, v74);
                v75 = (void *)v11 - 1512;
                v76 = (void *)v11 - 1504;
                v57->f0x0_32 = v75->f0x0_32;
                if ((void *)v11 != v4) {
                    v77 = (void *)v4 - 1496;
                    v78 = *(ptr_u *)v77;
                    v79 = (void *)v4 - 1500;
                    v80 = *(uint32_u *)v79;
                    if (v80 != 0) {
                        v81 = (uint64_t)v80 * 744;
                        do {
                            sub_145a4bc90(v78);
                            v78 = (void *)v78 + 744;
                            v81 = v81 - 744;
                        } while (v81 != 0);
                        v78 = *(ptr_u *)v77;
                    }
                    v82 = (void *)v4 - 1488;
                    *(uint32_u *)v79 = 0;
                    if (((v78 == NULL) | (v82 == v78)) == 0) {
                        sub_144d9c130(v78);
                    }
                    *(ptr_u *)v77 = v82;
                    *(uint32_u *)v74 = 2;
                    sub_143c42f40(v74, v76);
                }
                a2 = (struct s_143c41f70_1 *)local_650;
                v75->f0x0_32 = local_628;
                if ((void *)local_620 != v76) {
                    v83 = (void *)v11 - 1496;
                    v84 = *(ptr_u *)v83;
                    v85 = (void *)v11 - 1500;
                    v86 = *(uint32_u *)v85;
                    if (v86 != 0) {
                        v87 = (uint64_t)v86 * 744;
                        do {
                            sub_145a4bc90(v84);
                            v84 = (void *)v84 + 744;
                            v87 = v87 - 744;
                        } while (v87 != 0);
                        v84 = *(ptr_u *)v83;
                    }
                    v88 = (void *)v11 - 1488;
                    *(uint32_u *)v85 = 0;
                    if (((v84 == NULL) | (v88 == v84)) == 0) {
                        sub_144d9c130(v84);
                    }
                    *(ptr_u *)v83 = v88;
                    *(uint32_u *)v76 = 2;
                    sub_143c42f40(v76, local_620);
                }
                sub_145a4b960(local_620);
                v11 = v75;
                v4 = v57;
            }
            a3 = (void *)local_648;
            v13 = (struct s_143c41f70_1 *)local_640;
        } else {
            v89 = v4->f0x0_32;
            if (v11 != v12) {
                local_628 = v89;
                *(ptr_u *)&local_620[8] = local_610;
                *(uint64_u *)local_620 = 2;
                sub_143c42f40(local_620, (void *)v4 + 8);
                v4->f0x0_32 = v11->f0x0_32;
                if ((void *)v11 != v4) {
                    v90 = (struct s_145a4bc90_0 *)v4->f0x10_64;
                    v91 = v4->f0xc_32;
                    if (v91 != 0) {
                        v92 = (uint64_t)v91 * 744;
                        do {
                            sub_145a4bc90(v90);
                            v90 = (void *)v90 + 744;
                            v92 = v92 - 744;
                        } while (v92 != 0);
                        v90 = (struct s_145a4bc90_0 *)v4->f0x10_64;
                    }
                    v93 = (void *)v4 + 24;
                    v4->f0xc_32 = 0;
                    if (((v90 == NULL) | (v93 == v90)) == 0) {
                        sub_144d9c130(v90);
                    }
                    v4->f0x10_64 = (uint64_t)v93;
                    v4->f0x8_32 = 2;
                    sub_143c42f40((void *)v4 + 8, (void *)v11 + 8);
                }
                v11->f0x0_32 = local_628;
                if ((void *)&local_628 != v11) {
                    v94 = (struct s_145a4bc90_0 *)v11->f0x10_64;
                    v95 = v11->f0xc_32;
                    if (v95 != 0) {
                        v96 = (uint64_t)v95 * 744;
                        do {
                            sub_145a4bc90(v94);
                            v94 = (void *)v94 + 744;
                            v96 = v96 - 744;
                        } while (v96 != 0);
                        v94 = (struct s_145a4bc90_0 *)v11->f0x10_64;
                    }
                    v97 = (void *)v11 + 24;
                    v11->f0xc_32 = 0;
                    if (((v94 == NULL) | (v97 == v94)) == 0) {
                        sub_144d9c130(v94);
                    }
                    v11->f0x10_64 = (uint64_t)v97;
                    v11->f0x8_32 = 2;
                    sub_143c42f40((void *)v11 + 8, local_620);
                }
                sub_145a4b960(local_620);
                v98 = v4->f0x0_32;
            } else {
                v98 = v89;
            }
            local_628 = v98;
            *(ptr_u *)&local_620[8] = local_610;
            *(uint64_u *)local_620 = 2;
            sub_143c42f40(local_620, (void *)v4 + 8);
            v4->f0x0_32 = v12->f0x0_32;
            if ((void *)v12 != v4) {
                v99 = (struct s_145a4bc90_0 *)v4->f0x10_64;
                v100 = v4->f0xc_32;
                if (v100 != 0) {
                    v101 = (uint64_t)v100 * 744;
                    do {
                        sub_145a4bc90(v99);
                        v99 = (void *)v99 + 744;
                        v101 = v101 - 744;
                    } while (v101 != 0);
                    v99 = (struct s_145a4bc90_0 *)v4->f0x10_64;
                }
                v102 = (void *)v4 + 24;
                v4->f0xc_32 = 0;
                if (((v99 == NULL) | (v102 == v99)) == 0) {
                    sub_144d9c130(v99);
                }
                v4->f0x10_64 = (uint64_t)v102;
                v4->f0x8_32 = 2;
                sub_143c42f40((void *)v4 + 8, (void *)v12 + 8);
            }
            v13 = (struct s_143c41f70_1 *)local_650;
            v12->f0x0_32 = local_628;
            if ((void *)&local_628 != v12) {
                v103 = (struct s_145a4bc90_0 *)v12->f0x10_64;
                v104 = v12->f0xc_32;
                if (v104 != 0) {
                    v105 = (uint64_t)v104 * 744;
                    do {
                        sub_145a4bc90(v103);
                        v103 = (void *)v103 + 744;
                        v105 = v105 - 744;
                    } while (v105 != 0);
                    v103 = (struct s_145a4bc90_0 *)v12->f0x10_64;
                }
                v106 = (void *)v12 + 24;
                v12->f0xc_32 = 0;
                if (((v103 == NULL) | (v106 == v103)) == 0) {
                    sub_144d9c130(v103);
                }
                v12->f0x10_64 = (uint64_t)v106;
                v12->f0x8_32 = 2;
                sub_143c42f40((void *)v12 + 8, local_620);
            }
            v11 = (void *)v11 + 1512;
            sub_145a4b960(local_620);
            v12 = (void *)v12 + 1512;
            a3 = (void *)local_648;
            v4 = (void *)v4 + 1512;
            a2 = v13;
        }
    }
}

void sub_143c42b60(struct s_143c42b60_0 *a1, struct s_143c42b60_1 *a2, struct s_143c42b60_2 *a3)
{
    uint32_t v1, v3, v7, v10, v11, v13, v17, v20, v24, v28;
    struct s_145a4bc90_0 *v2, *v5, *v16, *v19, *v23, *v26;
    uint64_t v4, v8, v14, v18, v25, v29;
    struct s_145a4bc90_0 *v6, *v9;
    struct s_145a4bc90_0 *v12, *v15;
    struct s_143c42b60_32 *v21, *v22;
    struct s_145a4bc90_0 *v27, *v30;
    uint64_t local_630;
    uint32_t local_628;
    uint8_t local_620[16];
    uint8_t local_610[1488];

    v1 = a2->f0x0_32;
    if (v1 < a1->f0x0_32) {
        local_628 = v1;
        *(ptr_u *)&local_620[8] = local_610;
        *(uint64_u *)local_620 = 2;
        sub_143c42f40(local_620, (void *)a2 + 8);
        a2->f0x0_32 = a1->f0x0_32;
        if ((void *)a1 != a2) {
            v2 = (struct s_145a4bc90_0 *)a2->f0x10_64;
            v3 = a2->f0xc_32;
            if (v3 != 0) {
                v4 = (uint64_t)v3 * 744;
                do {
                    sub_145a4bc90(v2);
                    v2 = (void *)v2 + 744;
                    v4 = v4 - 744;
                } while (v4 != 0);
                v2 = (struct s_145a4bc90_0 *)a2->f0x10_64;
            }
            v5 = (void *)a2 + 24;
            a2->f0xc_32 = 0;
            if (((v2 == NULL) | (v5 == v2)) == 0) {
                sub_144d9c130(v2);
            }
            a2->f0x10_64 = (uint64_t)v5;
            a2->f0x8_32 = 2;
            sub_143c42f40((void *)a2 + 8, (void *)a1 + 8);
        }
        a1->f0x0_32 = local_628;
        if ((void *)&local_628 != a1) {
            v6 = (struct s_145a4bc90_0 *)a1->f0x10_64;
            v7 = a1->f0xc_32;
            if (v7 != 0) {
                v8 = (uint64_t)v7 * 744;
                do {
                    sub_145a4bc90(v6);
                    v6 = (void *)v6 + 744;
                    v8 = v8 - 744;
                } while (v8 != 0);
                v6 = (struct s_145a4bc90_0 *)a1->f0x10_64;
            }
            v9 = (void *)a1 + 24;
            a1->f0xc_32 = 0;
            if (((v6 == NULL) | (v9 == v6)) == 0) {
                sub_144d9c130(v6);
            }
            a1->f0x10_64 = (uint64_t)v9;
            a1->f0x8_32 = 2;
            sub_143c42f40((void *)a1 + 8, local_620);
        }
        sub_145a4b960(local_620);
        v10 = a2->f0x0_32;
    } else {
        v10 = v1;
    }
    v11 = a3->f0x0_32;
    if (v11 >= v10) {
        return;
    }
    local_630 = (uint64_t)a1;
    local_628 = v11;
    *(ptr_u *)&local_620[8] = local_610;
    *(uint64_u *)local_620 = 2;
    sub_143c42f40(local_620, (void *)a3 + 8);
    a3->f0x0_32 = a2->f0x0_32;
    if ((void *)a2 != a3) {
        v12 = (struct s_145a4bc90_0 *)a3->f0x10_64;
        v13 = a3->f0xc_32;
        if (v13 != 0) {
            v14 = (uint64_t)v13 * 744;
            do {
                sub_145a4bc90(v12);
                v12 = (void *)v12 + 744;
                v14 = v14 - 744;
            } while (v14 != 0);
            v12 = (struct s_145a4bc90_0 *)a3->f0x10_64;
        }
        v15 = (void *)a3 + 24;
        a3->f0xc_32 = 0;
        if (((v12 == NULL) | (v15 == v12)) == 0) {
            sub_144d9c130(v12);
        }
        a3->f0x10_64 = (uint64_t)v15;
        a3->f0x8_32 = 2;
        sub_143c42f40((void *)a3 + 8, (void *)a2 + 8);
    }
    a2->f0x0_32 = local_628;
    if ((void *)&local_628 != a2) {
        v16 = (struct s_145a4bc90_0 *)a2->f0x10_64;
        v17 = a2->f0xc_32;
        if (v17 != 0) {
            v18 = (uint64_t)v17 * 744;
            do {
                sub_145a4bc90(v16);
                v16 = (void *)v16 + 744;
                v18 = v18 - 744;
            } while (v18 != 0);
            v16 = (struct s_145a4bc90_0 *)a2->f0x10_64;
        }
        v19 = (void *)a2 + 24;
        a2->f0xc_32 = 0;
        if (((v16 == NULL) | (v19 == v16)) == 0) {
            sub_144d9c130(v16);
        }
        a2->f0x10_64 = (uint64_t)v19;
        a2->f0x8_32 = 2;
        sub_143c42f40((void *)a2 + 8, local_620);
    }
    sub_145a4b960(local_620);
    v20 = a2->f0x0_32;
    if (v20 >= *(uint32_u *)local_630) {
        return;
    }
    local_628 = v20;
    *(ptr_u *)&local_620[8] = local_610;
    *(uint64_u *)local_620 = 2;
    sub_143c42f40(local_620, (void *)a2 + 8);
    v21 = (struct s_143c42b60_32 *)local_630;
    a2->f0x0_32 = v21->f0x0_32;
    if ((void *)v21 == a2) {
        v22 = v21;
    } else {
        v23 = (struct s_145a4bc90_0 *)a2->f0x10_64;
        v24 = a2->f0xc_32;
        if (v24 != 0) {
            v25 = (uint64_t)v24 * 744;
            do {
                sub_145a4bc90(v23);
                v23 = (void *)v23 + 744;
                v25 = v25 - 744;
            } while (v25 != 0);
            v23 = (struct s_145a4bc90_0 *)a2->f0x10_64;
        }
        v26 = (void *)a2 + 24;
        a2->f0xc_32 = 0;
        if (((v23 == NULL) | (v26 == v23)) == 0) {
            sub_144d9c130(v23);
        }
        a2->f0x10_64 = (uint64_t)v26;
        a2->f0x8_32 = 2;
        sub_143c42f40((void *)a2 + 8, (void *)v21 + 8);
        v22 = (struct s_143c42b60_32 *)local_630;
    }
    v22->f0x0_32 = local_628;
    if ((void *)&local_628 == v22) {
        sub_145a4b960(local_620);
        return;
    }
    v27 = (struct s_145a4bc90_0 *)v22->f0x10_64;
    v28 = v22->f0xc_32;
    if (v28 != 0) {
        v29 = (uint64_t)v28 * 744;
        do {
            sub_145a4bc90(v27);
            v27 = (void *)v27 + 744;
            v29 = v29 - 744;
        } while (v29 != 0);
        v22 = (struct s_143c42b60_32 *)local_630;
        v27 = (struct s_145a4bc90_0 *)v22->f0x10_64;
    }
    v30 = (void *)v22 + 24;
    v22->f0xc_32 = 0;
    if (((v27 == NULL) | (v30 == v27)) == 0) {
        sub_144d9c130(v27);
        v22 = (struct s_143c42b60_32 *)local_630;
    }
    v22->f0x10_64 = (uint64_t)v30;
    v22->f0x8_32 = 2;
    sub_143c42f40((void *)v21 + 8, local_620);
    sub_145a4b960(local_620);
    return;
}
