#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140169920.h"
#include "unsorted/140168fc0.h"
#include "unsorted/144ea72a0.h"

uint64_t sub_140169920(struct s_140169920_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v9, v11, v12, v16, v17, v18, v19, v20, v21, v22, v28, v33, v37,
        v47, v52, v56, v62, v63, v67, v68, v69, v70, v71, v72, v73, v79;
    void *v8, *v13, *v23, *v24, *v25, *v26, *v27, *v31, *v34, *v39, *v40, *v44, *v45, *v46, *v53, *v58,
        *v59, *v60, *v61, *v64, *v74, *v75, *v76, *v77, *v78;
    uint64_t v10, v14, v35, v54, v65;
    struct s_140169920_34 *v15;
    uint128_t v29, v30, v32, v38, v41, v42, v43, v48, v49, v57;
    struct s_140169920_35 *v36;
    float v50, v51;
    struct s_140169920_32 *v55;
    struct s_140169920_33 *v66;
    uint8_t local_132;
    uint8_t local_131;
    uint64_t local_130;
    uint64_t local_128;
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = popcnt32(a1->f0x4c_32);
    v2 = popcnt32(a1->f0x3c_32);
    v3 = popcnt32(a1->f0x40_32);
    v4 = popcnt32(a1->f0x44_32);
    v5 = popcnt32(a1->f0x48_32);
    v6 = popcnt32(a1->f0x50_32);
    v7 = popcnt32(a1->f0x54_32);
    local_128 = a3;
    local_11c = v1;
    local_131 = (uint8_t)VCALL(a2, 1)(a2);
    v8 = *(ptr_u *)a2;
    local_130 = (uint64_t)a2;
    local_132 = (uint8_t)VTCALL(v8, 2)(a2);
    v9 = a1->f0x34_32;
    if (v9 > 3) {
        return v9;
    }
    v10 = *(int32_u *)(g_146752584 + ((uint64_t)v9 << 2)) + (uint64_t)g_146752584;
    v11 = v7 + (v6 + local_11c) + (v5 + v4 + (v3 + v2));
    switch ((uint64_t)v9) {
    case 0:
        v12 = *(uint32_u *)&g_14ab5d228;
        v13 = *(ptr_u *)&g_14ab5d230;
        if (v12 == 0) {
            v14 = 0;
        } else {
            v10 = (uint64_t)v13;
            v14 = 0;
            while (*(uint32_u *)v10 == 0) {
                v14 = v14 + 1;
                v10 = v10 + 16;
                if (v12 == v14) {
                    return v10;
                }
            }
        }
        if ((uint32_t)v14 == v12) {
            return v10;
        }
        for (;;) {
            v10 = (uint64_t)(uint32_t)v14 << 4;
            v15 = *(ptr_u *)(v13 + v10 + 8);
            if (v15 != NULL) {
                if (v11 != 209) {
                    v16 = a1->f0x3c_32;
                    if ((v15->f0x54_32 & v16) != 0) {
                        v10 = v16;
                    } else {
                        v17 = a1->f0x40_32;
                        if ((v15->f0x58_32 & v17) != 0) {
                            v10 = v17;
                        } else {
                            v18 = a1->f0x44_32;
                            if ((v15->f0x5c_32 & v18) != 0) {
                                v10 = v18;
                            } else {
                                v19 = a1->f0x48_32;
                                if ((v15->f0x60_32 & v19) != 0) {
                                    v10 = v19;
                                } else {
                                    v20 = a1->f0x4c_32;
                                    if ((v15->f0x64_32 & v20) != 0) {
                                        v10 = v20;
                                    } else {
                                        v21 = a1->f0x50_32;
                                        if ((v15->f0x68_32 & v21) != 0) {
                                            v10 = v21;
                                        } else {
                                            v22 = a1->f0x54_32;
                                            if ((v15->f0x6c_32 & v22) == 0) {
                                                v10 = v22;
                                                goto L_b87;
                                            }
                                            v10 = v22;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (local_131 != 0) {
                    v23 = (void *)local_130;
                    v10 = VCALL(v23, 3)(v23, v15);
                    if ((uint8_t)v10 == 0) goto L_b87;
                }
                v24 = (void *)v15->f0x18_64;
                if (v24 != NULL) {
                    v10 = VCALL(v24, 8)(v24, (void *)a1 + 32);
                    if ((uint8_t)v10 != 0) {
                        if (local_132 != 0) {
                            v25 = (void *)local_130;
                            v10 = VCALL(v25, 4)(v25, v15);
                            if ((uint8_t)v10 == 0) goto L_b87;
                        }
                        v26 = (void *)local_128;
                        v27 = (void *)local_130;
                        *(uint32_u *)v26 = *(uint32_u *)v26 + 1;
                        v10 = VCALL(v27, 5)(v27, v15);
                        if ((uint8_t)v10 != 0) break;
                    }
                }
            }
            for (;;) {
            L_b87:
                v28 = (uint32_t)v14 + 1;
                if (v28 >= v12) {
                    if (v12 == v28) {
                        return v10;
                    }
                    v14 = v28;
                } else {
                    v10 = (uint64_t)v28 << 4;
                    if (*(uint32_u *)(v13 + v10) != 0) break;
                    v14 = v28;
                }
            }
            v14 = v28;
        }
        break;
    case 1:
        v29 = a1->f0x30_32;
        v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
        v31 = (void *)a1 + 32;
        v32 = *(uint128_t *)v31;
        v33 = *(uint32_u *)&g_14ab5d228;
        v34 = *(ptr_u *)&g_14ab5d230;
        if (v33 == 0) {
            v35 = 0;
        } else {
            v10 = (uint64_t)v34;
            v35 = 0;
            while (*(uint32_u *)v10 == 0) {
                v35 = v35 + 1;
                v10 = v10 + 16;
                if (v33 == v35) {
                    return v10;
                }
            }
        }
        if ((uint32_t)v35 == v33) {
            return v10;
        }
        for (;;) {
            v10 = (uint64_t)(uint32_t)v35 << 4;
            v36 = *(ptr_u *)(v34 + v10 + 8);
            if (v36 != NULL) {
                if (v11 != 209 && (v36->f0x54_32 & a1->f0x3c_32) == 0 && (v36->f0x58_32 & a1->f0x40_32) == 0 && (v36->f0x5c_32 & a1->f0x44_32) == 0 && (v36->f0x60_32 & a1->f0x48_32) == 0 && (v36->f0x64_32 & a1->f0x4c_32) == 0 && (v36->f0x68_32 & a1->f0x50_32) == 0) {
                    v37 = a1->f0x54_32;
                    if ((v36->f0x6c_32 & v37) == 0) {
                        v10 = v37;
                        goto L_b111;
                    }
                }
                v38 = *(uint128_t *)((void *)v36 + 144);
                local_f8 = *(uint128_t *)((void *)v36 + 160);
                local_e8 = v38;
                local_108 = v_fsub32x4(v32, v30);
                local_118 = v_fadd32x4(v32, v30);
                v10 = sub_144ea88c0(&local_e8, &local_f8, &local_108, &local_118);
                if ((uint8_t)v10 != 0) {
                    if (local_131 != 0) {
                        v39 = (void *)local_130;
                        v10 = VCALL(v39, 3)(v39, v36, &local_108, &local_118);
                        if ((uint8_t)v10 == 0) goto L_b111;
                    }
                    v40 = (void *)v36->f0x18_64;
                    v10 = VCALL(v40, 13)(v40, v31, &local_98);
                    if ((uint8_t)v10 != 0) {
                        v41 = v_fsub32x4(local_98, *(uint128_u *)v31);
                        v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v30) * as_f32((uint32_t)v30) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)))) {
                            if (local_132 != 0) {
                                v44 = (void *)local_130;
                                v10 = VCALL(v44, 4)(v44, v36);
                                if ((uint8_t)v10 == 0) goto L_b111;
                            }
                            v45 = (void *)local_128;
                            v46 = (void *)local_130;
                            *(uint32_u *)v45 = *(uint32_u *)v45 + 1;
                            v10 = VCALL(v46, 5)(v46, v36);
                            if ((uint8_t)v10 != 0) break;
                        }
                    }
                }
            }
            for (;;) {
            L_b111:
                v47 = (uint32_t)v35 + 1;
                if (v47 >= v33) {
                    if (v33 == v47) {
                        return v10;
                    }
                    v35 = v47;
                } else {
                    v10 = (uint64_t)v47 << 4;
                    if (*(uint32_u *)(v34 + v10) != 0) break;
                    v35 = v47;
                }
            }
            v35 = v47;
        }
        break;
    case 2:
        v48 = a1->f0x0_64;
        v49 = a1->f0x10_64;
        v50 = a1->f0x8_f32;
        v51 = a1->f0x18_f32;
        v52 = *(uint32_u *)&g_14ab5d228;
        v53 = *(ptr_u *)&g_14ab5d230;
        if (v52 == 0) {
            v54 = 0;
        } else {
            v10 = (uint64_t)v53;
            v54 = 0;
            while (*(uint32_u *)v10 == 0) {
                v54 = v54 + 1;
                v10 = v10 + 16;
                if (v52 == v54) {
                    return v10;
                }
            }
        }
        if ((uint32_t)v54 == v52) {
            return v10;
        }
        for (;;) {
            v10 = (uint64_t)(uint32_t)v54 << 4;
            v55 = *(ptr_u *)(v53 + v10 + 8);
            if (v55 != NULL) {
                if (v11 != 209 && (v55->f0x54_32 & a1->f0x3c_32) == 0 && (v55->f0x58_32 & a1->f0x40_32) == 0 && (v55->f0x5c_32 & a1->f0x44_32) == 0 && (v55->f0x60_32 & a1->f0x48_32) == 0 && (v55->f0x64_32 & a1->f0x4c_32) == 0 && (v55->f0x68_32 & a1->f0x50_32) == 0) {
                    v56 = a1->f0x54_32;
                    if ((v55->f0x6c_32 & v56) == 0) {
                        v10 = v56;
                        goto L_b39;
                    }
                }
                v57 = *(uint128_t *)((void *)v55 + 144);
                local_b8 = *(uint128_t *)((void *)v55 + 160);
                local_a8 = v57;
                local_c8 = v_shuffle32x4(v_fmin_x86_32x4(v48, v49), (uint128_t)as_u32(f32_min_x86(v50, v51)), 0, 1, 4, -1);
                local_d8 = v_shuffle32x4(v_fmax_x86_32x4(v48, v49), (uint128_t)as_u32(f32_max_x86(v50, v51)), 0, 1, 4, -1);
                v10 = sub_144ea88c0(&local_a8, &local_b8, &local_c8, &local_d8);
                if ((uint8_t)v10 != 0) {
                    if (local_131 != 0) {
                        v58 = (void *)local_130;
                        v10 = VCALL(v58, 3)(v58, v55, &local_c8, &local_d8);
                        if ((uint8_t)v10 == 0) goto L_b39;
                    }
                    if (local_132 != 0) {
                        v59 = (void *)local_130;
                        v10 = VCALL(v59, 4)(v59, v55);
                        if ((uint8_t)v10 == 0) goto L_b39;
                    }
                    v60 = (void *)local_128;
                    v61 = (void *)local_130;
                    *(uint32_u *)v60 = *(uint32_u *)v60 + 1;
                    v10 = VCALL(v61, 5)(v61, v55);
                    if ((uint8_t)v10 != 0) break;
                }
            }
            for (;;) {
            L_b39:
                v62 = (uint32_t)v54 + 1;
                if (v62 >= v52) {
                    if (v52 == v62) {
                        return v10;
                    }
                    v54 = v62;
                } else {
                    v10 = (uint64_t)v62 << 4;
                    if (*(uint32_u *)(v53 + v10) != 0) break;
                    v54 = v62;
                }
            }
            v54 = v62;
        }
        break;
    case 3:
        v63 = *(uint32_u *)&g_14ab5d228;
        v64 = *(ptr_u *)&g_14ab5d230;
        if (v63 == 0) {
            v65 = 0;
        } else {
            v10 = (uint64_t)v64;
            v65 = 0;
            while (*(uint32_u *)v10 == 0) {
                v65 = v65 + 1;
                v10 = v10 + 16;
                if (v63 == v65) {
                    return v10;
                }
            }
        }
        if ((uint32_t)v65 == v63) {
            return v10;
        }
        for (;;) {
            v10 = (uint64_t)(uint32_t)v65 << 4;
            v66 = *(ptr_u *)(v64 + v10 + 8);
            if (v66 != NULL) {
                if (v11 != 209) {
                    v67 = a1->f0x3c_32;
                    if ((v66->f0x54_32 & v67) != 0) {
                        v10 = v67;
                    } else {
                        v68 = a1->f0x40_32;
                        if ((v66->f0x58_32 & v68) != 0) {
                            v10 = v68;
                        } else {
                            v69 = a1->f0x44_32;
                            if ((v66->f0x5c_32 & v69) != 0) {
                                v10 = v69;
                            } else {
                                v70 = a1->f0x48_32;
                                if ((v66->f0x60_32 & v70) != 0) {
                                    v10 = v70;
                                } else {
                                    v71 = a1->f0x4c_32;
                                    if ((v66->f0x64_32 & v71) != 0) {
                                        v10 = v71;
                                    } else {
                                        v72 = a1->f0x50_32;
                                        if ((v66->f0x68_32 & v72) != 0) {
                                            v10 = v72;
                                        } else {
                                            v73 = a1->f0x54_32;
                                            if ((v66->f0x6c_32 & v73) == 0) {
                                                v10 = v73;
                                                goto L_b64;
                                            }
                                            v10 = v73;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (local_131 != 0) {
                    v74 = (void *)local_130;
                    v10 = VCALL(v74, 3)(v74, v66);
                    if ((uint8_t)v10 == 0) goto L_b64;
                }
                v75 = (void *)v66->f0x18_64;
                if (v75 != NULL) {
                    if ((uint8_t)VCALL(v75, 8)(v75, a1)   == 0) {
                        if ((uint8_t)VCALL(v75, 8)(v75, (void *)a1 + 16)   == 0) {
                            v10 = VCALL(v75, 15)(v75, a1, (void *)a1 + 16, 0);
                            if ((uint8_t)v10 == 0) goto L_b64;
                        }
                    }
                    if (local_132 != 0) {
                        v76 = (void *)local_130;
                        v10 = VCALL(v76, 4)(v76, v66);
                        if ((uint8_t)v10 == 0) goto L_b64;
                    }
                    v77 = (void *)local_128;
                    v78 = (void *)local_130;
                    *(uint32_u *)v77 = *(uint32_u *)v77 + 1;
                    v10 = VCALL(v78, 5)(v78, v66);
                    if ((uint8_t)v10 != 0) break;
                }
            }
            for (;;) {
            L_b64:
                v79 = (uint32_t)v65 + 1;
                if (v79 >= v63) {
                    if (v63 == v79) {
                        return v10;
                    }
                    v65 = v79;
                } else {
                    v10 = (uint64_t)v79 << 4;
                    if (*(uint32_u *)(v64 + v10) != 0) break;
                    v65 = v79;
                }
            }
            v65 = v79;
        }
        break;
    default:
        __unreachable();
    }
    return v10;
}
