#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140af7130.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006180.h"
#include "unsorted/140007980.h"
#include "unsorted/140035fd0.h"
#include "unsorted/140038eb0.h"
#include "unsorted/14004c030.h"
#include "unsorted/140323580.h"
#include "unsorted/140465670.h"
#include "unsorted/140574300.h"
#include "unsorted/1407decb0.h"
#include "unsorted/1407df100.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/14515d910.h"
#include "unsorted/14546cb10.h"
#include "unsorted/1455db8cc.h"

int32_t sub_140af7130(struct s_140af7180_0 *a1, struct s_140af7180_1 *a2)
{
    uint64_t v1, v2;

    v1 = sub_140af7180(a1, a2);
    if ((uint32_t)v1 == -1) {
        return sub_140af7d40(a1, a2);
    }
    v2 = ((uint64_t)((uint32_t)v1 - (uint32_t)sub_14546cb10()) << 2) + (uint64_t)g_1487ba7f0;
    *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
    return v1;
}

int32_t sub_140af7180(struct s_140af7180_0 *a1, struct s_140af7180_1 *a2)
{
    uint32_t v1, v2, v4, v5, v8, v9, v16, v17, v18, v21, v23, v25;
    bool v3, v22, v27, v31;
    void *v6;
    uint64_t v7, v10, v12, v13, v14, v15, v20;
    int32_t v11, v19;
    int64_t v24, v26, v28, v29, v30;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_1487ba688;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_1487ba688;
            v3 = v1 == v2;
            *(uint32_u *)&g_1487ba688 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1487ba848;
            if (v4 == 0) {
                v5 = 0xffffffff;
                sub_140323580(&g_1487ba688);
                return v5;
            }
            v6 = *(ptr_u *)&g_1487ba840;
            v7 = 0;
            for (;;) {
                v8 = *(uint32_u *)(v6 + (v7 << 2));
                if (v8 != 0) break;
                v7 = v7 + 1;
                if (v4 == v7) {
                    v5 = 0xffffffff;
                    sub_140323580(&g_1487ba688);
                    return v5;
                }
            }
            v9 = ((uint32_t)v7 << 5) | ctz32(v8);
            if (v9 == -1) {
                v5 = 0xffffffff;
                sub_140323580(&g_1487ba688);
                return v5;
            }
            v10 = *(uint64_u *)&g_14a943aa8;
            v11 = *(uint32_u *)&g_1487ba84c;
            v12 = *(uint64_u *)(a1->f0x28_64 + 24) - v10;
            v13 = v9;
            do {
                v14 = (uint64_t)(uint32_t)v13 << 4;
                if (*(uint32_u *)(g_1487ba6b0 + v14) == (uint32_t)(v12 >> 5) && *(uint32_u *)(g_1487ba6b4 + v14) == (uint32_t)((*(uint64_u *)(a2->f0x28_64 + 24) - v10) >> 5)) {
                    v5 = (uint32_t)sub_14546cb10() + (uint32_t)v13;
                    sub_140323580(&g_1487ba688);
                    return v5;
                }
                v15 = (uint32_t)((int32_t)((int32_t)v13 > -1 ? (uint32_t)v13 : (uint32_t)(v13 + 31)) >> 5);
                v16 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v13 & 0x1f) + 1)) & *(uint32_u *)(v6 + (v15 << 2));
                if (v16 != 0) {
                    v17 = v16;
                } else {
                    do {
                        if (v4 - 1 == (uint32_t)v15) {
                            v5 = 0xffffffff;
                            sub_140323580(&g_1487ba688);
                            return v5;
                        }
                        v15 = (uint32_t)v15 + 1;
                        v18 = *(uint32_u *)(v6 + (v15 << 2));
                    } while (v18 == 0);
                    v17 = v18;
                }
                v19 = ((uint32_t)v15 << 5) | ctz32(v17);
                if (v19 >= v11) {
                    v5 = 0xffffffff;
                    sub_140323580(&g_1487ba688);
                    return v5;
                }
                v13 = (uint32_t)v19;
            } while (v19 != -1);
            v5 = 0xffffffff;
            sub_140323580(&g_1487ba688);
            return v5;
        }
        v20 = v1;
        v21 = *(uint32_u *)&g_1487ba688;
        v22 = v1 == v21;
        *(uint32_u *)&g_1487ba688 = v22 ? v1 + 256 : v21;
        if (v1 != v21) {
            v1 = v22 ? v20 : (uint64_t)v21;
            continue;
        }
        v23 = ((uint32_t)*(uint64_u *)&g_1487ba690 >> 7) & 0xffffff;
        v24 = *(uint64_u *)&g_1487ba690;
        v25 = v23;
        while (v25 != 0) {
            if (v24 < 4294967296) {
                pause();
                v24 = *(uint64_u *)&g_1487ba690;
            } else {
                v26 = *(uint64_u *)&g_1487ba690;
                v27 = v24 == v26;
                *(uint64_u *)&g_1487ba690 = v27 ? v24 + -4294967296 : v26;
                v28 = v27 ? v24 : v26;
                if (v24 == v28) goto L_b16;
                v24 = v28;
            }
            v25 = v25 - 1;
        }
        v29 = *(uint64_u *)&g_1487ba690;
        do {
            local_48 = v29;
            for (; v29 <= 4294967295; v29 = local_48) {
                if ((uint8_t)sub_140006180(&g_1487ba690, 1, &local_48) != 0) goto L_b16;
            }
            v30 = *(uint64_u *)&g_1487ba690;
            v31 = v29 == v30;
            *(uint64_u *)&g_1487ba690 = v31 ? v29 + -4294967296 : v30;
            v29 = v31 ? v29 : v30;
        } while (local_48 != (uint64_t)v29);
    L_b16:
        v1 = v20;
    }
}

uint128_t sub_140af7390(struct s_140af7390_0 *a1, uint64_t a2)
{
    uint64_t r14;
    uint8_t v1, v2, v5, v14, v50, v73, v74, v79, v81;
    struct s_140af7390_35 *v3;
    bool v4, v13, v19, v23, v27, v35, v38, v43, v47, v58, v64, v68, v69, v72, v78, v83, v91;
    uint32_t v6, v11, v24, v25, v33, v34, v37, v39, v41, v55, v56, v57, v59, v60, v67, v75, v76;
    uint16_t v7, v9, v12, v15, v26, v29, v77, v82, v84, v85;
    uint64_t v8, v10, v16, v17, v18, v20, v21, v22, v28, v30, v31, v36, v48, v51, v52, v53, v54, v66,
        v80, v86, v87, v88, v89, v90;
    void *v32, *v61, *v65;
    int64_t v40, v42, v44, v45, v46, v62, v63, v70, v71;
    uint128_t v49, v95;
    struct s_140af7390_36 *v92;
    float v93, v94;
    uint8_t local_89;
    uint8_t local_88[32];
    uint128_t local_68;

    v1 = a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v3 = (struct s_140af7390_35 *)sub_14515d910(a1->f0x9c_32);
    v4 = v3 != NULL;
    v5 = v4 & v2;
    v6 = (r14 & 0xffffffffffffff00) | v5;
    if (v5 == 1) {
        v7 = v3->f0x14c_16;
        v8 = (uint64_t)v7 & 0xff;
        if (v8 != 255 && (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v8 >> 6) << 3) + 5016) >> ((uint64_t)v7 & 0x3f)) & 1) {
            v6 = 0;
            goto L_b39;
        }
        v9 = ((uint32_t)v7 & 0xffffff00) + v8 + 256;
        v10 = v7;
        v11 = v7;
        for (;;) {
            v12 = v3->f0x14c_16;
            v13 = (uint16_t)v10 == v12;
            v3->f0x14c_16 = v13 ? v9 : v12;
            v10 = v13 ? v10 : (v10 & 0xffffffffffff0000) | v12;
            if (v13) break;
            v9 = (uint32_t)v10 + 256;
            v11 = v10;
        }
        *(ptr_u *)&local_88[24] = a1;
        local_89 = a2;
        *(uint32_u *)&local_88[20] = v6;
        if ((uint16_t)v11 > 255) {
            if ((uint8_t)v11 != 255) {
                v14 = v11;
            } else {
                do {
                    v15 = v3->f0x14c_16;
                } while ((uint8_t)v15 == 255);
                v14 = v15;
            }
        } else {
            for (;;) {
            continue_140af748d:
                v16 = *(uint64_u *)&g_14a9b3da8;
                if ((uint16_t)(v16 >> 32) == 64) continue;
                v17 = v16 >> 48;
                v18 = *(uint64_u *)&g_14a9b3da8;
                v19 = v16 == v18;
                *(uint64_u *)&g_14a9b3da8 = v19 ? (uint32_t)(v16 + 1) | ((v17 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v17 << 1)) << 48)) : v18;
                if (v19) {
                    v14 = v16 >> 32;
                } else {
                    v20 = v19 ? v16 : v18;
                    for (;;) {
                        if ((uint16_t)(v20 >> 32) == 64) goto continue_140af748d;
                        v21 = v20 >> 48;
                        v22 = *(uint64_u *)&g_14a9b3da8;
                        v23 = v20 == v22;
                        *(uint64_u *)&g_14a9b3da8 = v23 ? (uint32_t)(v20 + 1) | ((v21 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v21 << 1)) << 48)) : v22;
                        if (v20 != v22) {
                            v20 = v23 ? v20 : v22;
                        } else {
                            v14 = v20 >> 32;
                            break;
                        }
                    }
                }
                if (v14 <= 63) break;
            }
            v24 = v14;
            v25 = v11 | 0x100;
            v26 = v3->f0x14c_16;
            v27 = (uint16_t)v25 == v26;
            v3->f0x14c_16 = v27 ? (uint16_t)(v24 | 0x100) : v26;
            v28 = v27 ? (uint64_t)v25 : ((uint64_t)v25 & 0xffffffffffff0000) | v26;
            while (!v27) {
                v29 = v3->f0x14c_16;
                v27 = (uint16_t)v28 == v29;
                v3->f0x14c_16 = v27 ? (uint16_t)(((uint32_t)v28 & 0xffffff00) | v24) : v29;
                v28 = v27 ? v28 : (v28 & 0xffffffffffff0000) | v29;
            }
        }
        v30 = (uint64_t)v14 * 24;
        v31 = v30 + (uint64_t)g_14a9b3708;
        v32 = (void *)g_14a9b3710 + v30;
        v33 = *(uint32_u *)v31;
        for (;;) {
            if ((v33 & 0x1ff0000) == 0) {
                v34 = *(uint32_u *)v31;
                v35 = v33 == v34;
                *(uint32_u *)v31 = v35 ? v33 + 1 : v34;
                if (v33 == v34) break;
                v33 = v35 ? (uint64_t)v33 : (uint64_t)v34;
            } else {
                v36 = v33;
                v37 = *(uint32_u *)v31;
                v38 = v33 == v37;
                *(uint32_u *)v31 = v38 ? v33 + 256 : v37;
                if (v33 != v37) {
                    v33 = v38 ? v36 : (uint64_t)v37;
                    continue;
                }
                v39 = ((uint32_t)*(uint64_u *)v32 >> 7) & 0xffffff;
                v40 = *(uint64_u *)v32;
                v41 = v39;
                while (v41 != 0) {
                    if (v40 < 4294967296) {
                        pause();
                        v40 = *(uint64_u *)v32;
                    } else {
                        v42 = *(uint64_u *)v32;
                        v43 = v40 == v42;
                        *(uint64_u *)v32 = v43 ? v40 + -4294967296 : v42;
                        v44 = v43 ? v40 : v42;
                        if (v40 == v44) goto L_b37;
                        v40 = v44;
                    }
                    v41 = v41 - 1;
                }
                v45 = *(uint64_u *)v32;
                do {
                    *(uint64_u *)local_88 = v45;
                    for (; v45 <= 4294967295; v45 = *(uint64_u *)local_88) {
                        if ((uint8_t)sub_140006180(v32, 1, local_88) != 0) goto L_b37;
                    }
                    v46 = *(uint64_u *)v32;
                    v47 = v45 == v46;
                    *(uint64_u *)v32 = v47 ? v45 + -4294967296 : v46;
                    v45 = v47 ? v45 : v46;
                } while (*(uint64_u *)local_88 != (uint64_t)v45);
            L_b37:
                v33 = v36;
            }
        }
        a1 = *(ptr_u *)&local_88[24];
        v1 = local_89;
        v6 = *(uint32_u *)&local_88[20];
        v48 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v14 >> 6) << 3) + 5016;
        *(uint64_u *)v48 = *(uint64_u *)v48 | ((uint64_t)1 << (v14 & 0x3f));
    }
    if (v3 != NULL) {
    L_b39:
        if (v1 == 0) {
            v49 = v3->f0x100_32;
        } else {
            v49 = (uint128_t)as_u32((v3->f0x104_f32 + v3->f0x100_f32) * 0.5f);
        }
        if ((uint8_t)v6 == 0) {
            return v49;
        }
        v50 = v3->f0x14c_16;
        v51 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v50 >> 6) << 3) + 5016;
        *(uint64_u *)v51 = *(uint64_u *)v51 & rol64(0xfffffffffffffffe, v50 & 0x3f);
        v52 = (uint8_t)v3->f0x14c_16;
        v53 = v52 * 24;
        v54 = v53 + (uint64_t)g_14a9b3708;
        v55 = *(uint32_u *)v54 - 1;
        *(uint32_u *)v54 = v55;
        if ((uint8_t)v55 == 0) {
            if ((v55 & 0xff0000) == 0) {
                if ((v55 & 0xff00) != 0) {
                    v56 = *(uint32_u *)v54;
                    for (;;) {
                        v57 = *(uint32_u *)v54;
                        v58 = v56 == v57;
                        *(uint32_u *)v54 = v58 ? v56 & 0xffff00ff : v57;
                        v59 = v58 ? (uint64_t)v56 : (uint64_t)v57;
                        if (v56 != v57) {
                            v56 = v59;
                        } else {
                            break;
                        }
                    }
                    v60 = (v59 >> 8) & 0xff;
                    if (v60 != 0) {
                        v61 = (void *)g_14a9b3710 + v53;
                        v62 = *(uint64_u *)v61;
                        *(uint64_u *)local_88 = v62;
                        for (;;) {
                            if (v62 < 0) {
                                if ((uint8_t)sub_1400062d0(v61, v60, local_88) != 0) break;
                                v62 = *(uint64_u *)local_88;
                            } else {
                                v63 = *(uint64_u *)v61;
                                v64 = v62 == v63;
                                *(uint64_u *)v61 = v64 ? v62 + ((uint64_t)v60 << 32) : (uint64_t)v63;
                                v62 = v64 ? v62 : v63;
                                if (*(uint64_u *)local_88 == (uint64_t)v62) break;
                                *(uint64_u *)local_88 = v62;
                            }
                        }
                    }
                }
            } else {
                v65 = (void *)g_14a9b3718 + v53;
                v66 = v55;
                do {
                    if (((uint32_t)v66 & 0xff0000) == 0) break;
                    v67 = *(uint32_u *)v54;
                    v68 = (uint32_t)v66 == v67;
                    *(uint32_u *)v54 = v68 ? (uint32_t)(v66 - 0x10000) : v67;
                    v69 = (uint32_t)v66 != v67;
                    if (v69) {
                        v66 = v68 ? (uint64_t)(uint32_t)v66 : (uint64_t)v67;
                    } else {
                        v70 = *(uint64_u *)v65;
                        for (;;) {
                            *(uint64_u *)local_88 = v70;
                            for (;;) {
                                if (v70 > -1) {
                                    v71 = *(uint64_u *)v65;
                                    v72 = v70 == v71;
                                    *(uint64_u *)v65 = v72 ? v70 + 4294967296 : v71;
                                    v70 = v72 ? v70 : v71;
                                    if (*(uint64_u *)local_88 == (uint64_t)v70) goto break_b71;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v65, 1, local_88) != 0) goto break_b71;
                                v70 = *(uint64_u *)local_88;
                            }
                        }
                    }
                break_b71:;
                } while (v69);
            }
        }
        v73 = v3->f0x14d_8;
        v74 = v3->f0x14c_8;
        v75 = (uint64_t)v73 - 1;
        v76 = ((uint32_t)v73 << 8) | v74;
        v77 = v3->f0x14c_16;
        v78 = (uint16_t)v76 == v77;
        v3->f0x14c_16 = v78 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v75 == 0) | v74) | ((uint32_t)(uint8_t)v75 << 8)) : v77;
        if (v78) {
            v79 = v75;
        } else {
            v80 = v78 ? (uint64_t)v76 : ((uint64_t)v76 & 0xffffffffffff0000) | v77;
            for (;;) {
                v81 = (uint8_t)(v80 >> 8) - 1;
                v82 = v3->f0x14c_16;
                v83 = (uint16_t)v80 == v82;
                v3->f0x14c_16 = v83 ? (uint16_t)(((uint8_t)(v80 >> 8) == 1 ? 255 : (uint32_t)v80 & 0xff) | ((uint32_t)v81 << 8)) : v82;
                if ((uint16_t)v80 != v82) {
                    v80 = v83 ? v80 : (v80 & 0xffffffffffff0000) | v82;
                } else {
                    v79 = v81;
                    break;
                }
            }
        }
        if (v79 == 0) {
            v84 = *(uint16_u *)&g_14a9b3dac;
            v85 = *(uint16_u *)&g_14a9b3dae;
            v86 = *(uint32_u *)&g_14a9b3da8;
            do {
                v87 = v84;
                *(uint16_u *)(g_14a9b3d20 + (v52 << 1)) = v84;
                v88 = (uint32_t)v86;
                v89 = (v87 << 32) | ((uint64_t)v85 << 48) | v88;
                v90 = *(uint64_u *)&g_14a9b3da8;
                v91 = v89 == v90;
                *(uint64_u *)&g_14a9b3da8 = v91 ? (v87 << 48) | (v52 << 32) | v88 : v90;
                v86 = v91 ? v89 : v90;
                v84 = v86 >> 32;
                v85 = v86 >> 48;
            } while (v89 != v90);
        }
        if (v4) {
            return v49;
        }
    }
    if ((uint8_t)(a1->f0xfa_8 - 9) > 2) {
        return (uint128_t)*(uint32_u *)(a1->f0x20_64 + 56) ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v92 = (struct s_140af7390_36 *)sub_144dd1230(a1->f0x9c_32);
    if (v92 != NULL && (v92->f0x10_8 & 1) != 0 && v92->f0x14_32 != 0) {
        v93 = v92->f0x18_f32;
        if (v93 > -100000000.0f) {
            local_68 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_68, local_88);
            v94 = *(float_u *)&local_88[8] - v93;
            v95 = (uint128_t)as_u32(v94) ^ u128(0x8000000080000000, 0x8000000080000000);
            return insert128(v95, as_u32(f32_max_x86(as_f32((uint32_t)v95), v94)), 0, 32);
        }
    }
    return (uint128_t)*(uint32_u *)(a1->f0x20_64 + 56) ^ u128(0x8000000080000000, 0x8000000080000000);
}

int32_t sub_140af79a0(void)
{
    uint32_t v1, v2, v4, v7, v9, v11, v13, v15, v17, v20, v24, v33;
    void *v3, *v5, *v6, *v8, *v10, *v12, *v14, *v16, *v18, *v19, *v21, *v23, *v31, *v32;
    int16_t v22;
    struct s_140af79a0_32 *v25;
    uint64_t v26, v27, v28, v30;
    bool v29;

    sub_140004b40(&g_148982200);
    v1 = *(uint32_u *)&g_1489821f4;
    if (v1 == 0) {
        v2 = *(uint32_u *)&g_148982144;
        v3 = *(ptr_u *)&g_148982148;
        *(uint32_u *)&g_148982144 = v2 + 1;
        *(uint64_u *)(v3 + ((uint64_t)v2 << 3)) = 0;
        v4 = *(uint32_u *)&g_148982154;
        v5 = *(ptr_u *)&g_148982158;
        *(uint32_u *)&g_148982154 = v4 + 1;
        if (v5 != NULL) {
            v6 = v5 + (uint64_t)v4 * 160;
            *(uint64_u *)v6 = 0;
            *(uint32_u *)(v6 + 8) = 0;
            *(uint64_u *)(v6 + 16) = 0;
            *(uint32_u *)(v6 + 24) = 0;
            *(uint64_u *)(v6 + 32) = 0;
            *(uint32_u *)(v6 + 40) = 0;
            *(uint64_u *)(v6 + 48) = 0;
            *(uint32_u *)(v6 + 56) = 0;
            *(uint64_u *)(v6 + 64) = 0;
            *(uint32_u *)(v6 + 72) = 0;
            *(uint64_u *)(v6 + 80) = 0;
            *(uint32_u *)(v6 + 88) = 0;
            *(uint64_u *)(v6 + 96) = 0;
            *(uint32_u *)(v6 + 104) = 0;
            *(uint64_u *)(v6 + 112) = 0;
            *(uint32_u *)(v6 + 120) = 0;
            *(uint64_u *)(v6 + 128) = 0;
            *(uint32_u *)(v6 + 136) = 0;
            *(uint64_u *)(v6 + 144) = 0;
            *(uint32_u *)(v6 + 152) = 0;
        }
        v7 = *(uint32_u *)&g_148982164;
        v8 = *(ptr_u *)&g_148982168;
        *(uint32_u *)&g_148982164 = v7 + 1;
        if (v8 != NULL) {
            sub_140af7c60(v8 + (uint64_t)v7 * 312);
        }
        v9 = *(uint32_u *)&g_148982174;
        v10 = *(ptr_u *)&g_148982178;
        *(uint32_u *)&g_148982174 = v9 + 1;
        *(uint64_u *)(v10 + ((uint64_t)v9 << 3)) = 0;
        *(uint32_u *)&g_148982184 = *(uint32_u *)&g_148982184 + 1;
        v11 = *(uint32_u *)&g_148982194;
        v12 = *(ptr_u *)&g_148982198;
        *(uint32_u *)&g_148982194 = v11 + 1;
        if (v12 != NULL) {
            *(uint128_u *)(v12 + ((uint64_t)v11 << 4)) = 0;
        }
        v13 = *(uint32_u *)&g_1489821a4;
        v14 = *(ptr_u *)&g_1489821a8;
        *(uint32_u *)&g_1489821a4 = v13 + 1;
        if (v14 != NULL) {
            *(uint128_u *)(v14 + ((uint64_t)v13 << 4)) = 0;
        }
        v15 = *(uint32_u *)&g_1489821b4;
        v16 = *(ptr_u *)&g_1489821b8;
        *(uint32_u *)&g_1489821b4 = v15 + 1;
        if (v16 != NULL) {
            *(uint128_u *)(v16 + ((uint64_t)v15 << 4)) = 0;
        }
        v17 = *(uint32_u *)&g_1489821d4;
        v18 = *(ptr_u *)&g_1489821d8;
        *(uint32_u *)&g_1489821d4 = v17 + 1;
        if (v18 != NULL) {
            v19 = v18 + ((uint64_t)v17 << 5);
            *(uint64_u *)v19 = 0;
            *(uint32_u *)(v19 + 8) = 0;
            *(uint64_u *)(v19 + 16) = 0;
            *(uint32_u *)(v19 + 24) = 0;
        }
        v20 = *(uint32_u *)&g_1489821c4;
        v21 = *(ptr_u *)&g_1489821c8;
        *(uint32_u *)&g_1489821c4 = v20 + 1;
        if (v21 == NULL) {
            v22 = v2;
        } else {
            v23 = v21 + ((uint64_t)v20 << 5);
            *(uint64_u *)v23 = 0;
            *(uint32_u *)(v23 + 8) = 0;
            *(uint64_u *)(v23 + 16) = 0;
            *(uint32_u *)(v23 + 24) = 0;
            v22 = v2;
        }
    } else {
        v24 = v1 - 1;
        v22 = *(uint16_u *)(*(uint64_u *)&g_1489821f8 + ((uint64_t)v24 << 1));
        *(uint32_u *)&g_1489821f4 = v24;
    }
    v25 = *(ptr_u *)&g_148d7aac0;
    v26 = v25->f0x20_64;
    for (;;) {
        if ((uint32_t)v26 == 0x1fffe) break;
        v27 = (uint64_t)(uint32_t)v26 << 2;
        v28 = v25->f0x20_64;
        v29 = v26 == v28;
        v25->f0x20_64 = v29 ? (*(uint32_u *)(v25->f0x28_64 + v27) & 0x1ffff) | (v26 & 0xffffffff00000000) : v28;
        if (v26 == v28) {
            v25->f0x10_32 = v25->f0x10_32 + 1;
            v30 = v25->f0x28_64 + v27;
            *(uint32_u *)v30 = *(uint32_u *)v30 | v25->f0x30_32;
            v31 = (void *)v25->f0x0_64;
            if (v31 == NULL) break;
            v32 = v31 + v25->f0x8_32 * (uint32_t)v26;
            if (v25->f0x18_64 != 0) {
                sub_14004c030(v25, v32);
            }
            *(uint128_u *)v32 = 0;
            v33 = v22;
            *(ptr_u *)(*(uint64_u *)&g_148982148 + ((uint64_t)v33 << 3)) = v32;
            sub_144d9dab0(&g_148982200);
            return v33;
        }
        v26 = v29 ? v26 : v28;
    }
    __trap("bp");
}

struct s_140af7c60_0 *sub_140af7c60(struct s_140af7c60_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0;
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 0;
    a1->f0x90_64 = 0;
    a1->f0x98_32 = 0;
    a1->f0xa0_64 = 0;
    a1->f0xa8_32 = 0;
    a1->f0xb0_64 = 0;
    a1->f0xb8_32 = 0;
    a1->f0xc0_64 = 0;
    a1->f0xc8_32 = 0;
    a1->f0xd0_64 = 0;
    a1->f0xd8_32 = 0;
    a1->f0xe0_64 = 0;
    a1->f0xe8_32 = 0;
    a1->f0xf0_64 = 0;
    a1->f0xf8_32 = 0;
    a1->f0x100_64 = 0;
    a1->f0x108_32 = 0;
    a1->f0x110_64 = 0;
    a1->f0x118_32 = 0;
    a1->f0x120_64 = 0;
    a1->f0x128_32 = 0;
    a1->f0x130_16 = 0;
    return a1;
}

int32_t sub_140af7d40(struct s_140af7d40_0 *a1, struct s_140af7d40_1 *a2)
{
    uint32_t v1, v2, v4, v5, v8, v9, v18, v20, v22;
    bool v3, v19, v24, v28;
    void *v6, *v15;
    uint64_t v7, v11, v12, v13, v14, v16, v17;
    int32_t v10;
    int64_t v21, v23, v25, v26, v27;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_1487ba688;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_1487ba688;
            v3 = v1 == v2;
            *(uint32_u *)&g_1487ba688 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1487ba848;
            if (v4 == 0) {
                v5 = 0xffffffff;
                sub_140465670(&g_1487ba688);
                return v5;
            }
            v6 = *(ptr_u *)&g_1487ba840;
            v7 = 0;
            for (;;) {
                v8 = *(uint32_u *)(v6 + (v7 << 2));
                if (v8 != -1) break;
                v7 = v7 + 1;
                if (v4 == v7) {
                    v5 = 0xffffffff;
                    sub_140465670(&g_1487ba688);
                    return v5;
                }
            }
            v9 = ctz32(~v8);
            v10 = ((uint32_t)v7 << 5) | v9;
            if (v10 == -1 || v10 >= *(int32_u *)&g_1487ba84c) {
                v5 = 0xffffffff;
            } else {
                v11 = *(uint64_u *)&g_14a943aa8;
                v12 = *(uint64_u *)(a1->f0x28_64 + 24) - v11;
                v13 = *(uint64_u *)(a2->f0x28_64 + 24) - v11;
                v14 = (uint64_t)(uint32_t)v10 << 4;
                *(uint64_u *)(g_1487ba6a8 + v14) = 0;
                *(uint32_u *)(g_1487ba6b0 + v14) = (uint32_t)(v12 >> 5);
                *(uint32_u *)(g_1487ba6b4 + v14) = (uint32_t)(v13 >> 5);
                v15 = v6 + ((uint64_t)((uint32_t)v7 & 0x7ffffff) << 2);
                *(uint32_u *)v15 = *(uint32_u *)v15 | ((uint32_t)1 << ((uint8_t)v9 & 0x1f));
                v16 = ((uint64_t)(uint32_t)v10 << 2) + (uint64_t)g_1487ba7f0;
                *(uint32_u *)v16 = *(uint32_u *)v16 + 1;
                v5 = (uint32_t)sub_14546cb10() + v10;
            }
            sub_140465670(&g_1487ba688);
            return v5;
        }
        v17 = v1;
        v18 = *(uint32_u *)&g_1487ba688;
        v19 = v1 == v18;
        *(uint32_u *)&g_1487ba688 = v19 ? v1 + 0x10000 : v18;
        if (v1 != v18) {
            v1 = v19 ? v17 : (uint64_t)v18;
            continue;
        }
        v20 = ((uint32_t)*(uint64_u *)&g_1487ba698 >> 7) & 0xffffff;
        v21 = *(uint64_u *)&g_1487ba698;
        v22 = v20;
        while (v22 != 0) {
            if (v21 < 4294967296) {
                pause();
                v21 = *(uint64_u *)&g_1487ba698;
            } else {
                v23 = *(uint64_u *)&g_1487ba698;
                v24 = v21 == v23;
                *(uint64_u *)&g_1487ba698 = v24 ? v21 + -4294967296 : v23;
                v25 = v24 ? v21 : v23;
                if (v21 == v25) goto L_b16;
                v21 = v25;
            }
            v22 = v22 - 1;
        }
        v26 = *(uint64_u *)&g_1487ba698;
        do {
            local_48 = v26;
            for (; v26 <= 4294967295; v26 = local_48) {
                if ((uint8_t)sub_140006180(&g_1487ba698, 1, &local_48) != 0) goto L_b16;
            }
            v27 = *(uint64_u *)&g_1487ba698;
            v28 = v26 == v27;
            *(uint64_u *)&g_1487ba698 = v28 ? v26 + -4294967296 : v27;
            v26 = v28 ? v26 : v27;
        } while (local_48 != (uint64_t)v26);
    L_b16:
        v1 = v17;
    }
}
