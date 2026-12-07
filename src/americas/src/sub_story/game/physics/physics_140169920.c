#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140169920.h"
#include "americas/src/sub_story/game/physics/physics_140168fc0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"

void sub_140169920(struct s_140169920_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v11, v22, v27, v42, v47, v59, v60, v70;
    void *v8, *v12, *v14, *v15, *v17, *v18, *v19, *v20, *v21, *v25, *v28, *v30, *v34, *v35, *v39, *v40,
        *v41, *v48, *v50, *v55, *v56, *v57, *v58, *v61, *v63, *v65, *v66, *v67, *v68, *v69;
    uint64_t v13, v29, v49, v62;
    struct s_140169920_34 *v16;
    uint128_t v23, v24, v26, v33, v36, v37, v38, v43, v44, v51, v52, v54;
    float v31, v45, v46;
    struct s_140169920_35 *v32;
    struct s_140169920_32 *v53;
    struct s_140169920_33 *v64;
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
    local_131 = ((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2);
    v8 = *(ptr_u *)a2;
    local_130 = (uint64_t)a2;
    local_132 = ((uint8_t (*)(FD_ANYARGS))VTCALL(v8, 2))(a2);
    v9 = a1->f0x34_32;
    if (__builtin_expect(!!(v9 > 3), 0)) {
        return;
    }
    v10 = v7 + (v6 + local_11c) + (v5 + v4 + (v3 + v2));
    switch ((uint64_t)v9) {
    case 0:
        v11 = *(uint32_u *)&g_14ab5d228;
        v12 = *(ptr_u *)&g_14ab5d230;
        if (__builtin_expect(!!(v11 == 0), 0)) {
            v13 = 0;
        } else {
            v14 = v12;
            v13 = 0;
            while (*(uint32_u *)v14 == 0) {
                v13 = v13 + 1;
                if (v11 == v13) {
                    return;
                }
                v14 = v14 + 16;
            }
        }
        if ((uint32_t)v13 == v11) {
            return;
        }
        v15 = (void *)a1 + 32;
        for (;;) {
            v16 = *(ptr_u *)(v12 + ((uint64_t)(uint32_t)v13 << 4) + 8);
            if (v16 != NULL) {
                if (v10 != 209) {
                    if ((v16->f0x54_32 & a1->f0x3c_32) == 0) {
                        if ((v16->f0x58_32 & a1->f0x40_32) == 0) {
                            if ((v16->f0x5c_32 & a1->f0x44_32) == 0) {
                                if ((v16->f0x60_32 & a1->f0x48_32) == 0) {
                                    if ((v16->f0x64_32 & a1->f0x4c_32) == 0) {
                                        if ((v16->f0x68_32 & a1->f0x50_32) == 0) {
                                            if ((v16->f0x6c_32 & a1->f0x54_32) == 0) goto L_b87;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (local_131 != 0) {
                    v17 = (void *)local_130;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v17, 3))(v17, v16)   == 0) goto L_b87;
                }
                v18 = (void *)v16->f0x18_64;
                if (v18 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 8))(v18, v15)   != 0) {
                        if (local_132 != 0) {
                            v19 = (void *)local_130;
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 4))(v19, v16)   == 0) goto L_b87;
                        }
                        v20 = (void *)local_128;
                        v21 = (void *)local_130;
                        *(uint32_u *)v20 = *(uint32_u *)v20 + 1;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v21, 5))(v21, v16)   != 0) break;
                    }
                }
            }
            for (;;) {
            L_b87:
                v22 = (uint32_t)v13 + 1;
                if (__builtin_expect(!!(v22 >= v11), 1)) {
                    if (v11 == v22) {
                        return;
                    }
                    v13 = v22;
                } else {
                    if (*(uint32_u *)(v12 + ((uint64_t)v22 << 4)) != 0) break;
                    v13 = v22;
                }
            }
            v13 = v22;
        }
        break;
    case 1:
        v23 = a1->f0x30_32;
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v25 = (void *)a1 + 32;
        v26 = *(uint128_t *)v25;
        v27 = *(uint32_u *)&g_14ab5d228;
        v28 = *(ptr_u *)&g_14ab5d230;
        if (__builtin_expect(!!(v27 == 0), 0)) {
            v29 = 0;
        } else {
            v30 = v28;
            v29 = 0;
            while (*(uint32_u *)v30 == 0) {
                v29 = v29 + 1;
                if (v27 == v29) {
                    return;
                }
                v30 = v30 + 16;
            }
        }
        if ((uint32_t)v29 == v27) {
            return;
        }
        v31 = as_f32((uint32_t)v24) * as_f32((uint32_t)v24);
        for (;;) {
            v32 = *(ptr_u *)(v28 + ((uint64_t)(uint32_t)v29 << 4) + 8);
            if (v32 != NULL) {
                if (v10 != 209 && (v32->f0x54_32 & a1->f0x3c_32) == 0 && (v32->f0x58_32 & a1->f0x40_32) == 0 && (v32->f0x5c_32 & a1->f0x44_32) == 0 && (v32->f0x60_32 & a1->f0x48_32) == 0 && (v32->f0x64_32 & a1->f0x4c_32) == 0 && (v32->f0x68_32 & a1->f0x50_32) == 0) {
                    if ((v32->f0x6c_32 & a1->f0x54_32) == 0) goto L_b111;
                }
                v33 = *(uint128_t *)((void *)v32 + 144);
                local_f8 = *(uint128_t *)((void *)v32 + 160);
                local_e8 = v33;
                local_108 = v_fsub32x4(v26, v24);
                local_118 = v_fadd32x4(v26, v24);
                if ((uint8_t)sub_144ea88c0(&local_e8, &local_f8, &local_108, &local_118) != 0) {
                    if (local_131 != 0) {
                        v34 = (void *)local_130;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v34, 3))(v34, v32, &local_108, &local_118)   == 0) goto L_b111;
                    }
                    v35 = (void *)v32->f0x18_64;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v35, 13))(v35, v25, &local_98)   != 0) {
                        v36 = v_fsub32x4(local_98, *(uint128_u *)v25);
                        v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                        if (v31 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)))) {
                            if (local_132 != 0) {
                                v39 = (void *)local_130;
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v39, 4))(v39, v32)   == 0) goto L_b111;
                            }
                            v40 = (void *)local_128;
                            v41 = (void *)local_130;
                            *(uint32_u *)v40 = *(uint32_u *)v40 + 1;
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v41, 5))(v41, v32)   != 0) break;
                        }
                    }
                }
            }
            for (;;) {
            L_b111:
                v42 = (uint32_t)v29 + 1;
                if (__builtin_expect(!!(v42 >= v27), 1)) {
                    if (v27 == v42) {
                        return;
                    }
                    v29 = v42;
                } else {
                    if (*(uint32_u *)(v28 + ((uint64_t)v42 << 4)) != 0) break;
                    v29 = v42;
                }
            }
            v29 = v42;
        }
        break;
    case 2:
        v43 = a1->f0x0_64;
        v44 = a1->f0x10_64;
        v45 = a1->f0x8_f32;
        v46 = a1->f0x18_f32;
        v47 = *(uint32_u *)&g_14ab5d228;
        v48 = *(ptr_u *)&g_14ab5d230;
        if (v47 == 0) {
            v49 = 0;
        } else {
            v50 = v48;
            v49 = 0;
            while (*(uint32_u *)v50 == 0) {
                v49 = v49 + 1;
                if (v47 == v49) {
                    return;
                }
                v50 = v50 + 16;
            }
        }
        if ((uint32_t)v49 == v47) {
            return;
        }
        v51 = v_shuffle32x4(v_fmin_x86_32x4(v43, v44), (uint128_t)as_u32(f32_min_x86(v45, v46)), 0, 1, 4, -1);
        v52 = v_shuffle32x4(v_fmax_x86_32x4(v43, v44), (uint128_t)as_u32(f32_max_x86(v45, v46)), 0, 1, 4, -1);
        for (;;) {
            v53 = *(ptr_u *)(v48 + ((uint64_t)(uint32_t)v49 << 4) + 8);
            if (__builtin_expect(!!(v53 != NULL), 1)) {
                if (v10 != 209 && (v53->f0x54_32 & a1->f0x3c_32) == 0 && (v53->f0x58_32 & a1->f0x40_32) == 0 && (v53->f0x5c_32 & a1->f0x44_32) == 0 && (v53->f0x60_32 & a1->f0x48_32) == 0 && (v53->f0x64_32 & a1->f0x4c_32) == 0 && (v53->f0x68_32 & a1->f0x50_32) == 0) {
                    if ((v53->f0x6c_32 & a1->f0x54_32) == 0) goto L_b39;
                }
                v54 = *(uint128_t *)((void *)v53 + 144);
                local_b8 = *(uint128_t *)((void *)v53 + 160);
                local_a8 = v54;
                local_c8 = v51;
                local_d8 = v52;
                if ((uint8_t)sub_144ea88c0(&local_a8, &local_b8, &local_c8, &local_d8) != 0) {
                    if (local_131 != 0) {
                        v55 = (void *)local_130;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v55, 3))(v55, v53, &local_c8, &local_d8)   == 0) goto L_b39;
                    }
                    if (local_132 != 0) {
                        v56 = (void *)local_130;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v56, 4))(v56, v53)   == 0) goto L_b39;
                    }
                    v57 = (void *)local_128;
                    v58 = (void *)local_130;
                    *(uint32_u *)v57 = *(uint32_u *)v57 + 1;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v58, 5))(v58, v53)   != 0) break;
                }
            }
            for (;;) {
            L_b39:
                v59 = (uint32_t)v49 + 1;
                if (__builtin_expect(!!(v59 >= v47), 1)) {
                    if (v47 == v59) {
                        return;
                    }
                    v49 = v59;
                } else {
                    if (*(uint32_u *)(v48 + ((uint64_t)v59 << 4)) != 0) break;
                    v49 = v59;
                }
            }
            v49 = v59;
        }
        break;
    case 3:
        v60 = *(uint32_u *)&g_14ab5d228;
        v61 = *(ptr_u *)&g_14ab5d230;
        if (v60 == 0) {
            v62 = 0;
        } else {
            v63 = v61;
            v62 = 0;
            while (*(uint32_u *)v63 == 0) {
                v62 = v62 + 1;
                if (v60 == v62) {
                    return;
                }
                v63 = v63 + 16;
            }
        }
        if ((uint32_t)v62 == v60) {
            return;
        }
        for (;;) {
            v64 = *(ptr_u *)(v61 + ((uint64_t)(uint32_t)v62 << 4) + 8);
            if (v64 != NULL) {
                if (v10 != 209) {
                    if ((v64->f0x54_32 & a1->f0x3c_32) == 0) {
                        if ((v64->f0x58_32 & a1->f0x40_32) == 0) {
                            if ((v64->f0x5c_32 & a1->f0x44_32) == 0) {
                                if ((v64->f0x60_32 & a1->f0x48_32) == 0) {
                                    if ((v64->f0x64_32 & a1->f0x4c_32) == 0) {
                                        if ((v64->f0x68_32 & a1->f0x50_32) == 0) {
                                            if ((v64->f0x6c_32 & a1->f0x54_32) == 0) goto L_b64;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (local_131 != 0) {
                    v65 = (void *)local_130;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v65, 3))(v65, v64)   == 0) goto L_b64;
                }
                v66 = (void *)v64->f0x18_64;
                if (v66 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v66, 8))(v66, a1)   == 0) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v66, 8))(v66, (void *)a1 + 16)   == 0) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v66, 15))(v66, a1, (void *)a1 + 16, 0)   == 0) goto L_b64;
                        }
                    }
                    if (local_132 != 0) {
                        v67 = (void *)local_130;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v67, 4))(v67, v64)   == 0) goto L_b64;
                    }
                    v68 = (void *)local_128;
                    v69 = (void *)local_130;
                    *(uint32_u *)v68 = *(uint32_u *)v68 + 1;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v69, 5))(v69, v64)   != 0) break;
                }
            }
            for (;;) {
            L_b64:
                v70 = (uint32_t)v62 + 1;
                if (__builtin_expect(!!(v70 >= v60), 1)) {
                    if (v60 == v70) {
                        return;
                    }
                    v62 = v70;
                } else {
                    if (*(uint32_u *)(v61 + ((uint64_t)v70 << 4)) != 0) break;
                    v62 = v70;
                }
            }
            v62 = v70;
        }
        break;
    default:
        __unreachable();
    }
    return;
}
