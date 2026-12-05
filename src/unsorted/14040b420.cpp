#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14040b420.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140007980.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1401f2f70.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140327520.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1406ca280.h"
#include "unsorted/140ace2c0.h"
#include "unsorted/140fdecc0.h"
#include "unsorted/141269f80.h"
#include "unsorted/141533110.h"
#include "unsorted/1418532d0.h"
#include "unsorted/1419992b0.h"
#include "unsorted/141fda6e0.h"
#include "unsorted/141fe0340.h"
#include "unsorted/1420244b0.h"
#include "unsorted/1422e66b0.h"
#include "unsorted/1434298d0.h"
#include "unsorted/14343a540.h"
#include "unsorted/14343a5e0.h"
#include "unsorted/14343a5f0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f855e0.h"
#include "unsorted/144fc6490.h"
#include "unsorted/144fdb1a0.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1451a56d0.h"
#include "unsorted/145c12ca0.h"
#include "unsorted/145e89060.h"
#include "unsorted/145e89330.h"
#include "unsorted/145e89a20.h"
#include "unsorted/145efd5c0.h"

void sub_14040b420(struct class_146404bd0 *a1, struct s_14040b420_1 *a2, uint8_t a3)
{
    struct s_14040b420_32 *v1;
    uint64_t v2, v4, v10, v49, v51, v52, v53, v55, v60, v61, v62, v64, v69, v70, v71, v73, v82, v83, v84,
        v86;
    uint32_t v3, v7, v8, v14, v16, v25, v26, v27, v28, v29, v32, v33, v36, v37, v38, v39, v41, v75, v77,
        v79;
    struct s_14126a770_1 *v5;
    struct s_14040b420_33 *v6;
    bool v9, v54, v63, v72, v85;
    uint8_t v11, v12, v58;
    void *v13, *v30, *v34, *v56, *v65, *v74, *v78, *v87, *v88;
    struct s_144e40a00_0 *v15;
    uint128_t v17, v18, v19, v20, v31, v35, v43, v44, v45;
    float v21, v22, v23, v46, v47, v48;
    struct s_14040b420_37 *v24;
    struct s_14040b420_38 *v40;
    struct s_144e40a00_0 *v42;
    struct s_14040b420_40 *v50;
    struct s_14040b420_36 *v57;
    struct s_14040b420_35 *v59;
    struct s_140acef20_0 *v66;
    struct s_14040b420_41 *v67;
    struct s_14040b420_42 *v68;
    int32_t v76;
    struct s_14040b420_43 *v80;
    struct s_14040b420_44 *v81;
    uint64_t local_258;
    uint32_t local_24c;
    uint8_t local_248[305];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[24];
    uint8_t local_a0[32];
    uint8_t local_80[34];

    v1 = (struct s_14040b420_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144eb3780(a2->f0x9c_32);
    if (v2 == 0) {
        return;
    }
    if (((uint64_t)(sub_144eb37f0(((void *)(v2 + 64))))) != (uint64_t)v1) {
        return;
    }
    if ((uint8_t)(a2->f0xfa_8 - 12) < 3) {
        return;
    }
    v3 = a1->f0x328_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        v5 = NULL;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v5 = NULL;
        } else {
            v7 = v6->f0x30_32;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
            v5 = (struct s_14126a770_1 *)((((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64 : 0);
        }
    }
    *(uint32_u *)&local_248[40] = 0;
    *(v256_u *)&local_248[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_248 = (void *)&g_146714218;
    *(uint128_t *)&local_248[48] = 0;
    *(uint32_u *)&local_248[64] = 0x104083;
    *(uint128_u *)&local_248[72] = 0;
    *(uint32_u *)&local_248[88] = 0;
    *(uint64_u *)&local_248[92] = 0xbf800000;
    *(uint8_t *)&local_248[100] = 0;
    *(v256_u *)&local_248[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_248[168] = 0;
    *(uint8_t *)&local_248[184] = 0;
    *(uint128_t *)&local_248[192] = 0;
    *(uint32_u *)&local_248[208] = 0;
    *(uint64_u *)&local_248[212] = 0x42700000;
    *(uint8_t *)&local_248[220] = 0;
    *(uint128_t *)&local_248[224] = 0;
    *(uint32_u *)&local_248[244] = 0;
    *(v256_u *)&local_248[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_248[92] = 0x40800000;
    *(uint32_u *)&local_248[212] = 0x42700000;
    *(uint32_u *)&local_248[240] = 0x1ffff;
    local_f8 = 0;
    local_e8 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_e8, &local_f8) == 0) {
        *(uint32_u *)&local_248[244] = 0;
    }
    *(uint128_t *)&local_248[272] = 0;
    *(uint128_t *)&local_248[128] = 0;
    v9 = v5 == NULL;
    if (v9) {
        sub_145e89a20(((struct class_146714218 *)(local_248)), ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 768)));
        local_258 = 0;
    } else {
        sub_14126a770(((struct s_140fdecc0_1 *)(local_248)), v5);
        local_258 = (uint64_t)v5;
    }
    local_24c = 0xffffffff;
    VCALL(a2, 138)(a2, local_b8, 0);
    sub_141fe0340(&local_24c, local_b8);
    sub_1420244b0(((struct s_1401774e0_36 *)(a1)), a2, ((struct class_146714218 *)(local_248)));
    v10 = sub_144fc6490(*(uint32_u *)(a2->f0x20_64 + 92));
    if ((uint8_t)v10 == 0) {
        v11 = a2->f0xfa_8;
        v12 = v11;
        if ((uint32_t)((uint64_t)v11 - 5) < 2 || v11 == 1) {
            *(uint32_u *)&local_248[212] = 0x42c80000;
            v12 = a2->f0xfa_8;
        } else {
            if (v11 == 8) {
                *(uint32_u *)&local_248[212] = 0x41a00000;
                goto L_b52;
            }
            *(uint32_u *)&local_248[212] = 0x42200000;
        }
    } else {
        v13 = (void *)sub_1406ca280(a2);
        if (v13 == NULL) {
            v12 = a2->f0xfa_8;
        } else {
            sub_145efd5c0(v13);
            v12 = a2->f0xfa_8;
        }
    }
    if (v12 <= 6) {
        if (((uint32_t)98 >> ((uint32_t)v12 & 0x1f)) & 1) {
            v14 = a2->f0x9c_32;
            v15 = (struct s_144e40a00_0 *)sub_1450bb780(v14);
            if (v15 == NULL) {
                v16 = v14;
                v17 = __clobbered_xmm3;
            } else {
                sub_144e40a00(v15, &local_c8);
                v18 = local_c8;
                v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
                v22 = as_f32(rsqrtss(as_u32(v21)));
                v23 = f32_fma(f32_fma(v22 * v22 * v21, -0.5f, 0.5f), v22, v22);
                *(float_u *)&local_248[212] = f32_max_x86(*(float_u *)&local_248[212], as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v21) & as_u32(v23 * v21)) + 10.0f);
                v16 = a2->f0x9c_32;
                v17 = insert128(0xbf000000, as_u32(v23), 0, 32);
            }
            v24 = (struct s_14040b420_37 *)sub_144fe37f0(v16);
            if (v24 != NULL) {
                v25 = v24->f0x30_32;
                if (v25 != 0) {
                    v26 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
                    v27 = ((v26 >> 16) ^ v26) * 0x85ebca6b;
                    v28 = ((v27 >> 13) ^ v27) * 0xc2b2ae35;
                    v29 = (v28 >> 16) ^ v28;
                    v30 = (void *)v24->f0x38_64;
                    v31 = (uint8_t)v29 & 0x7f;
                    v32 = v29 >> 7;
                    for (;;) {
                        v33 = v32 & (v25 - 1);
                        v34 = ((char *)(v30)) + (uint64_t)v33 * 144;
                        v35 = *(uint128_t *)v34;
                        v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v36 != 0) {
                            v37 = (uint16_t)v36;
                            do {
                                v38 = ctz32(v37);
                                if (*(uint32_u *)(((char *)(v34)) + ((uint64_t)v38 << 3) + 16) != v26) goto continue_14040b8d0;
                                v39 = (v33 << 4) | v38;
                                if (v39 == -1) goto break_b43;
                                v40 = ((struct s_14040b420_38 *)(*(ptr_u *)(v24->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v30)) + (uint64_t)(v39 >> 4) * 144 + ((uint64_t)(v38 & 0xf) << 3) + 20) << 3))));
                                if (v40 == NULL) goto break_b43;
                                *(float_u *)&local_248[212] = f32_max_x86(*(float_u *)&local_248[212], v40->f0xa8_f32 * 0.9f);
                                goto break_b43;
                            continue_14040b8d0:
                                v41 = (v37 - 1) & v37;
                                v37 = v41;
                            } while (v37 != 0);
                        }
                        if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) break;
                        v32 = v33 + 1;
                    }
                }
            }
        break_b43:
            if (!v9 && ((uint32_t)28 >> (*(uint32_u *)(local_258 + 48) & 0x1f)) & 1) {
                v42 = (struct s_144e40a00_0 *)sub_1450bb780(v16);
                if (v42 != NULL) {
                    sub_144e40a00(v42, &local_d8);
                    v43 = local_d8;
                    v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                    v46 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)));
                    v47 = as_f32(rsqrtss(as_u32(v46)));
                    v48 = f32_fma(f32_fma(v47 * v47 * v46, -0.5f, 0.5f), v47, v47);
                    *(float_u *)&local_248[212] = f32_max_x86(*(float_u *)&local_248[212], as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v46) & as_u32(v48 * v46)) + 10.0f);
                    v17 = insert128(0xbf000000, as_u32(v48), 0, 32);
                }
            }
            local_108 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            v49 = sub_145e89330(&local_108, __noarg, __noarg, v17);
            v50 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v51 = v50->f0x20_64;
            for (;;) {
                if ((uint32_t)v51 == 0x1fffe) {
                    __trap("bp");
                }
                v52 = (uint64_t)(uint32_t)v51 << 2;
                v53 = v50->f0x20_64;
                v54 = v51 == v53;
                v50->f0x20_64 = v54 ? (*(uint32_u *)(v50->f0x28_64 + v52) & 0x1ffff) | (v51 & 0xffffffff00000000) : v53;
                if (v51 != v53) {
                    v51 = v54 ? v51 : v53;
                } else {
                    break;
                }
            }
            v50->f0x10_32 = v50->f0x10_32 + 1;
            v55 = v50->f0x28_64 + v52;
            *(uint32_u *)v55 = *(uint32_u *)v55 | v50->f0x30_32;
            v56 = (void *)v50->f0x0_64;
            if (v56 == NULL) {
                __trap("bp");
            }
            v57 = ((struct class_1466a7c90 *)(((char *)(v56)) + v50->f0x8_32 * (uint32_t)v51));
            if (v50->f0x18_64 != 0) {
                sub_14004c030(v50, v57);
            }
            ((struct class_1466aa4b0 *)((struct class_1466aa4b0 *)v57))->ctor(((struct s_140fdecc0_1 *)(local_248)), (uint32_t)v49, 0, 0, 0);
            v58 = 1;
            goto L_b75;
        }
    }
    if ((uint8_t)(v12 - 9) <= 2) {
        v59 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v60 = v59->f0x20_64;
        for (;;) {
            if ((uint32_t)v60 == 0x1fffe) {
                __trap("bp");
            }
            v61 = (uint64_t)(uint32_t)v60 << 2;
            v62 = v59->f0x20_64;
            v63 = v60 == v62;
            v59->f0x20_64 = v63 ? (*(uint32_u *)(v59->f0x28_64 + v61) & 0x1ffff) | (v60 & 0xffffffff00000000) : v62;
            if (v60 != v62) {
                v60 = v63 ? v60 : v62;
            } else {
                break;
            }
        }
        v59->f0x10_32 = v59->f0x10_32 + 1;
        v64 = v59->f0x28_64 + v61;
        *(uint32_u *)v64 = *(uint32_u *)v64 | v59->f0x30_32;
        v65 = (void *)v59->f0x0_64;
        if (v65 == NULL) {
            __trap("bp");
        }
        v57 = ((struct class_1466a7c90 *)(((char *)(v65)) + v59->f0x8_32 * (uint32_t)v60));
        if (v59->f0x18_64 == 0) {
            ((struct class_1466afaa0 *)((struct class_1466afaa0 *)v57))->ctor_2(((struct class_146714218 *)(local_248)));
        } else {
            sub_14004c030(v59, v57);
            ((struct class_1466afaa0 *)((struct class_1466afaa0 *)v57))->ctor_2(((struct class_146714218 *)(local_248)));
        }
        v58 = 1;
        goto L_b75;
    }
L_b52:
    if ((uint8_t)sub_14342b8e0(a2->f0xfa_8) == 0) {
        if ((uint32_t)(((uint64_t)((a2->f0xe8_32 >> 19) & 7) << 1) - 2) <= 3) {
            v66 = (struct s_140acef20_0 *)sub_144f855e0(a2->f0x9c_32);
            if (v66 != NULL) {
                sub_140acef10(v66, 1);
            }
        }
    }
    v67 = (struct s_14040b420_41 *)sub_144fe39f0(a2->f0x9c_32);
    if (v67 != NULL) {
        v57 = (struct s_14040b420_36 *)sub_1451a56d0(((struct s_14019bd30_0 *)(v67->f0x78_64)));
        if (v57 != NULL && (v57->f0xd0_32 & 0x7ff) == 466) {
            sub_140fdecc0(((struct s_1401774e0_36 *)(v57)), ((struct s_140fdecc0_1 *)(local_248)));
            v57->f0x270_32 = a1->f0xb68_32;
            v58 = 0;
            goto L_b68;
        }
    }
    v68 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v69 = v68->f0x20_64;
    for (;;) {
        if ((uint32_t)v69 == 0x1fffe) break;
        v70 = (uint64_t)(uint32_t)v69 << 2;
        v71 = v68->f0x20_64;
        v72 = v69 == v71;
        v68->f0x20_64 = v72 ? (*(uint32_u *)(v68->f0x28_64 + v70) & 0x1ffff) | (v69 & 0xffffffff00000000) : v71;
        if (v69 == v71) {
            v68->f0x10_32 = v68->f0x10_32 + 1;
            v73 = v68->f0x28_64 + v70;
            *(uint32_u *)v73 = *(uint32_u *)v73 | v68->f0x30_32;
            v74 = (void *)v68->f0x0_64;
            if (v74 == NULL) break;
            v57 = ((struct class_1466a7c90 *)(((char *)(v74)) + v68->f0x8_32 * (uint32_t)v69));
            if (v68->f0x18_64 != 0) {
                sub_14004c030(v68, v57);
            }
            ((struct class_1466a7c90 *)((struct class_1466a7c90 *)v57))->ctor(((struct s_140fdecc0_1 *)(local_248)), a1->f0xb68_32, 1.0f);
            v58 = 1;
            goto L_b68;
        }
        v69 = v72 ? v69 : v71;
    }
    __trap("bp");
L_b68:
    if (a1->f0x558_8 != 1) {
        *(uint128_t *)(((char *)((void *)v57)) + 672) = 0;
    } else {
        if (a1->f0x559_8 == 0) {
            v75 = a1->f0x550_32;
            v76 = *(uint32_u *)&g_14abbef40;
        } else {
            v77 = *(uint32_u *)&g_14abbef40;
            a1->f0x550_32 = v77;
            a1->f0x559_8 = 0;
            v75 = v77;
            v76 = v77;
        }
        if ((int32_t)(v75 + a1->f0x554_32) <= v76) {
            *(uint128_t *)(((char *)((void *)v57)) + 672) = 0;
        } else {
            v78 = ((char *)((void *)a1)) + 1328;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v78)) & 7) != 0) {
                *(uint128_t *)(((char *)((void *)v57)) + 672) = *(uint128_t *)v78;
            } else {
                *(uint128_t *)(((char *)((void *)v57)) + 672) = 0;
            }
        }
    }
L_b75:
    a1->f0xa2e_8 = a1->f0xa2e_8 | 8;
    a1->f0xdc_8 = a1->f0xdc_8 + 1;
    if ((v1->f0xe8_32 & 0x380000) != 0x180000) {
        v79 = v1->f0x9c_32;
        if ((uint8_t)sub_141fda6e0(v79) == 0) {
            v80 = (struct s_14040b420_43 *)sub_144e591d0(v79);
            if (v80 != NULL) {
                sub_141533110(v80->f0x8_64, (uint8_t)v80->f0x10_32);
            }
        }
    }
    *(ptr_u *)local_a0 = local_80;
    *(ptr_u *)&local_a0[8] = (void *)sub_14343a540;
    *(ptr_u *)local_80 = v1;
    *(ptr_u *)&local_80[8] = a2;
    *(ptr_u *)&local_80[16] = v57;
    *(ptr_u *)&local_80[24] = a1;
    *(uint8_t *)&local_80[32] = v58;
    *(ptr_u *)&local_a0[16] = (void *)sub_1422e66b0;
    *(uint8_t *)&local_80[33] = a3;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_a0)));
    v81 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v82 = v81->f0x20_64;
    for (;;) {
        if ((uint32_t)v82 == 0x1fffe) break;
        v83 = (uint64_t)(uint32_t)v82 << 2;
        v84 = v81->f0x20_64;
        v85 = v82 == v84;
        v81->f0x20_64 = v85 ? (*(uint32_u *)(v81->f0x28_64 + v83) & 0x1ffff) | (v82 & 0xffffffff00000000) : v84;
        if (v82 == v84) {
            v81->f0x10_32 = v81->f0x10_32 + 1;
            v86 = v81->f0x28_64 + v83;
            *(uint32_u *)v86 = *(uint32_u *)v86 | v81->f0x30_32;
            v87 = (void *)v81->f0x0_64;
            if (v87 == NULL) break;
            v88 = ((char *)(v87)) + v81->f0x8_32 * (uint32_t)v82;
            if (v81->f0x18_64 != 0) {
                sub_14004c030(v81, v88);
            }
            ((struct class_14666b350 *)((struct class_14666b350 *)v88))->ctor(a2, 0, 0);
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v88)), 0);
            sub_14343a5e0(a1);
            sub_14343a5f0(a1);
            return;
        }
        v82 = v85 ? v82 : v84;
    }
    __trap("bp");
}
