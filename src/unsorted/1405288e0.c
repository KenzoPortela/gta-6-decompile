#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405288e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/140006180.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140031d50.h"
#include "unsorted/140038eb0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400aea90.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/1401e8110.h"
#include "unsorted/1401f7500.h"
#include "unsorted/140225300.h"
#include "unsorted/14025d7f0.h"
#include "unsorted/1405295a0.h"
#include "unsorted/1405295c0.h"
#include "unsorted/140529610.h"
#include "unsorted/140529920.h"
#include "unsorted/1406e55d0.h"
#include "unsorted/140b74120.h"
#include "unsorted/141081720.h"
#include "unsorted/143209330.h"
#include "unsorted/143c5a1b0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144ed25d0.h"
#include "unsorted/144edc710.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/144f874e0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/14501bc50.h"
#include "unsorted/14501bda0.h"
#include "unsorted/1450a1260.h"
#include "unsorted/14522e150.h"
#include "unsorted/1452d2970.h"
#include "unsorted/1452d3dc0.h"
#include "unsorted/1452eff50.h"
#include "unsorted/1452effe0.h"
#include "unsorted/1452f00f0.h"
#include "unsorted/1452f0240.h"
#include "unsorted/145418dd0.h"
#include "unsorted/1455db8cc.h"

float sub_1405288e0(struct s_1405288e0_0 *a1)
{
    uint32_t v1, v5;
    struct s_1405288e0_32 *v2;
    struct s_1405288e0_33 *v3;
    struct s_140528f00_1 *v4;
    struct s_1405288e0_34 *v6;
    struct s_1405288e0_35 *v7;
    struct s_1405288e0_36 *v8;
    float v9, v10, v11;
    uint128_t v12;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1405288e0_32 *)sub_144e63d10(v1);
    if (v2 == NULL) {
        return 100000000.0f;
    }
    if (v2->f0x5e0_32 == 0) {
        return 100000000.0f;
    }
    v3 = (struct s_1405288e0_33 *)a1->f0x20_64;
    if ((uint8_t)sub_144ead9e0(v3->f0x264_32) != 0) {
        v4 = (struct s_140528f00_1 *)sub_144d9f7c0(v1);
        if (v4 != NULL) {
            return sub_140528f00(a1, v4, 0, 0);
        }
    }
    if ((uint8_t)sub_144ed25d0(v1) != 0) {
        v5 = 0x3f8ccccd;
    } else if ((uint8_t)sub_140b74700(v1) != 0) {
        v5 = 0x3ecccccd;
    } else {
        v6 = (struct s_1405288e0_34 *)sub_144d9f7c0(v1);
        if (__builtin_expect(!!(v6 == NULL), 1)) {
            return 100000000.0f;
        }
        v7 = (struct s_1405288e0_35 *)v6->f0xed0_64;
        if (v7 == NULL) {
            return 100000000.0f;
        }
        v8 = (struct s_1405288e0_36 *)v7->f0x50_64;
        if (v8 != NULL) {
            v9 = v8->f0x24_f32;
            if (__builtin_expect(!!(0.0f > v9), 0)) {
                v10 = v3->f0x2c_f32;
                v5 = as_u32(v10 + v10);
            } else {
                v11 = a1->f0x5c_f32 + 1.0f;
                v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 < 0.1f), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), insert128(0x40400000, as_u32(f32_min_x86(3.0f, v11)), 0, 32));
                v5 = as_u32(as_f32((uint32_t)v12) * v9);
            }
        } else {
            v5 = 0x4cbebc20;
        }
    }
    return as_f32(v5);
}

int32_t sub_140528a10(struct s_140528a10_0 *a1)
{
    uint64_t rdi;
    int8_t v1, v11, v36, v59, v60, v66, v68;
    struct s_140528a10_35 *v2;
    bool v3, v10, v16, v20, v24, v32, v44, v50, v54, v55, v58, v65, v70, v78, v81, v86, v90;
    uint16_t v4, v6, v9, v12, v23, v26, v64, v69, v71, v72;
    uint64_t v5, v7, v13, v14, v15, v17, v18, v19, v25, v27, v28, v34, v37, v38, v39, v40, v52, v67, v73,
        v74, v75, v76, v77, v79;
    uint32_t v8, v21, v22, v30, v31, v35, v41, v42, v43, v45, v46, v53, v61, v62, v63, v80, v82, v84;
    void *v29, *v47, *v51;
    struct s_140528a10_34 *v33;
    int64_t v48, v49, v56, v57, v83, v85, v87, v88, v89;
    uint64_t local_48;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v2 = (struct s_140528a10_35 *)sub_144fa1860(a1->f0x9c_32);
    v3 = v2 == NULL;
    if (v3 || v1 == 0) {
        if (v3) {
            return 0;
        }
    } else {
        v4 = v2->f0x20_16;
        v5 = (uint64_t)v4 & 0xff;
        if (v5 != 255 && (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v5 >> 6) << 3) + 5016) >> ((uint64_t)v4 & 0x3f)) & 1) {
            return (rdi & 0xffffffffffffff00) | ((v2->f0xe78_8 & 0x20) >> 5);
        }
        v6 = ((uint32_t)v4 & 0xffffff00) + v5 + 256;
        v7 = v4;
        v8 = v4;
        for (;;) {
            v9 = v2->f0x20_16;
            v10 = (uint16_t)v7 == v9;
            v2->f0x20_16 = v10 ? v6 : v9;
            v7 = v10 ? v7 : (v7 & 0xffffffffffff0000) | v9;
            if (v10) break;
            v6 = (uint32_t)v7 + 256;
            v8 = v7;
        }
        if ((uint16_t)v8 > 255) {
            if ((uint8_t)v8 != 255) {
                v11 = v8;
            } else {
                do {
                    v12 = v2->f0x20_16;
                } while ((uint8_t)v12 == 255);
                v11 = v12;
            }
        } else {
            for (;;) {
            continue_140528afb:
                v13 = *(uint64_u *)&g_14a9b3da8;
                if ((uint16_t)(v13 >> 32) == 64) continue;
                v14 = v13 >> 48;
                v15 = *(uint64_u *)&g_14a9b3da8;
                v16 = v13 == v15;
                *(uint64_u *)&g_14a9b3da8 = v16 ? (uint32_t)(v13 + 1) | ((v14 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v14 << 1)) << 48)) : v15;
                if (v16) {
                    v11 = v13 >> 32;
                } else {
                    v17 = v16 ? v13 : v15;
                    for (;;) {
                        if ((uint16_t)(v17 >> 32) == 64) goto continue_140528afb;
                        v18 = v17 >> 48;
                        v19 = *(uint64_u *)&g_14a9b3da8;
                        v20 = v17 == v19;
                        *(uint64_u *)&g_14a9b3da8 = v20 ? (uint32_t)(v17 + 1) | ((v18 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v18 << 1)) << 48)) : v19;
                        if (v17 != v19) {
                            v17 = v20 ? v17 : v19;
                        } else {
                            v11 = v17 >> 32;
                            break;
                        }
                    }
                }
                if (v11 <= 63) break;
            }
            v21 = v11;
            v22 = v8 | 0x100;
            v23 = v2->f0x20_16;
            v24 = (uint16_t)v22 == v23;
            v2->f0x20_16 = v24 ? (uint16_t)(v21 | 0x100) : v23;
            v25 = v24 ? (uint64_t)v22 : ((uint64_t)v22 & 0xffffffffffff0000) | v23;
            while (!v24) {
                v26 = v2->f0x20_16;
                v24 = (uint16_t)v25 == v26;
                v2->f0x20_16 = v24 ? (uint16_t)(((uint32_t)v25 & 0xffffff00) | v21) : v26;
                v25 = v24 ? v25 : (v25 & 0xffffffffffff0000) | v26;
            }
        }
        v27 = (uint64_t)v11 * 24;
        v28 = v27 + (uint64_t)g_14a9b3708;
        v29 = (void *)g_14a9b3710 + v27;
        v30 = *(uint32_u *)v28;
        for (;;) {
            if ((v30 & 0x1ff0000) == 0) {
                v31 = *(uint32_u *)v28;
                v32 = v30 == v31;
                *(uint32_u *)v28 = v32 ? v30 + 1 : v31;
                if (v30 != v31) {
                    v30 = v32 ? (uint64_t)v30 : (uint64_t)v31;
                    continue;
                }
                v33 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v34 = (uint64_t)v33 + ((uint64_t)((uint32_t)v11 >> 6) << 3) + 5016;
                *(uint64_u *)v34 = *(uint64_u *)v34 | ((uint64_t)1 << (v11 & 0x3f));
                v35 = v2->f0xe78_32 & 0x20;
                v36 = v2->f0x20_16;
                v37 = (uint64_t)v33 + ((uint64_t)((uint32_t)v36 >> 6) << 3) + 5016;
                *(uint64_u *)v37 = *(uint64_u *)v37 & rol64(0xfffffffffffffffe, v36 & 0x3f);
                v38 = (uint8_t)v2->f0x20_16;
                v39 = v38 * 24;
                v40 = v39 + (uint64_t)g_14a9b3708;
                v41 = *(uint32_u *)v40 - 1;
                *(uint32_u *)v40 = v41;
                if (__builtin_expect(!!((uint8_t)v41 == 0), 0)) {
                    if ((v41 & 0xff0000) == 0) {
                        if ((v41 & 0xff00) != 0) {
                            v42 = *(uint32_u *)v40;
                            for (;;) {
                                v43 = *(uint32_u *)v40;
                                v44 = v42 == v43;
                                *(uint32_u *)v40 = v44 ? v42 & 0xffff00ff : v43;
                                v45 = v44 ? (uint64_t)v42 : (uint64_t)v43;
                                if (v42 != v43) {
                                    v42 = v45;
                                } else {
                                    break;
                                }
                            }
                            v46 = (v45 >> 8) & 0xff;
                            if (v46 != 0) {
                                v47 = (void *)g_14a9b3710 + v39;
                                v48 = *(uint64_u *)v47;
                                local_48 = v48;
                                for (;;) {
                                    if (v48 < 0) {
                                        if ((uint8_t)sub_1400062d0(v47, v46, &local_48) != 0) break;
                                        v48 = local_48;
                                    } else {
                                        v49 = *(uint64_u *)v47;
                                        v50 = v48 == v49;
                                        *(uint64_u *)v47 = v50 ? v48 + ((uint64_t)v46 << 32) : (uint64_t)v49;
                                        v48 = v50 ? v48 : v49;
                                        if (local_48 == (uint64_t)v48) break;
                                        local_48 = v48;
                                    }
                                }
                            }
                        }
                    } else {
                        v51 = (void *)g_14a9b3718 + v39;
                        v52 = v41;
                        for (;;) {
                            if (((uint32_t)v52 & 0xff0000) == 0) break;
                            v53 = *(uint32_u *)v40;
                            v54 = (uint32_t)v52 == v53;
                            *(uint32_u *)v40 = v54 ? (uint32_t)(v52 - 0x10000) : v53;
                            v55 = (uint32_t)v52 != v53;
                            if (__builtin_expect(!!(v55), 1)) {
                                v52 = v54 ? (uint64_t)(uint32_t)v52 : (uint64_t)v53;
                            } else {
                                v56 = *(uint64_u *)v51;
                                for (;;) {
                                    local_48 = v56;
                                    for (;;) {
                                        if (v56 > -1) {
                                            v57 = *(uint64_u *)v51;
                                            v58 = v56 == v57;
                                            *(uint64_u *)v51 = v58 ? v56 + 4294967296 : v57;
                                            v56 = v58 ? v56 : v57;
                                            if (local_48 == (uint64_t)v56) goto break_b60;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v51, 1, &local_48) != 0) goto break_b60;
                                        v56 = local_48;
                                    }
                                }
                            }
                        break_b60:
                            if (!v55) break;
                        }
                    }
                }
                v59 = v2->f0x21_8;
                v60 = v2->f0x20_8;
                v61 = v35 >> 5;
                v62 = (uint64_t)v59 - 1;
                v63 = ((uint32_t)v59 << 8) | v60;
                v64 = v2->f0x20_16;
                v65 = (uint16_t)v63 == v64;
                v2->f0x20_16 = v65 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v62 == 0) | v60) | ((uint32_t)(uint8_t)v62 << 8)) : v64;
                if (v65) {
                    v66 = v62;
                } else {
                    v67 = v65 ? (uint64_t)v63 : ((uint64_t)v63 & 0xffffffffffff0000) | v64;
                    for (;;) {
                        v68 = (uint8_t)(v67 >> 8) - 1;
                        v69 = v2->f0x20_16;
                        v70 = (uint16_t)v67 == v69;
                        v2->f0x20_16 = v70 ? (uint16_t)(((uint8_t)(v67 >> 8) == 1 ? 255 : (uint32_t)v67 & 0xff) | ((uint32_t)v68 << 8)) : v69;
                        if ((uint16_t)v67 != v69) {
                            v67 = v70 ? v67 : (v67 & 0xffffffffffff0000) | v69;
                        } else {
                            v66 = v68;
                            break;
                        }
                    }
                }
                if (v66 != 0) {
                    return v61;
                }
                v71 = *(uint16_u *)&g_14a9b3dac;
                v72 = *(uint16_u *)&g_14a9b3dae;
                v73 = *(uint32_u *)&g_14a9b3da8;
                for (;;) {
                    v74 = v71;
                    *(uint16_u *)(g_14a9b3d20 + (v38 << 1)) = v71;
                    v75 = (uint32_t)v73;
                    v76 = (v74 << 32) | ((uint64_t)v72 << 48) | v75;
                    v77 = *(uint64_u *)&g_14a9b3da8;
                    v78 = v76 == v77;
                    *(uint64_u *)&g_14a9b3da8 = v78 ? (v74 << 48) | (v38 << 32) | v75 : v77;
                    v73 = v78 ? v76 : v77;
                    if (v76 == v77) {
                        return v61;
                    }
                    v71 = v73 >> 32;
                    v72 = v73 >> 48;
                }
            } else {
                v79 = v30;
                v80 = *(uint32_u *)v28;
                v81 = v30 == v80;
                *(uint32_u *)v28 = v81 ? v30 + 256 : v80;
                if (v30 != v80) {
                    v30 = v81 ? v79 : (uint64_t)v80;
                    continue;
                }
                v82 = ((uint32_t)*(uint64_u *)v29 >> 7) & 0xffffff;
                v83 = *(uint64_u *)v29;
                v84 = v82;
                while (v84 != 0) {
                    if (v83 < 4294967296) {
                        pause();
                        v83 = *(uint64_u *)v29;
                    } else {
                        v85 = *(uint64_u *)v29;
                        v86 = v83 == v85;
                        *(uint64_u *)v29 = v86 ? v83 + -4294967296 : v85;
                        v87 = v86 ? v83 : v85;
                        if (v83 == v87) goto L_b40;
                        v83 = v87;
                    }
                    v84 = v84 - 1;
                }
                v88 = *(uint64_u *)v29;
                do {
                    local_48 = v88;
                    for (; v88 <= 4294967295; v88 = local_48) {
                        if ((uint8_t)sub_140006180(v29, 1, &local_48) != 0) goto L_b40;
                    }
                    v89 = *(uint64_u *)v29;
                    v90 = v88 == v89;
                    *(uint64_u *)v29 = v90 ? v88 + -4294967296 : v89;
                    v88 = v90 ? v88 : v89;
                } while (local_48 != (uint64_t)v88);
            L_b40:
                v30 = v79;
            }
        }
    }
    return (rdi & 0xffffffffffffff00) | ((v2->f0xe78_8 & 0x20) >> 5);
}

float sub_140528f00(struct s_140528f00_0 *a1, struct s_140528f00_1 *a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v9, v11, v20;
    struct s_140528f00_32 *v2;
    uint64_t v3, v8, v12, v13, v18, v21;
    uint8_t v4, v5, v6, v7, v15, v19;
    uint128_t v10;
    struct s_140066b50_0 *v14;
    struct s_140528f00_33 *v16;
    struct s_140529920_0 *v17;
    float v22, v23, v24, v25;
    uint8_t local_74;
    uint8_t local_73;
    uint8_t local_72;
    uint8_t local_71;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140528f00_32 *)a2->f0x1640_64;
    local_72 = a3;
    v3 = sub_144f874e0(v1);
    v4 = (uint8_t)sub_144eadc30(a1);
    local_71 = v4;
    if (v4 != 0) {
        v5 = 1;
    } else {
        v5 = *(float_u *)sub_144edcaf0(a2) > 0.0f;
    }
    if (a4 != 0) {
        v6 = 1;
    } else {
        v6 = (uint8_t)sub_14522e150(a1->f0x9c_32);
    }
    local_60 = (uint64_t)a2;
    local_73 = v3;
    if (v2 == NULL || v2->f0x52_8 == 0) {
        v7 = (uint8_t)sub_1452eff50(a2->f0x1d70_64, a2->f0x1d78_16, 1.5f);
    } else {
        v7 = 1;
    }
    v8 = sub_1405293f0(a1);
    v9 = a1->f0x9c_32;
    local_74 = v5;
    ((void (*)(FD_ANYARGS))sub_140529240)(v9,   &v10);
    v11 = a1->f0x9c_32;
    v12 = sub_144ef6280(v11);
    v13 = sub_144e6ea40(v11);
    local_70 = (uint64_t)a1;
    if (v13 == 0) {
        local_68 = 0;
        v14 = NULL;
    } else {
        v14 = (struct s_140066b50_0 *)sub_144e6e9f0(v13);
        local_68 = (uint64_t)v14;
    }
    v15 = (uint8_t)v8 & ((v5 & v7) ^ 1);
    v16 = (struct s_140528f00_33 *)sub_144dd79f0(v11);
    v17 = (struct s_140529920_0 *)sub_144e23bb0(v11);
    if ((uint8_t)v3 != 0) {
        v18 = sub_143209330(v11);
        v19 = 1;
        if ((v7 | (uint8_t)v18) != 0) goto L_b22;
        v20 = a1->f0x9c_32;
        v7 = v19;
    } else {
        if (v7 != 0) {
            v19 = 1;
            goto L_b22;
        }
        v20 = v11;
    }
    v21 = sub_1452effe0(v20, v15 ^ 1);
    v19 = 1;
    if ((uint8_t)v21 == 0 && (v12 == 0 || ((*(uint8_t *)(v12 + 124) & 1) == 0 && (*(uint8_t *)(v12 + 264) & 1) == 0))) {
        if (v14 != NULL) {
            if ((uint8_t)sub_140066b50(v14, 0x23c6d38e0) != 0) goto L_b22;
        }
        if (v16 != NULL && a2->f0x1d15_8 == 0) {
            if ((uint8_t)sub_140529320(v16->f0x11e8_64) != 0) goto L_b22;
        }
        if (v17 != NULL) {
            v19 = (uint8_t)sub_140529920(v17);
        } else {
            v19 = 0;
        }
    }
L_b22:
    if (((v15 ^ 1) | (uint8_t)v3) == 1) {
        local_71 = v4 ^ 1;
        if (v4 != 1) {
            if ((uint8_t)sub_1452f00f0(a1, 0) == 0) {
                if (v12 != 0) {
                    if ((*(uint8_t *)(v12 + 124) & 2) != 0 || (*(uint8_t *)(v12 + 264) & 2) != 0) goto L_140529173;
                }
                if (v14 != NULL) {
                    if ((uint8_t)sub_140066b50(v14, 0x2acb6a00d) != 0) goto L_140529173;
                }
                if (((v6 ^ 1) | v19 | (uint8_t)v3) == 0) {
                    if ((uint8_t)sub_143c5a1b0(a1->f0x9c_32) == 0) {
                        v22 = 0.66f;
                        v23 = as_f32((uint32_t)sub_1406e6040(a1)) * v22;
                        return v23;
                    }
                }
                if ((v19 | ((uint8_t)v3 ^ 1)) == 1) {
                    return sub_140529610(a2, a3);
                }
                if (v5 != 0) {
                    v24 = 0.45f;
                } else {
                    v24 = 0.64f;
                }
                v22 = as_f32((uint32_t)v10) + v24;
                v23 = as_f32((uint32_t)sub_1406e6040(a1)) * v22;
                return v23;
            }
        }
    }
L_140529173:
    if (v5 != 0) {
        v25 = 0.45f;
    } else {
        v25 = 0.64f;
    }
    v22 = as_f32((uint32_t)v10) + v25;
    v23 = as_f32((uint32_t)sub_1406e6040(a1)) * v22;
    return v23;
}

void sub_140529240(uint32_t a1)
{
    if (__builtin_expect(!!((uint8_t)sub_140529280(a1) == 0), 1)) {
        (void)((uint8_t)sub_1405292c0(a1) != 0);
    }
    return;
}

int32_t sub_140529280(uint32_t a1)
{
    struct s_140529280_32 *v1;

    v1 = (struct s_140529280_32 *)sub_1450a16e0(a1);
    if (v1 == NULL || v1->f0x154_32 == 0) {
        return 0;
    }
    return sub_1401e8110(v1->f0x2d0_32, v1->f0x2d8_64, 0x721a0637);
}

int8_t sub_1405292c0(uint32_t a1)
{
    void *v1;
    uint8_t v2;
    uint8_t local_12;
    uint8_t local_11[1];

    v1 = (void *)sub_144f12500(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = (sub_1452d3dc0(v1, 13, &local_12, local_11) & 0xffffffffffffff00) | 1;
        if (local_12 != 2) {
            sub_1452d3dc0(v1, 7, &local_12, local_11);
            v2 = local_12 == 2;
        }
    }
    return v2;
}

int32_t sub_140529320(void *a1)
{
    uint64_t rdi;
    void *v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t local_48[48];

    *(uint64_u *)local_48 = 0;
    *(v256_u *)&local_48[16] = v256(0, 0, 0, 0);
    if (a1 != NULL) {
        v1 = a1 + 32;
        v2 = sub_140529380(v1, 3, local_48);
        v3 = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v2 != 0) {
            return v3;
        }
        if ((uint8_t)sub_145418dd0(v1, 3) != 0) {
            return v3;
        }
    }
    return 0;
}

int8_t sub_140529380(struct s_1405293b0_0 *a1, uint32_t a2, struct s_140529380_2 *a3)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_1405293b0(a1, a3);
    if (__builtin_expect(!!((uint8_t)v1 != 0 && (a3->f0x0_32 & a2) != 0), 0)) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_1405293b0(struct s_1405293b0_0 *a1, struct s_1405293b0_1 *a2)
{
    uint32_t v1;

    if (__builtin_expect(!!((a1->f0xe8_8 & 2) != 0), 0)) {
        v1 = a1->f0xb0_32;
        a2->f0x4_32 = v1;
        if (v1 != -1) {
            a2->f0x0_32 = a1->f0xec_32;
            *(uint128_t *)((void *)a2 + 32) = *(uint128_t *)((void *)a1 + 16);
            *(uint128_t *)((void *)a2 + 16) = *(uint128_t *)((void *)a1 + 64);
            return 1;
        }
    }
    return 0;
}

int32_t sub_1405293f0(struct s_1405293f0_0 *a1)
{
    uint32_t v1, v6, v8;
    struct s_1405293f0_32 *v2;
    struct s_1405293f0_33 *v3;
    uint64_t v4, v5, v9, v11;
    struct s_1405293f0_34 *v7;
    struct s_140066b50_0 *v10;
    uint64_t local_30;
    uint64_t local_28;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1405293f0_32 *)sub_144fa1860(v1);
    if (v2 != NULL && (v2->f0xe40_8 & 4) != 0) {
        return 0;
    }
    v3 = (struct s_1405293f0_33 *)sub_144da10f0(v1);
    if (v3 != NULL) {
        if (sub_1452f0240(v3->f0x650_64) != 0) {
            return 0;
        }
    }
    v4 = sub_144ef6280(v1);
    if (v4 != 0) {
        if ((*(uint8_t *)(v4 + 124) & 1) != 0 || (*(uint8_t *)(v4 + 264) & 1) != 0) {
            return 0;
        }
    }
    v5 = sub_1405295a0(v1);
    if (v5 == 0) {
        v6 = v1;
    } else {
        if ((uint8_t)sub_1405295c0(v5 + 16) != 0) {
            return 0;
        }
        v6 = a1->f0x9c_32;
    }
    if ((uint8_t)sub_144e238f0(v6) == 0) {
        return 0;
    }
    v7 = (struct s_1405293f0_34 *)sub_141083560(a1);
    if (v7 == NULL) {
        return 0;
    }
    sub_14501bda0(v7->f0x308_64, v7->f0x2a45_8, &local_28, v7->f0x2b14_16, v7->f0x2b16_8);
    v8 = *(uint32_u *)&g_14a9b3f50;
    if ((uint8_t)sub_1452d2970(sub_14501bc50(local_28), 0, 0.5f, v8) == 0) {
        sub_14501bda0(v7->f0x308_64, v7->f0x2a45_8, &local_30, v7->f0x2ba8_16, v7->f0x2baa_8);
        if ((uint8_t)sub_1452d2970(sub_14501bc50(local_30), 0, 0.5f, v8) == 0) {
            return 0;
        }
    }
    v9 = sub_144e6ea40(a1->f0x9c_32);
    if (v9 != 0) {
        v10 = (struct s_140066b50_0 *)sub_144e6e9f0(v9);
        if ((uint8_t)sub_140066b50(v10, 0x120e0ddb) == 0) {
            v11 = sub_140066b50(v10, 0x23c6d38e0);
            return ((uint64_t)(uint32_t)v11 & 0xffffffffffffff00) | ((uint8_t)v11 ^ 1);
        }
    }
    return 0;
}
