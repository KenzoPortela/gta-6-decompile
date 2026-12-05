#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403b1680.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140031d50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd11e0.h"
#include "unsorted/144e33280.h"
#include "unsorted/144ee1290.h"
#include "unsorted/145026bd0.h"
#include "unsorted/14534d620.h"

uint64_t sub_1403b1680(struct s_1403b1680_0 *a1, struct s_1403b1680_1 *a2, uint8_t a3, uint32_t a4, uint8_t a5, uint8_t a6, uint64_t a7)
{
    uint64_t v1, v2, v6, v7, v8, v9, v14, v20, v24, v27, v33, v35, v39, v46, v49, v50, v51, v52, v53,
        v54, v56, v57, v59, v61, v62, v64, v66, v68, v78, v84, v86, v90, v97, v99, v100, v101, v102, v103,
        v104, v106, v107, v109, v111, v112, v117, v119;
    uint32_t v3, v4, v11, v13, v16, v17, v29, v30, v31, v32, v34, v41, v60, v63, v71, v74, v75, v76, v79,
        v81, v82, v83, v85, v92, v110, v113, v123;
    uint8_t v5, v10, v26, v47, v72, v115;
    struct s_1403b1680_33 *v12;
    struct s_1403b1680_39 *v15;
    void *v18, *v28, *v40, *v42, *v48, *v80, *v91, *v93, *v98, *v114, *v121, *v122;
    struct s_1403b1680_1 *v19;
    struct s_1403b1680_35 *v21;
    struct s_1403b1680_36 *v22, *v69;
    struct s_1403b1680_37 *v23;
    struct s_1403b1680_38 *v25;
    v256_t v36, v37, v38, v43, v44, v45, v87, v88, v89, v94, v95, v96, v125;
    uint16_t v55, v58, v105, v108, v120;
    struct s_1403b1680_40 *v65;
    struct s_1403b1680_41 *v67;
    struct s_1403b1680_42 *v70;
    bool v73;
    struct s_1403b1680_43 *v77;
    int32_t v116;
    struct s_1403b1680_32 *v118;
    uint128_t v124;
    uint32_t local_2dc;
    uint32_t local_2d8;
    uint32_t local_2d4;
    uint64_t local_2d0;
    uint64_t local_2c8;
    uint64_t local_2c0;
    uint8_t local_2b8[32];
    uint64_t local_290;
    uint8_t local_288[64];
    uint8_t local_248[520];

    v1 = VCALL(a2, 21)(a2);
    if (v1 != 0) {
        v2 = a7;
        v3 = a1->f0x30_32;
        v4 = a1->f0x34_32;
        local_2dc = a4;
        v5 = a5;
        local_290 = v1;
        local_2d0 = (uint64_t)&a1->f0x28_64;
        local_2c8 = (uint64_t)&a1->f0x38_64;
        *(uint64_u *)local_2b8 = v2;
        v6 = a1->f0x28_64;
        a1->f0x30_64 = 0xffffffff00000000;
        a1->f0x38_64 = 0;
        a1->f0x40_64 = 0xffffffff00000000;
        *(uint128_u *)&a1->f0x20_64 = 0;
        local_2d8 = v4;
        local_2d4 = v3;
        v7 = a1->f0x4_32;
        v8 = a1->f0x8_64;
        local_2c0 = v6;
        v9 = v7 << 3;
        memcpy(local_248, v8, v9);
        memset(v8, 0, v9);
        memset(a1->f0x18_64, 0, (uint64_t)a1->f0x14_32 << 3);
        *(uint128_t *)local_288 = *(uint128_u *)&a1->f0x48_64;
        a1->f0x48_64 = 0;
        a1->f0x50_64 = 0xffffffff00000000;
        a1->f0x88_64 = 0;
        a1->f0x90_64 = 0xffffffff00000000;
        *(uint128_t *)&local_288[16] = *(uint128_u *)&a1->f0x58_64;
        a1->f0x58_64 = 0;
        a1->f0x60_64 = 0xffffffff00000000;
        a1->f0x98_64 = 0;
        a1->f0xa0_64 = 0xffffffff00000000;
        *(uint128_t *)&local_288[32] = *(uint128_u *)&a1->f0x68_64;
        a1->f0x68_64 = 0;
        a1->f0x70_64 = 0xffffffff00000000;
        a1->f0xa8_64 = 0;
        a1->f0xb0_64 = 0xffffffff00000000;
        *(uint128_t *)&local_288[48] = *(uint128_u *)&a1->f0x78_64;
        a1->f0x78_64 = 0;
        a1->f0x80_64 = 0xffffffff00000000;
        a1->f0xb8_64 = 0;
        a1->f0xc0_64 = 0xffffffff00000000;
        v10 = a2->f0x30_8;
        if (v10 != 3) {
            v11 = local_2dc;
            if (v10 != 4) {
                return v10;
            }
            v12 = (struct s_1403b1680_33 *)sub_144dd11e0(a2->f0x9c_32);
            if (v12 != NULL) {
                v13 = v12->f0x27c_32;
                v14 = (uint64_t)v13 & 0x1ffff;
                if (v14 != 0x1ffff) {
                    v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
                    if (v15 != NULL) {
                        v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                        if (((v16 >> 17) & 0x3ff) == v13 >> 22) {
                            v17 = v15->f0x30_32;
                            if ((v16 & v17) == v17) {
                                v18 = (void *)v15->f0x0_64;
                                if (v18 != NULL) {
                                    v19 = v18 + (uint32_t)v14 * v15->f0x8_32;
                                    if (v19->f0x30_8 == 3) {
                                        a2 = v19;
                                        goto L_b48;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v20 = a7;
            a1->f0xcc_8 = a3;
            if (v20 == 0) {
                v21 = *(ptr_u *)(class_1462e6510__vf36((struct class_1462e6510 *)a2) + 128);
                if (v21 == NULL) {
                    *(uint64_u *)local_2b8 = 0;
                } else {
                    *(uint64_u *)local_2b8 = v21->f0x40_64;
                }
            }
            v22 = (struct s_1403b1680_36 *)a2->f0x28_64;
            v23 = (struct s_1403b1680_37 *)VCALL(v22, 36)(v22);
            if (v23 == NULL) {
                return (uint64_t)v23;
            }
            v24 = sub_144ee1290();
            v25 = (struct s_1403b1680_38 *)v23->f0xa8_64;
            v26 = a1->f0xc8_32 == (uint32_t)v24 - 1;
            if (v25 == NULL) {
                v27 = 0;
            } else {
                v27 = v25->f0x28_64;
            }
            a1->f0x20_64 = v27;
            v28 = (void *)v23->f0xb0_64;
            v29 = v23->f0x1c_32;
            v30 = a1->f0x4_32;
            v31 = ((v23->f0x3d_8 & 4) | a3) != 0 ? (a3 < 3 ? (uint32_t)a3 : 3) : 1;
            v32 = *(uint32_u *)((void *)v23 + ((uint64_t)v31 << 2) + 184);
            if (v29 != v30) {
                if (v29 > v30 && a1->f0x0_32 < v29) {
                    v33 = sub_144d9c140(2, (uint64_t)v29 << 3);
                    v34 = a1->f0x4_32;
                    if (v34 != 0) {
                        v35 = a1->f0x8_64;
                        if (v34 != 16) {
                            memcpy(v33, v35, (uint64_t)v34 << 3);
                        } else {
                            v36 = *(v256_u *)v35;
                            v37 = *(v256_u *)(v35 + 32);
                            v38 = *(v256_u *)(v35 + 64);
                            *(v256_u *)(v33 + 96) = *(v256_u *)(v35 + 96);
                            *(v256_u *)(v33 + 64) = v38;
                            *(v256_u *)(v33 + 32) = v37;
                            *(v256_u *)v33 = v36;
                        }
                    }
                    v39 = a1->f0x8_64;
                    if (v39 != 0) {
                        sub_144d9c130(v39);
                    }
                    a1->f0x8_64 = v33;
                    a1->f0x0_32 = v29;
                }
                a1->f0x4_32 = v29;
                if (a1->f0x14_32 < v29) {
                    if (a1->f0x10_32 < v29) {
                        v40 = (void *)sub_144d9c140(2, (uint64_t)v29 << 3);
                        v41 = a1->f0x14_32;
                        if (v41 != 0) {
                            v42 = (void *)a1->f0x18_64;
                            if (v41 != 16) {
                                memcpy(v40, v42, (uint64_t)v41 << 3);
                            } else {
                                v43 = *(v256_u *)v42;
                                v44 = *(v256_u *)(v42 + 32);
                                v45 = *(v256_u *)(v42 + 64);
                                *(v256_u *)(v40 + 96) = *(v256_u *)(v42 + 96);
                                *(v256_u *)(v40 + 64) = v45;
                                *(v256_u *)(v40 + 32) = v44;
                                *(v256_u *)v40 = v43;
                            }
                        }
                        v46 = a1->f0x18_64;
                        if (v46 != 0) {
                            sub_144d9c130(v46);
                        }
                        a1->f0x18_64 = (uint64_t)v40;
                        a1->f0x10_32 = v29;
                    }
                }
                a1->f0x14_32 = v29;
                v47 = 0;
            } else {
                v47 = v26 & (v5 ^ 1);
            }
            sub_14534d620(local_2d0, *(uint64_u *)local_2b8, v28, v32, 0);
            if (v29 != 0) {
                v48 = (void *)v23->f0xa0_64;
                v49 = 0;
                do {
                    v50 = a1->f0x8_64;
                    if ((uint8_t)v31 == 0) {
                        v51 = v49 << 3;
                        *(uint16_u *)(v50 + v51) = *(uint16_u *)(v23->f0xa0_64 + v51);
                        v52 = v49 << 3;
                        *(uint16_u *)(v50 + v52 + 2) = *(uint16_u *)(v23->f0xa0_64 + v52 + 2);
                    } else {
                        v53 = v50 + (v49 << 3);
                        *(uint16_u *)v53 = 0xffff;
                        if ((uint8_t)v31 < 2) {
                            v54 = v49 << 3;
                            *(uint16_u *)(v50 + v54 + 2) = *(uint16_u *)(v23->f0xa0_64 + v54 + 2);
                            v55 = *(uint16_u *)(v23->f0xa0_64 + (v49 << 3) + 4);
                            goto continue_b36;
                        }
                        *(uint16_u *)(v53 + 2) = 0xffff;
                        if ((uint8_t)v31 == 3) {
                            v55 = 0xffff;
                            goto continue_b36;
                        }
                    }
                    v55 = *(uint16_u *)(v23->f0xa0_64 + (v49 << 3) + 4);
                continue_b36:
                    v56 = v49 << 3;
                    v57 = v50 + v56;
                    *(uint16_u *)(v57 + 4) = v55;
                    v58 = *(uint16_u *)(v48 + v56 + 6);
                    *(uint16_u *)(v57 + 6) = v58;
                    v49 = v49 + 1;
                } while (v29 != v49);
            }
            v59 = local_2c0;
            a1->f0xc8_32 = v11;
            v60 = local_2d4;
            if ((v47 & (v59 != 0)) != 1 || v60 != a1->f0x30_32) {
                *(uint128_u *)local_2c8 = *(uint128_u *)local_2d0;
                v61 = a1->f0x8_64;
                v62 = (uint64_t)v29 << 3;
            } else {
                a1->f0x38_64 = v59;
                v63 = local_2d8;
                a1->f0x40_32 = v60;
                a1->f0x44_32 = v63;
                v61 = (uint64_t)local_248;
                v62 = (uint64_t)v29 << 3;
            }
            v23 = (struct s_1403b1680_37 *)memcpy(a1->f0x18_64, v61, v62);
            return (uint64_t)v23;
        }
    L_b48:
        v64 = a7;
        a1->f0xcc_8 = a3;
        if (v64 == 0) {
            v65 = (struct s_1403b1680_40 *)class_1462e6510__vf36((struct class_1462e6510 *)a2);
            if (v65 == NULL) {
                v66 = local_290;
                *(uint64_u *)local_2b8 = v66;
            } else {
                v67 = (struct s_1403b1680_41 *)v65->f0x80_64;
                if (v67 == NULL) {
                    *(uint64_u *)local_2b8 = 0;
                } else {
                    v68 = v67->f0x40_64;
                    *(uint64_u *)local_2b8 = v68;
                }
            }
        }
        v69 = (struct s_1403b1680_36 *)a2->f0x28_64;
        v70 = (struct s_1403b1680_42 *)VCALL(v69, 35)(v69);
        v71 = a1->f0xc8_32;
        v72 = (v5 ^ 1) & (v71 == (uint32_t)sub_144ee1290() - 1);
        v73 = v70 == NULL;
        if (v73) {
            if (a6 == 0) {
                return 1;
            }
            v74 = 1;
            v75 = local_2dc;
        } else {
            v76 = local_2dc;
            if (((a1->f0xcc_8 > 3) & (uint8_t)(((uint32_t)v69->f0xac8_16 & 0x40) >> 6)) != 0) {
                a1->f0xcc_8 = 4;
            } else if ((v70->f0x3d_8 & 1) != 0) {
                a1->f0xcc_8 = 4;
            } else {
                v77 = (struct s_1403b1680_43 *)v70->f0xa8_64;
                if (v77 == NULL) {
                    v78 = 0;
                } else {
                    v78 = v77->f0x28_64;
                }
                a1->f0x20_64 = v78;
                v79 = ((v70->f0x3d_8 & 4) | a3) != 0 ? (a3 < 3 ? (uint32_t)a3 : 3) : 1;
                a1->f0xcc_8 = v79;
                v80 = (void *)v70->f0xb0_64;
                v81 = *(uint32_u *)((void *)v70 + ((uint64_t)v79 << 2) + 184);
                v82 = v70->f0x1c_32;
                v83 = a1->f0x4_32;
                if (v82 != v83) {
                    if (v82 > v83 && a1->f0x0_32 < v82) {
                        v84 = sub_144d9c140(2, (uint64_t)v82 << 3);
                        v85 = a1->f0x4_32;
                        if (v85 != 0) {
                            v86 = a1->f0x8_64;
                            if (v85 != 16) {
                                memcpy(v84, v86, (uint64_t)v85 << 3);
                            } else {
                                v87 = *(v256_u *)v86;
                                v88 = *(v256_u *)(v86 + 32);
                                v89 = *(v256_u *)(v86 + 64);
                                *(v256_u *)(v84 + 96) = *(v256_u *)(v86 + 96);
                                *(v256_u *)(v84 + 64) = v89;
                                *(v256_u *)(v84 + 32) = v88;
                                *(v256_u *)v84 = v87;
                            }
                        }
                        v90 = a1->f0x8_64;
                        if (v90 != 0) {
                            sub_144d9c130(v90);
                        }
                        a1->f0x8_64 = v84;
                        a1->f0x0_32 = v82;
                    }
                    a1->f0x4_32 = v82;
                    if (a1->f0x14_32 < v82) {
                        if (a1->f0x10_32 < v82) {
                            v91 = (void *)sub_144d9c140(2, (uint64_t)v82 << 3);
                            v92 = a1->f0x14_32;
                            if (v92 != 0) {
                                v93 = (void *)a1->f0x18_64;
                                if (v92 != 16) {
                                    memcpy(v91, v93, (uint64_t)v92 << 3);
                                } else {
                                    v94 = *(v256_u *)v93;
                                    v95 = *(v256_u *)(v93 + 32);
                                    v96 = *(v256_u *)(v93 + 64);
                                    *(v256_u *)(v91 + 96) = *(v256_u *)(v93 + 96);
                                    *(v256_u *)(v91 + 64) = v96;
                                    *(v256_u *)(v91 + 32) = v95;
                                    *(v256_u *)v91 = v94;
                                }
                            }
                            v97 = a1->f0x18_64;
                            if (v97 != 0) {
                                sub_144d9c130(v97);
                            }
                            a1->f0x18_64 = (uint64_t)v91;
                            a1->f0x10_32 = v82;
                        }
                    }
                    a1->f0x14_32 = v82;
                    v72 = 0;
                }
                sub_14534d620(local_2d0, *(uint64_u *)local_2b8, v80, v81, 0);
                if (v82 != 0) {
                    v98 = (void *)v70->f0xa0_64;
                    v99 = 0;
                    do {
                        v100 = a1->f0x8_64;
                        if ((uint8_t)v79 == 0) {
                            v101 = v99 << 3;
                            *(uint16_u *)(v100 + v101) = *(uint16_u *)(v70->f0xa0_64 + v101);
                            v102 = v99 << 3;
                            *(uint16_u *)(v100 + v102 + 2) = *(uint16_u *)(v70->f0xa0_64 + v102 + 2);
                        } else {
                            v103 = v100 + (v99 << 3);
                            *(uint16_u *)v103 = 0xffff;
                            if ((uint8_t)v79 < 2) {
                                v104 = v99 << 3;
                                *(uint16_u *)(v100 + v104 + 2) = *(uint16_u *)(v70->f0xa0_64 + v104 + 2);
                                v105 = *(uint16_u *)(v70->f0xa0_64 + (v99 << 3) + 4);
                                goto continue_b85;
                            }
                            *(uint16_u *)(v103 + 2) = 0xffff;
                            if ((uint8_t)v79 == 3) {
                                v105 = 0xffff;
                                goto continue_b85;
                            }
                        }
                        v105 = *(uint16_u *)(v70->f0xa0_64 + (v99 << 3) + 4);
                    continue_b85:
                        v106 = v99 << 3;
                        v107 = v100 + v106;
                        *(uint16_u *)(v107 + 4) = v105;
                        v108 = *(uint16_u *)(v98 + v106 + 6);
                        *(uint16_u *)(v107 + 6) = v108;
                        v99 = v99 + 1;
                    } while (v82 != v99);
                }
                v109 = local_2c0;
                a1->f0xc8_32 = v76;
                v110 = local_2d4;
                if (((v109 != 0) & v72) != 1 || v110 != a1->f0x30_32) {
                    *(uint128_u *)local_2c8 = *(uint128_u *)local_2d0;
                    v111 = a1->f0x8_64;
                    v112 = (uint64_t)v82 << 3;
                } else {
                    a1->f0x38_64 = v109;
                    v113 = local_2d8;
                    a1->f0x40_32 = v110;
                    a1->f0x44_32 = v113;
                    v111 = (uint64_t)local_248;
                    v112 = (uint64_t)v82 << 3;
                }
                v114 = (void *)memcpy(a1->f0x18_64, v111, v112);
                v115 = a6;
                if (v115 == 0) {
                    return ((uint64_t)v114 & 0xffffffffffffff00) | v115;
                }
            }
            v116 = v70->f0x198_32;
            if (v116 < 1) {
                return (uint32_t)v116;
            }
            v74 = v116;
            v75 = v76;
        }
        v117 = 0;
        v118 = (void *)a1 + 72;
        v119 = (uint64_t)local_288;
        for (;;) {
            if (v73) {
                v120 = 0;
                v121 = NULL;
            } else {
                v122 = *(ptr_u *)((void *)v70 + (v117 << 3) + 376);
                if (v122 == NULL) {
                    v120 = 0;
                    v121 = NULL;
                } else {
                    v120 = *(uint16_u *)v122;
                    v121 = v122 + 2;
                }
            }
            v23 = (struct s_1403b1680_37 *)sub_144e33280(*(uint64_u *)local_2b8, v118, 1, v121, v120);
            a1->f0xc8_32 = v75;
            if (v72 != 0 && *(uint64_u *)v119 != 0) {
                v123 = *(uint32_u *)(v119 + 8);
                if (v123 == v118->f0x8_32) {
                    v124 = *(uint128_u *)v119;
                    v23 = (struct s_1403b1680_37 *)(uint64_t)v123;
                    goto continue_b102;
                }
                v23 = (struct s_1403b1680_37 *)(uint64_t)v123;
            }
            v124 = *(uint128_u *)v118;
        continue_b102:
            *(uint128_u *)((void *)v118 + 64) = v124;
            v117 = v117 + 1;
            if (v74 == v117) {
                return (uint64_t)v23;
            }
            v118 = (void *)v118 + 16;
            v119 = v119 + 16;
        }
    }
    *(v256_u *)&a1->f0x28_64 = v256(0xffffffff00000000, 0x0, 0xffffffff00000000, 0x0);
    *(v256_u *)local_2b8 = v256(0xffffffff00000000, 0x0, 0xffffffff00000000, 0x0);
    memset(a1->f0x8_64, 0, (uint64_t)a1->f0x4_32 << 3);
    v23 = (struct s_1403b1680_37 *)memset(a1->f0x18_64, 0, (uint64_t)a1->f0x14_32 << 3);
    v125 = *(v256_u *)local_2b8;
    *(v256_u *)&a1->f0x48_64 = v125;
    *(v256_u *)&a1->f0x88_64 = v125;
    *(v256_u *)&a1->f0x68_64 = v125;
    *(v256_u *)&a1->f0xa8_64 = v125;
    a1->f0xc8_32 = 0;
    return (uint64_t)v23;
}
