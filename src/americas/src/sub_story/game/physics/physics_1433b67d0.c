#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1433b67d0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4e060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/physics/physics_144fcb2d0.h"

void sub_1433b67d0(struct s_1433b67d0_0 *a1)
{
    uint64_t v1;

    if (a1->f0x1a_16 != 0) {
        v1 = a1->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_144fb0750(a1->f0x8_64); return;
}

void sub_1433b6800(uint64_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v6, v8, v9, v10, v12, v13, v14;
    uint8_t v2, v7, v11, v16;
    bool v5;
    void *v15;
    uint8_t local_78[63];
    uint8_t local_39[27];
    uint8_t local_1e[14];

    if (a3 - 1 > 1) {
        *(uint64_u *)&local_78[54] = 0x90bec8f0feeef7fb;
        *(uint64_u *)&local_78[48] = 0xf7fbf7edfae6f0f3;
        *(uint8_t *)&local_78[62] = 1;
        v1 = 0;
        v2 = 125;
        do {
            v3 = (uint64_t)local_78 + v1;
            *(uint8_t *)(v3 + 63) = *(uint8_t *)(v3 + 48) + v2;
            v1 = v1 + 1;
            v2 = v2 - 1;
        } while (v1 != 14);
        sub_144fcb2d0(a2, 256, "%sdata/tune/%s.%s", local_39, a1, "zmt", 0xf7fbf7edfae6f0f3);
        if (*(uint8_t *)&local_78[62] == 1) {
            v4 = 0xfffffffffffffff2;
            do {
                *(uint8_t *)(local_78 + v4 + 77) = 0;
                v4 = v4 + 1;
            } while (v4 != 0);
        }
    } else {
        v5 = a3 != 1;
        if (v5) {
            *(uint64_u *)&local_39[17] = 0x7c86b9b9b6b5b6a9;
            *(uint16_u *)&local_39[25] = 334;
            v6 = 0xfffffffffffffff7;
            v7 = 186;
            do {
                v8 = (uint64_t)local_78 + v6;
                *(uint8_t *)(v8 + 99) = *(uint8_t *)(v8 + 89) + v7;
                v6 = v6 + 1;
                v7 = v7 - 1;
            } while (v6 != 0);
            v9 = (uint64_t)local_1e;
        } else {
            *(uint64_u *)&local_78[48] = 0xd9c9d3d3d0cfd0c3;
            *(uint32_u *)&local_78[56] = 0x6b99a3cb;
            *(uint8_t *)&local_78[60] = 1;
            v10 = 0xfffffffffffffff4;
            v11 = 160;
            do {
                v12 = (uint64_t)local_78 + v10;
                *(uint8_t *)(v12 + 73) = *(uint8_t *)(v12 + 60) + v11;
                v10 = v10 + 1;
                v11 = v11 - 1;
            } while (v10 != 0);
            v9 = (uint64_t)&local_78[61];
        }
        sub_144fcb2d0(a2, 256, "%sdata/tune/%s.meta", v9, a1);
        if (v5) {
            if (*(uint8_t *)&local_39[26] != 0) {
                v13 = 10;
                do {
                    *(uint8_t *)(local_78 + v13 + 80) = 0;
                    v13 = v13 + 1;
                } while (v13 != 19);
            }
        } else if (*(uint8_t *)&local_78[60] == 1) {
            v14 = 0xfffffffffffffff4;
            do {
                *(uint8_t *)(local_78 + v14 + 73) = 0;
                v14 = v14 + 1;
            } while (v14 != 0);
        }
    }
    v15 = a2;
    for (;;) {
        v16 = *(uint8_t *)a2;
        a2 = a2 + 1;
        if (v16 == 32) continue;
        if (v16 == 0) {
            *(uint8_t *)v15 = 0;
            return;
        }
        *(uint8_t *)v15 = (uint8_t)(v16 - 65) > 25 ? (uint32_t)v16 : (uint32_t)(v16 | 0x20);
        v15 = v15 + 1;
    }
}

void sub_1433b69b0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v16, v23, v37, v39, v42, v45, v46, v51, v61, v85, v91, v92, v94, v95, v96;
    void *v2, *v10, *v21, *v26, *v27, *v35, *v40, *v47, *v56, *v59, *v63, *v69, *v78, *v79, *v80, *v81,
        *v86, *v90, *v93, *v97, *v98, *v102, *v103;
    int64_t v3, v5, v8, v9, v12, v15, v17, v18, v19, v20, v24, v28;
    struct s_1433b69b0_43 *v7;
    uint32_t v11, v22, v31, v32, v34, v43, v44, v49, v54, v55, v58, v65, v66, v68, v73, v74, v76, v83,
        v84, v88, v89, v100;
    struct s_1433b69b0_46 *v13;
    struct s_1433b69b0_32 *v14, *v29, *v30, *v33, *v36, *v38, *v41, *v48, *v50, *v64, *v67, *v82, *v87,
        *v99, *v101;
    struct s_1433b69b0_49 *v25;
    struct s_1433b69b0_33 *v52;
    struct s_1433b69b0_34 *v53, *v57;
    struct s_1433b69b0_35 *v60;
    struct s_1433b69b0_36 *v62;
    struct s_1433b69b0_37 *v70;
    struct s_1433b69b0_38 *v71;
    struct s_1433b69b0_39 *v72;
    struct s_1433b69b0_40 *v75;
    struct s_1433b69b0_41 *v77;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 >= 257), 1)) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(ptr_u *)(a1 + (v3 << 3) - 8);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = a1 + (v9 << 4);
                            if (*(uint32_u *)(*(uint64_u *)(v10 + 16) + 8) < *(uint32_u *)(*(uint64_u *)(v10 + 8) + 8)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v9 << 3)) = *(uint64_u *)(a1 + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(a1 + (v5 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        v11 = v7->f0x8_32;
                        for (;;) {
                            v12 = (v8 - 1) >> 1;
                            v13 = *(ptr_u *)(a1 + (v12 << 3));
                            if (v13->f0x8_32 >= v11) break;
                            *(ptr_u *)(a1 + (v8 << 3)) = v13;
                            if (v12 < v3) {
                                v8 = v12;
                                break;
                            }
                            v8 = v12;
                        }
                    }
                    *(ptr_u *)(a1 + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = a2 - 8;
                    v14 = *(ptr_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v15 = (uint64_t)a2 - (uint64_t)a1;
                    v16 = v15 >> 3;
                    v17 = v16 - 1;
                    v18 = v17 >> 1;
                    if (v18 < 1) {
                        v19 = 0;
                    } else {
                        v20 = 0;
                        do {
                            v21 = a1 + (v20 << 4);
                            if (*(uint32_u *)(*(uint64_u *)(v21 + 16) + 8) < *(uint32_u *)(*(uint64_u *)(v21 + 8) + 8)) {
                                v19 = (v20 << 1) + 1;
                            } else {
                                v19 = (v20 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v20 << 3)) = *(uint64_u *)(a1 + (v19 << 3));
                            v20 = v19;
                        } while (v20 < v18);
                    }
                    if (((uint8_t)v15 & 8) == 0 && v19 == v18) {
                        *(uint64_u *)(a1 + (v18 << 3)) = *(uint64_u *)(a1 + (v16 << 3) - 8);
                        v19 = v17;
                    }
                    if (v19 < 1) goto continue_b110;
                    v22 = v14->f0x8_32;
                    for (;;) {
                        v23 = v19 - 1;
                        v24 = v23 >> 1;
                        v25 = *(ptr_u *)(a1 + (v24 << 3));
                        if (v25->f0x8_32 >= v22) break;
                        *(ptr_u *)(a1 + (v19 << 3)) = v25;
                        if (v23 <= 1) {
                            v19 = 0;
                            break;
                        }
                        v19 = v24;
                    }
                continue_b110:
                    *(ptr_u *)(a1 + (v19 << 3)) = v14;
                    if (v15 <= 8) {
                        return;
                    }
                }
            }
            v26 = a2 - 8;
            v27 = a1 + (v3 << 3);
            v28 = (int64_t)((uint64_t)v26 - (uint64_t)a1) >> 3;
            if (v28 < 41) {
                v29 = *(ptr_u *)v27;
                v30 = *(ptr_u *)a1;
                v31 = v29->f0x8_32;
                if (v31 >= v30->f0x8_32) {
                    v32 = v31;
                } else {
                    *(ptr_u *)v27 = v30;
                    *(ptr_u *)a1 = v29;
                    v29 = *(ptr_u *)v27;
                    v32 = v29->f0x8_32;
                }
                v33 = *(ptr_u *)v26;
                v34 = v33->f0x8_32;
                if (v34 >= v32) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v26 = v29;
                    *(ptr_u *)v27 = v33;
                    v36 = *(ptr_u *)a1;
                    if (v34 >= v36->f0x8_32) {
                        v35 = v27;
                    } else {
                        *(ptr_u *)v27 = v36;
                        *(ptr_u *)a1 = v33;
                        v35 = v27;
                    }
                }
            } else {
                v37 = v28 + 1;
                v38 = *(ptr_u *)a1;
                v39 = v37 & 0xfffffffffffffff8;
                v40 = a1 + v39;
                v41 = *(ptr_u *)v40;
                v42 = v37 >> 3;
                v43 = v41->f0x8_32;
                if (v43 >= v38->f0x8_32) {
                    v44 = v43;
                } else {
                    *(ptr_u *)a1 = v41;
                    *(ptr_u *)v40 = v38;
                    v41 = *(ptr_u *)v40;
                    v44 = v41->f0x8_32;
                }
                v45 = v42 << 1;
                v46 = v42 << 4;
                v47 = a1 + v46;
                v48 = *(ptr_u *)v47;
                v49 = v48->f0x8_32;
                if (v49 < v44) {
                    *(ptr_u *)v47 = v41;
                    *(ptr_u *)v40 = v48;
                    v50 = *(ptr_u *)a1;
                    if (v49 < v50->f0x8_32) {
                        *(ptr_u *)v40 = v50;
                        *(ptr_u *)a1 = v48;
                    }
                }
                v51 = -v42;
                v52 = *(ptr_u *)(v27 - v39);
                v53 = *(ptr_u *)v27;
                v54 = v53->f0x8_32;
                if (v54 >= v52->f0x8_32) {
                    v55 = v54;
                } else {
                    *(ptr_u *)v27 = v52;
                    *(ptr_u *)(v27 + (v51 << 3)) = v53;
                    v53 = *(ptr_u *)v27;
                    v55 = v53->f0x8_32;
                }
                v56 = v27 + v39;
                v57 = *(ptr_u *)v56;
                v58 = v57->f0x8_32;
                if (v58 < v55) {
                    *(ptr_u *)v56 = v53;
                    *(ptr_u *)v27 = v57;
                    v59 = v27 + (v51 << 3);
                    v60 = *(ptr_u *)v59;
                    if (v58 < v60->f0x8_32) {
                        *(ptr_u *)v27 = v60;
                        *(ptr_u *)v59 = v57;
                    }
                }
                v61 = -v45;
                v62 = *(ptr_u *)(v26 - v46);
                v63 = v26 + (v51 << 3);
                v64 = *(ptr_u *)v63;
                v65 = v64->f0x8_32;
                if (v65 >= v62->f0x8_32) {
                    v66 = v65;
                } else {
                    *(ptr_u *)v63 = v62;
                    *(ptr_u *)(v26 + (v61 << 3)) = v64;
                    v64 = *(ptr_u *)v63;
                    v66 = v64->f0x8_32;
                }
                v67 = *(ptr_u *)v26;
                v68 = v67->f0x8_32;
                if (v68 < v66) {
                    *(ptr_u *)v26 = v64;
                    *(ptr_u *)v63 = v67;
                    v69 = v26 + (v61 << 3);
                    v70 = *(ptr_u *)v69;
                    if (v68 < v70->f0x8_32) {
                        *(ptr_u *)v63 = v70;
                        *(ptr_u *)v69 = v67;
                    }
                }
                v71 = *(ptr_u *)v27;
                v72 = *(ptr_u *)v40;
                v73 = v71->f0x8_32;
                if (v73 >= v72->f0x8_32) {
                    v74 = v73;
                } else {
                    *(ptr_u *)v27 = v72;
                    *(ptr_u *)v40 = v71;
                    v71 = *(ptr_u *)v27;
                    v74 = v71->f0x8_32;
                }
                v75 = *(ptr_u *)v63;
                v76 = v75->f0x8_32;
                if (v76 >= v74) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v63 = v71;
                    *(ptr_u *)v27 = v75;
                    v77 = *(ptr_u *)v40;
                    if (v76 >= v77->f0x8_32) {
                        v35 = v27;
                    } else {
                        *(ptr_u *)v27 = v77;
                        *(ptr_u *)v40 = v75;
                        v35 = v27;
                    }
                }
            }
            while ((uint64_t)v35 > (uint64_t)a1) {
                v78 = v35 - 8;
                if (*(uint32_u *)(*(uint64_u *)v35 + 8) != *(uint32_u *)(*(uint64_u *)v78 + 8)) break;
                v35 = v78;
            }
            v79 = v27 + 8;
            while ((uint64_t)v79 < (uint64_t)a2) {
                if (*(uint32_u *)(*(uint64_u *)v35 + 8) != *(uint32_u *)(*(uint64_u *)v79 + 8)) break;
                v79 = v79 + 8;
            }
            v80 = v79;
            v81 = v35;
            for (;;) {
                if ((uint64_t)v79 < (uint64_t)a2) {
                    v82 = *(ptr_u *)v79;
                    v83 = *(uint32_u *)(*(uint64_u *)v35 + 8);
                    v84 = v82->f0x8_32;
                    if (v83 >= v84) {
                        if (v83 > v84) goto L_b42;
                        if (v79 != v80) {
                            v85 = *(uint64_u *)v80;
                            *(ptr_u *)v80 = v82;
                            *(uint64_u *)v79 = v85;
                        }
                        v80 = v80 + 8;
                    }
                    v79 = v79 + 8;
                    continue;
                }
            L_b42:
                if ((uint64_t)v81 <= (uint64_t)a1) {
                    v86 = v81;
                } else {
                    do {
                        v86 = v81 - 8;
                        v87 = *(ptr_u *)v86;
                        v88 = *(uint32_u *)(*(uint64_u *)v35 + 8);
                        v89 = v87->f0x8_32;
                        if (v89 >= v88) {
                            if (v89 > v88) {
                                v86 = v81;
                                goto L_b52;
                            }
                            v90 = v35 - 8;
                            if (v81 == v35) {
                                v35 = v90;
                            } else {
                                v91 = *(uint64_u *)v90;
                                *(ptr_u *)v90 = v87;
                                *(uint64_u *)v86 = v91;
                                v35 = v90;
                            }
                        }
                        v81 = v86;
                    } while ((uint64_t)v81 > (uint64_t)a1);
                }
            L_b52:
                if (v79 == a2 && v86 == a1) break;
                if (v86 == a1) {
                    v92 = *(uint64_u *)v35;
                    if (v80 != v79) {
                        *(uint64_u *)v35 = *(uint64_u *)v80;
                        *(uint64_u *)v80 = v92;
                        v92 = *(uint64_u *)v35;
                    }
                    *(uint64_u *)v35 = *(uint64_u *)v79;
                    *(uint64_u *)v79 = v92;
                    v79 = v79 + 8;
                    v35 = v35 + 8;
                    v80 = v80 + 8;
                    v81 = v86;
                } else {
                    v81 = v86 - 8;
                    if (v79 == a2) {
                        v93 = v35 - 8;
                        v94 = *(uint64_u *)v93;
                        if (v86 != v35) {
                            v95 = *(uint64_u *)v81;
                            *(uint64_u *)v81 = v94;
                            *(uint64_u *)v93 = v95;
                            v94 = v95;
                        }
                        v80 = v80 - 8;
                        *(uint64_u *)v93 = *(uint64_u *)v80;
                        *(uint64_u *)v80 = v94;
                        v35 = v93;
                    } else {
                        v96 = *(uint64_u *)v79;
                        *(uint64_u *)v79 = *(uint64_u *)v81;
                        *(uint64_u *)v81 = v96;
                        v79 = v79 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v35 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v80))) {
                sub_1433b69b0(a1, v35, a3);
                v2 = a2;
                a1 = v80;
            } else {
                sub_1433b69b0(v80, a2, a3);
                v2 = v35;
                a2 = v35;
                v80 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v80;
    }
    if (a1 == a2) {
        return;
    }
    v97 = a1 + 8;
    if (v97 == a2) {
        return;
    }
    v98 = a1;
    do {
        v99 = *(ptr_u *)(v98 + 8);
        v100 = v99->f0x8_32;
        if (__builtin_expect(!!(v100 >= *(uint32_u *)(*(uint64_u *)a1 + 8)), 0)) {
            v101 = *(ptr_u *)(v97 - 8);
            v102 = v97;
            while (v100 < v101->f0x8_32) {
                *(ptr_u *)v102 = v101;
                v101 = *(ptr_u *)(v102 - 16);
                v102 = v102 - 8;
            }
        } else {
            sub_140301860(a1, v97, v98 + 16);
            v102 = a1;
        }
        v103 = v97 + 8;
        *(ptr_u *)v102 = v99;
        v98 = v97;
        v97 = v103;
    } while (v97 != a2);
    return;
}

void sub_1433b6f30(struct s_1433b6f30_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v4;
    struct s_1433b67d0_0 *v3;

    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a1->f0x0_64 + (v2 << 3));
            if (v3 != NULL) {
                sub_1433b67d0(v3);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 32);
            }
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    v4 = a1->f0x0_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}

void sub_1433b6fa0(uint32_t a1)
{
    struct s_1433b6f30_0 *v1;

    if (a1 == 1) {
        v1 = *(ptr_u *)&g_14875b708;
        if (v1 != NULL) {
            sub_1433b6f30(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
        }
        *(uint64_u *)&g_14875b708 = 0;
    }
    return;
}
