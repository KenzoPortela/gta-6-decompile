#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140cad3d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014c20.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400686d0.h"
#include "unsorted/1400725c0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f70b0.h"
#include "unsorted/140114490.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/14019bd30.h"
#include "unsorted/1401ad270.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1401e76d0.h"
#include "unsorted/140253860.h"
#include "unsorted/1402713e0.h"
#include "unsorted/14034ba60.h"
#include "unsorted/1403e4590.h"
#include "unsorted/1404c0030.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/1407e7cc0.h"
#include "unsorted/140b7da00.h"
#include "unsorted/141202150.h"
#include "unsorted/141729080.h"
#include "unsorted/141729450.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e24670.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144e92640.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f02c90.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144fbfe40.h"
#include "unsorted/144fc0450.h"
#include "unsorted/144fe0120.h"
#include "unsorted/1451d0230.h"
#include "unsorted/1452617d0.h"
#include "unsorted/145310cd0.h"
#include "unsorted/1453e2820.h"
#include "unsorted/145647140.h"

void sub_140cad3d0(void)
{
    uint64_t v1, v8, v10;
    uint32_t v2, v19;
    struct s_141729450_0 *v3;
    uint128_t v4, v6, v13, v14, v15, v16, v17;
    struct s_1407e7cc0_0 *v5;
    int32_t v7;
    struct s_140cad3d0_33 *v9;
    struct s_140cad790_1 *v11;
    struct s_140cad790_0 *v12;
    struct s_140cad3d0_34 *v18;
    uint8_t local_2368[88];
    uint32_t local_2310;
    uint32_t local_230c;
    uint128_t local_2308;
    uint128_t local_22f8;
    uint128_t local_22e8;
    uint128_t local_22d8;
    uint128_t local_22c8;
    uint8_t local_22b8[16];
    uint128_t local_22a8;
    uint8_t local_2298[512];
    uint8_t local_2098[8192];

    __chkstk();
    v1 = *(uint64_u *)&g_14ab56e38;
    *(uint32_u *)&g_146c30b78 = *(uint32_u *)&g_14abbef40 + 1000;
    if (v1 == 0) {
        return;
    }
    if (*(uint8_t *)&g_149e39e51 != 1) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = (uint32_t)sub_141729450(v3, v1, local_2298, 63, 1);
        }
    }
    v4 = *(uint128_t *)&g_149e39e30;
    v5 = *(ptr_u *)&g_14a9ec940;
    v6 = (uint128_t)as_u32(f32_max_x86(*(float_u *)&g_149e39e18, 75.0f));
    *(uint64_u *)(local_2368 + ((uint64_t)v2 << 3) + 208) = v1;
    local_2310 = 4;
    local_230c = 134;
    local_22a8 = v4;
    v7 = (uint32_t)sub_1453e2820(v5, &local_22a8, v6, local_2098, 1024, &local_230c, &local_2310, 0);
    if (v7 < 1) {
        return;
    }
    if (v2 == -1) {
        return;
    }
    v8 = 0;
    do {
        v9 = (struct s_140cad3d0_33 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_2368 + (v8 << 3) + 720) - 1780));
        if (v9 == NULL) goto continue_b9;
        if ((uint8_t)sub_140cad740(v9->f0x9c_32) == 0) goto continue_b9;
        v10 = 0;
        do {
            v11 = *(ptr_u *)(local_2368 + (v10 << 3) + 208);
            v12 = (struct s_140cad790_0 *)sub_144eb3750(v9->f0x9c_32);
            if (v11 == NULL) goto continue_b15;
            if (v12 != NULL) {
                if ((uint8_t)sub_140cad6d0(v12, v11, 1, 0, 0, 0, 1, 1, 1, 1) == 0) goto continue_b15;
            }
            v13 = *(uint128_t *)((void *)v11 + 112);
            local_22e8 = v13;
            sub_144dc3790(&local_22e8, &local_22c8);
            local_22f8 = *(uint128_t *)((void *)v9 + 112);
            sub_144dc3790(&local_22f8, &local_22d8);
            v14 = v_fsub32x4(local_22d8, local_22c8);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x42c8000042c80000, 0x42c8000042c80000), v17) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b15;
            local_2308 = v13;
            sub_144dc3790(&local_2308, local_22b8);
            if ((uint8_t)sub_140cae130(v9, local_22b8) == 0) goto continue_b15;
            v18 = (struct s_140cad3d0_34 *)sub_144e24670(v9->f0x9c_32);
            if (v18 == NULL) goto continue_b15;
            v19 = *(uint32_u *)&g_14abbef40;
            v18->f0x3004_32 = v19;
            if ((v_fcmp_uge32x4(v17, u128(0x43c8000043c80000, 0x43c8000043c80000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v18->f0x3008_32 = v19;
                goto continue_b9;
            }
        continue_b15:
            v10 = v10 + 1;
        } while (v2 + 1 != v10);
    continue_b9:
        v8 = v8 + 1;
    } while (v8 != (uint32_t)v7);
    return;
}

int8_t sub_140cad6d0(struct s_140cad790_0 *a1, struct s_140cad790_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint8_t a10)
{
    bool v1;

    v1 = (uint32_t)sub_140cad790(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) != 0;
    return v1;
}

int8_t sub_140cad740(uint32_t a1)
{
    struct s_140cad740_32 *v1;
    struct s_140cad740_33 *v2;
    uint64_t v3;

    v1 = (struct s_140cad740_32 *)sub_144eb3750(a1);
    if (v1 != NULL) {
        v2 = (struct s_140cad740_33 *)sub_144da10f0(v1->f0x9c_32);
        if (v2 != NULL) {
            if (sub_14034ba60(v2->f0x650_64, v2->f0x660_64) != 0) {
                v3 = sub_144e24670(a1);
                return v3 != 0;
            }
        }
    }
    return 0;
}

int32_t sub_140cad790(struct s_140cad790_0 *a1, struct s_140cad790_1 *a2, uint8_t a3, uint64_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint8_t a10)
{
    uint8_t v1, v2, v3, v4, v5, v6, v10, v32, v69, v77, v78, v83, v88, v89, v90, v93;
    uint32_t v7, v11, v15, v17, v18, v19, v20, v21, v25, v27, v28, v29, v30, v33, v35, v39, v41, v44,
        v45, v46, v47, v58, v60, v61, v63, v65, v66, v71, v72, v73, v80, v82, v87, v99, v102, v103, v104,
        v110, v111, v114, v115, v116, v120;
    struct s_140cad790_32 *v8;
    bool v9;
    int32_t v12, v14, v22, v24, v34, v40, v48, v52, v55, v75, v94, v98, v105, v109;
    uint64_t v13, v16, v23, v26, v31, v38, v42, v50, v54, v68, v70, v76, v79, v81, v95, v97, v100, v106,
        v108, v112, v119;
    void *v36, *v37, *v51, *v96, *v107;
    struct s_140cad790_37 *v43;
    struct s_140cad790_38 *v49;
    struct s_140cad790_39 *v53;
    struct s_144f3ea40_0 *v56;
    struct s_140cad790_33 *v57;
    struct s_140cad790_34 *v59;
    struct s_140cad790_35 *v62;
    struct s_140cad790_36 *v64;
    struct s_140cad790_40 *v67;
    struct s_140cad790_43 *v74;
    struct s_144f02e30_0 *v84;
    struct s_140cad790_41 *v85;
    struct s_140cad790_42 *v86;
    struct s_140cad790_44 *v91;
    struct s_140cad790_45 *v92;
    struct s_140cad790_46 *v101;
    struct s_140cad790_47 *v113;
    struct s_144f02e30_0 *v117;
    struct s_144f02e30_0 *v118;
    uint8_t local_49;
    uint64_t local_48;

    v1 = a7;
    v2 = a8;
    v3 = a9;
    v4 = a10;
    v5 = a5;
    v6 = a6;
    v7 = a1->f0x9c_32;
    local_48 = (uint64_t)a1;
    local_49 = a3;
    v8 = (struct s_140cad790_32 *)sub_144da10f0(v7);
    v9 = v8 == NULL;
    if ((v9 | v5) != 0) {
        v10 = v5;
    } else if (v6 == 0) {
        v11 = v8->f0x3c0_64;
        if ((v11 >> 14) & 1) {
            v12 = v8->f0x3b8_32;
            if (v12 >= 1) {
                v13 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)((void *)v8 + (v13 << 2) + 850) << 16 == 0x18e0000) {
                        v10 = 1;
                        goto L_b24;
                    }
                    v13 = v13 + 1;
                } while ((uint64_t)v12 != v13);
            }
        }
        if ((v11 >> 21) & 1) {
            v14 = v8->f0x3b8_32;
            if (v14 < 1) {
                v15 = 0xffffffff;
                v10 = v15 != -1;
            } else {
                v16 = 0;
                do {
                    v17 = *(uint32_u *)((void *)v8 + (v16 << 2) + 848);
                    if ((v17 & 0xffff0000) == 0x1550000) {
                        v18 = v17;
                        v10 = v18 != -1;
                        goto L_b24;
                    }
                    v16 = v16 + 1;
                } while ((uint64_t)v14 != v16);
                v19 = 0xffffffff;
                v10 = v19 != -1;
            }
        } else {
            v20 = 0xffffffff;
            v10 = v20 != -1;
        }
    } else {
        v21 = v8->f0x190_64;
        if ((v21 >> 14) & 1) {
            v22 = v8->f0x188_32;
            if (v22 >= 1) {
                v23 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)((void *)v8 + (v23 << 2) + 290) << 16 == 0x18e0000) {
                        v10 = 1;
                        goto L_b24;
                    }
                    v23 = v23 + 1;
                } while ((uint64_t)v22 != v23);
            }
        }
        if ((v21 >> 21) & 1) {
            v24 = v8->f0x188_32;
            if (v24 < 1) {
                v25 = 0xffffffff;
                v10 = v25 != -1;
            } else {
                v26 = 0;
                do {
                    v27 = *(uint32_u *)((void *)v8 + (v26 << 2) + 288);
                    if ((v27 & 0xffff0000) == 0x1550000) {
                        v28 = v27;
                        v10 = v28 != -1;
                        goto L_b24;
                    }
                    v26 = v26 + 1;
                } while ((uint64_t)v24 != v26);
                v29 = 0xffffffff;
                v10 = v29 != -1;
            }
        } else {
            v30 = 0xffffffff;
            v10 = v30 != -1;
        }
    }
L_b24:
    v31 = sub_144ef6280(v7);
    v32 = (v31 != 0) & v10;
    if ((((uint8_t)a4 ^ 1) & v32) == 1) {
        if ((*(uint8_t *)(v31 + 45) & 2) != 0 || (*(uint8_t *)(v31 + 185) & 2) != 0) {
            return 1;
        }
    }
    if (v4 == 0) {
        if (v9) goto L_140cadc7f;
        if (v6 == 0) goto L_140cada58;
    } else {
        if (v6 == 0) {
            if (sub_1451d0230(v7, a2) != 0) {
                return 2;
            }
            if (v9) goto L_140cadc7f;
            goto L_140cada58;
        }
        if (sub_1452647c0(v7, a2) != 0) {
            return 2;
        }
        if (v8 == NULL) goto L_140cadc7f;
    }
    if (v3 != 0) {
        v33 = (uint32_t)sub_144e92640((void *)v8 + 288, 366);
        if (v33 != -1) {
            v34 = v8->f0x1a4_32;
            if (v34 >= 1) {
                v35 = v33 & 0xffff0000;
                v36 = (void *)v8 + 428;
                v37 = v36;
                v38 = 0;
                for (;;) {
                    if ((*(uint32_u *)(v37 - 4) ^ v35) > 255) goto continue_140cad9e9;
                    v39 = *(uint32_u *)v37;
                    if ((v39 & 0x7fffffff) != 0x4210d548) goto continue_140cad9e9;
                    v40 = v39;
                L_b59:
                    if (v40 < 0) break;
                    v41 = *(uint32_u *)((void *)v8 + 424 + (v38 << 4) + 8);
                    v42 = (uint64_t)v41 & 0x1ffff;
                    if (v42 == 0x1ffff) break;
                    v43 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v41 >> 17) & 0x1f) << 3));
                    if (v43 == NULL) break;
                    v44 = *(uint32_u *)(v43->f0x28_64 + (v42 << 2));
                    if (((v44 >> 17) & 0x3ff) != v41 >> 22 || (v45 = v43->f0x30_32, (v44 & v45) != v45)) break;
                    if ((uint32_t)v42 * v43->f0x8_32 + v43->f0x0_64 != (uint64_t)a2) break;
                    return 3;
                continue_140cad9e9:
                    v38 = v38 + 1;
                    if ((uint64_t)v34 != v38) {
                        v37 = v37 + 16;
                    } else {
                        v38 = 0;
                        for (;;) {
                            if ((*(uint32_u *)(v36 - 4) ^ v35) <= 255) {
                                v46 = *(uint32_u *)v36;
                                if ((v46 & 0x7fffffff) == 0x6f175677) {
                                    v40 = v46;
                                    goto L_b59;
                                }
                            }
                            v38 = v38 + 1;
                            if ((uint64_t)v34 == v38) goto break_140cadbbf;
                            v36 = v36 + 16;
                        }
                    }
                }
            }
        }
    }
break_140cadbbf:
    v47 = (uint32_t)sub_144e92640((void *)v8 + 288, 351);
    if (v47 != -1) {
        v48 = v8->f0x1a4_32;
        if (v48 >= 1) {
            v49 = (void *)v8 + 424;
            v50 = v48;
            do {
                if ((v49->f0x0_32 ^ v47) <= 255 && (v49->f0x4_32 & 0x7fffffff) == 0x396a041d) {
                    v51 = (void *)v49->f0x8_64;
                    goto L_b80;
                }
                v49 = (void *)v49 + 16;
                v50 = v50 - 1;
            } while (v50 != 0);
        }
        v52 = v8->f0x28c_32;
        if (v52 < 1) goto L_140cadc7f;
        v53 = (void *)v8 + 656;
        v54 = v52;
        for (;;) {
            if ((v53->f0x0_32 ^ v47) > 255) goto continue_140cadc52;
            v55 = v53->f0x4_32;
            if (((uint32_t)v55 & 0x7fffffff) != 0x396a041d) goto continue_140cadc52;
            if (v55 < 0) {
                v51 = (void *)v53->f0x10_64;
                break;
            }
            v51 = (void *)v53->f0x8_64;
            break;
        continue_140cadc52:
            if (v54 == 1) goto L_140cadc7f;
            v53 = (void *)v53 + 24;
            v54 = v54 - 1;
        }
    L_b80:
        if (v51 != a2) goto L_140cadc7f;
        return 4;
    L_140cada58:
        v56 = (struct s_144f3ea40_0 *)v8->f0x650_64;
        v57 = (struct s_140cad790_33 *)sub_1405fe450(v56);
        if (v57 != NULL) {
            v58 = v57->f0x1d0_32;
            if (v58 != 0x1ffff) {
                v59 = *(ptr_u *)&g_14abb6918;
                v60 = v58 & 0x1ffff;
                v61 = *(uint32_u *)(v59->f0x28_64 + ((uint64_t)v60 << 2));
                if ((~v61 & v59->f0x30_32) == 0 && (v61 & 0x7fe0000) == (v58 & 0xfffe0000) && v60 * v59->f0x8_32 + v59->f0x0_64 == (uint64_t)a2) {
                    return 5;
                }
            }
        }
        v62 = (struct s_140cad790_35 *)sub_144f3ea40(v56, 351);
        if (v62 != NULL) {
            v63 = v62->f0x170_32;
            if (v63 != 0x1ffff) {
                v64 = *(ptr_u *)&g_14abb6918;
                v65 = v63 & 0x1ffff;
                v66 = *(uint32_u *)(v64->f0x28_64 + ((uint64_t)v65 << 2));
                if ((~v66 & v64->f0x30_32) == 0 && (v66 & 0x7fe0000) == (v63 & 0xfffe0000) && v65 * v64->f0x8_32 + v64->f0x0_64 == (uint64_t)a2) {
                    return 6;
                }
            }
        }
    }
L_140cadc7f:
    v67 = (struct s_140cad790_40 *)sub_144e59150(v7);
    if (v67 != NULL && (v67->f0x2b_8 & 2) != 0) {
        v68 = sub_144ef6280(a2->f0x9c_32);
        if (v68 != 0) {
            if (*(int8_t *)(v68 + 38) < 0 || *(int8_t *)(v68 + 178) < 0) {
                return 8;
            }
        }
    }
    v69 = 1;
    if (v2 == 0) {
        v70 = 0;
    } else if ((uint8_t)sub_144e72540(v7) != 0) {
        v71 = (uint32_t)sub_1401e76d0(v7, a2);
        v69 = 0;
        v70 = v71 != 1 ? (uint32_t)((uint64_t)(v71 == 4) * 9) : 9;
    } else if ((uint8_t)sub_144e72540(a2->f0x9c_32) == 0) {
        v70 = 0;
    } else {
        v72 = (uint32_t)sub_1401e76d0(v7, a2);
        v69 = 0;
        v70 = v72 != 1 ? (uint32_t)((uint64_t)(v72 == 4) * 9) : 9;
    }
    v73 = a2->f0x9c_32;
    if ((((uint8_t)sub_144e72540(v73) ^ 1) | (v31 == 0)) == 0) {
        if ((*(uint8_t *)(v31 + 68) & 0x20) != 0 || (*(uint8_t *)(v31 + 208) & 0x20) != 0) {
            v74 = (struct s_140cad790_43 *)sub_144da10f0(v73);
            if (v74 == NULL || (v74->f0x190_8 & 8) == 0) {
                return 0;
            }
            v75 = v74->f0x188_32;
            if (v75 < 1) {
                return 0;
            }
            v76 = 0;
            while ((uint32_t)*(uint16_u *)((void *)v74 + (v76 << 2) + 290) << 16 != 0x1830000) {
                v76 = v76 + 1;
                if ((uint64_t)v75 == v76) {
                    return 0;
                }
            }
        }
    }
    if ((v32 & (a3 ^ 1)) != 1) {
        v77 = a3;
    } else {
        if ((*(uint8_t *)(v31 + 45) & 1) != 0) {
            v78 = 1;
        } else {
            v78 = *(uint8_t *)(v31 + 185) & 1;
        }
        v77 = a3 | v78;
    }
    v79 = sub_144fc0450(a1);
    if (v79 == 0) {
        if ((uint32_t)v70 != 0) {
            v80 = v70;
            v81 = __clobbered_r9;
            goto L_b119;
        }
    } else {
        v82 = (uint32_t)sub_144fc00c0(a2);
        if (v82 <= 299) {
            v83 = *(uint8_t *)(v79 + v82 + 20);
            if ((~v69 & (v83 == 0)) == 0) {
                if (v83 == 5 || ((v83 == 4) & v77) != 0) {
                    v80 = 10;
                    v81 = __clobbered_r9;
                    goto L_b119;
                }
            }
        }
        if ((uint32_t)v70 != 0) {
            v80 = v70;
            v81 = __clobbered_r9;
            goto L_b119;
        }
        v84 = (struct s_144f02e30_0 *)sub_144f02de0(a1->f0x9c_32);
        if (v84 != NULL) {
            v85 = (struct s_140cad790_41 *)sub_144f02e30(v84, 0);
            if (v85 != NULL) {
                v86 = (struct s_140cad790_42 *)sub_144f3a220(v85->f0xe80_32);
                if (v86 != NULL) {
                    v87 = (uint32_t)sub_144fc00c0(v86);
                    if (v87 > 299) {
                        if (v1 == 0) goto L_b118;
                    } else {
                        v88 = *(uint8_t *)(v79 + v87 + 20);
                        v89 = (v77 & (v88 == 4)) | (v88 == 5);
                        v90 = ~v1 | v89;
                        if ((v90 & 1) != 0) {
                            if (v89 == 0) goto L_b118;
                            v80 = 11;
                            v81 = __clobbered_r9;
                            goto L_b119;
                        }
                    }
                    v91 = (struct s_140cad790_44 *)sub_144da10f0(v86->f0x9c_32);
                    if (v91 == NULL) {
                        v92 = (struct s_140cad790_45 *)sub_144da10f0(a2->f0x9c_32);
                        if (v92 == NULL) goto L_b118;
                        v93 = 0;
                        v81 = __clobbered_r9;
                    } else {
                        v94 = v91->f0x1a4_32;
                        if (v94 < 1) {
                            v95 = 0;
                            v81 = __clobbered_r9;
                        } else {
                            v96 = (void *)v91 + 424;
                            v97 = v94;
                            for (;;) {
                                v98 = *(uint32_u *)(v96 + 4);
                                if (((uint32_t)v98 & 0x7fffffff) == 0x6f175677) break;
                                if (v97 == 1) {
                                    v95 = 0;
                                    v81 = __clobbered_r9;
                                    goto L_b141;
                                }
                                v96 = v96 + 16;
                                v97 = v97 - 1;
                            }
                            if (v98 < 0) {
                                v95 = 0;
                                v81 = __clobbered_r9;
                            } else {
                                v99 = *(uint32_u *)(v96 + 8);
                                v100 = (uint64_t)v99 & 0x1ffff;
                                if (v100 == 0x1ffff) {
                                    v95 = 0;
                                    v81 = __clobbered_r9;
                                } else {
                                    v101 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v99 >> 17) & 0x1f) << 3));
                                    if (v101 == NULL) {
                                        v95 = 0;
                                        v81 = __clobbered_r9;
                                    } else {
                                        v102 = v101->f0x30_32;
                                        v103 = *(uint32_u *)(v101->f0x28_64 + (v100 << 2));
                                        v104 = (v103 >> 17) & 0x3ff;
                                        v95 = (((v99 >> 22) ^ v104) | ((v103 & v102) ^ v102)) == 0 ? v101->f0x8_32 * (uint32_t)v100 + v101->f0x0_64 : 0;
                                        v81 = v104;
                                    }
                                }
                            }
                        }
                    L_b141:
                        v92 = (struct s_140cad790_45 *)sub_144da10f0(a2->f0x9c_32);
                        if (v92 == NULL) {
                            if (v95 != (uint64_t)a2) goto L_b118;
                            v80 = 11;
                            goto L_b119;
                        }
                        v93 = v95 == (uint64_t)a2;
                    }
                    v105 = v92->f0x1a4_32;
                    if (v105 < 1) {
                        v106 = 0;
                    } else {
                        v107 = (void *)v92 + 424;
                        v108 = v105;
                        for (;;) {
                            v109 = *(uint32_u *)(v107 + 4);
                            v110 = (uint32_t)v109 & 0x7fffffff;
                            if (v110 == 0x6f175677) break;
                            if (v108 == 1) {
                                v106 = 0;
                                v81 = v110;
                                goto L_b154;
                            }
                            v107 = v107 + 16;
                            v108 = v108 - 1;
                        }
                        if (v109 < 0) {
                            v81 = v110;
                            v106 = 0;
                        } else {
                            v111 = *(uint32_u *)(v107 + 8);
                            v112 = (uint64_t)v111 & 0x1ffff;
                            if (v112 == 0x1ffff) {
                                v81 = v110;
                                v106 = 0;
                            } else {
                                v113 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v111 >> 17) & 0x1f) << 3));
                                if (v113 == NULL) {
                                    v81 = v110;
                                    v106 = 0;
                                } else {
                                    v114 = v113->f0x30_32;
                                    v115 = *(uint32_u *)(v113->f0x28_64 + (v112 << 2));
                                    v116 = (v115 >> 17) & 0x3ff;
                                    v106 = (((v111 >> 22) ^ v116) | ((v115 & v114) ^ v114)) == 0 ? v113->f0x8_32 * (uint32_t)v112 + v113->f0x0_64 : 0;
                                    v81 = v116;
                                }
                            }
                        }
                    }
                L_b154:
                    if ((((v106 == (uint64_t)v86) | v93) & 1) != 0) {
                        v80 = 11;
                        goto L_b119;
                    }
                }
            }
        }
    }
L_b118:
    if ((uint8_t)sub_1412026b0(a1, a2) == 0) {
        return 0;
    }
    v80 = 12;
    v81 = __clobbered_r9;
L_b119:
    if ((uint8_t)sub_144fe0120(a1, a2, 1, (v81 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
        return 0;
    }
    v117 = (struct s_144f02e30_0 *)sub_144f02de0(a1->f0x9c_32);
    v118 = (struct s_144f02e30_0 *)sub_144f02de0(a2->f0x9c_32);
    if (((v118 == NULL) | (v117 == NULL)) == 0) {
        v119 = sub_144f02e30(v117, 0);
        if (v119 != 0) {
            v120 = v119 == sub_144f02e30(v118, 0) ? 0 : v80;
            return v120;
        }
    }
    return v80;
}

int8_t sub_140cae130(struct s_140cae130_0 *a1, void *a2)
{
    uint64_t rax;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v26, v27, v28, v29, v30;
    struct s_140cae130_32 *v8;
    int16_t v9;
    void *v10, *v25;
    uint32_t v11, v13, v17, v19, v23;
    uint64_t v12, v14, v20;
    struct s_140cae130_33 *v15;
    uint16_t v16, v22;
    bool v18;
    struct s_140cae130_34 *v21;
    uint8_t v24;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    local_b8 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_b8, &local_a8);
    v1 = *(uint128_t *)a2;
    v2 = v_fsub32x4(v1, local_a8);
    v3 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)((void *)a1 + 80)), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    v5 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v7, u128(0x43c8000043c80000, 0x43c8000043c80000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 1;
    }
    if ((v_fcmp_uge32x4(u128(0x461c4000461c4000, 0x461c4000461c4000), v7) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    v8 = (struct s_140cae130_32 *)sub_144e24670(a1->f0x9c_32);
    if (v8 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144eb5740(v8->f0x5d0_16, v8->f0x5d8_16) == 0) {
        return 0;
    }
    v9 = v8->f0x6e8_16;
    if (v9 > 33) {
        return 0;
    }
    v10 = *(ptr_u *)&g_14a9e88c0;
    v11 = *(uint32_u *)((void *)v8 + ((int64_t)v9 << 3) + 1488);
    v12 = (int64_t)v9 - 33;
    for (;;) {
        v13 = v11 & 0xffff;
        if (v13 == 0xffff) {
            v14 = 0;
        } else if (v13 > 4799) {
            v14 = 0;
        } else {
            v15 = *(ptr_u *)(v10 + ((uint64_t)v13 << 3) + 3120);
            if (v15 == NULL) {
                v14 = 0;
            } else {
                v16 = v15->f0x8_16;
                v17 = v11 >> 16;
                v18 = v15->f0x48_16 != 0;
                if (v17 >= v16) {
                    v14 = 0;
                } else if (((v16 != 0) | v18) == 0) {
                    v14 = 0;
                } else {
                    v14 = (uint64_t)v17 * 52 + v15->f0x0_64;
                }
            }
        }
        v19 = *(uint32_u *)((void *)v8 + (v12 << 3) + 1760);
        v20 = (uint64_t)v19 & 0xffff;
        if (v20 != 0xffff && (uint32_t)v20 <= 4799) {
            v21 = *(ptr_u *)(v10 + (v20 << 3) + 3120);
            if (v21 != NULL) {
                v22 = v21->f0x8_16;
                v23 = v19 >> 16;
                v24 = v21->f0x48_16 != 0;
                if (v23 < v22 && ((v22 != 0) | v24) != 0 && v14 != 0) {
                    v25 = (void *)v21->f0x0_64;
                    if (v25 != NULL) {
                        v26 = *(uint128_u *)v14;
                        v27 = *(uint128_u *)(v25 + (uint64_t)v23 * 52);
                        local_d8 = u128(0x41a0000041a00000, 0x41a0000041a00000);
                        local_c8 = v1;
                        local_e8 = v26;
                        local_f8 = v27;
                        rax = sub_1404c1650(&local_c8, &local_d8, &local_e8, &local_f8);
                        if ((uint8_t)rax != 0) break;
                        v28 = v_fsub32x4(v27, v1);
                        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(u128(0x461c4000461c4000, 0x461c4000461c4000), v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0 && v12 != 0) goto continue_b25;
                        return 0;
                    }
                }
            }
        }
        if (v12 == 0) {
            return 0;
        }
    continue_b25:
        v11 = v19;
        v12 = v12 + 1;
    }
    return 1;
}
