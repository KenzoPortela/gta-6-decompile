#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141088670.h"
#include "unsorted/140001000.h"
#include "unsorted/140080df0.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/1401ad270.h"
#include "unsorted/1403131c0.h"
#include "unsorted/140438fa0.h"
#include "unsorted/140668d50.h"
#include "unsorted/1406d3250.h"
#include "unsorted/140a36880.h"
#include "unsorted/140b971c0.h"
#include "unsorted/141088f50.h"
#include "unsorted/141088f70.h"
#include "unsorted/141088f90.h"
#include "unsorted/1413d7c10.h"
#include "unsorted/1446537c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e92640.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144fe0120.h"
#include "unsorted/1451d1cf0.h"
#include "unsorted/145311dc0.h"
#include "unsorted/14546b690.h"

void sub_141088670(struct class_14665a4f0 *a1)
{
    struct s_141088670_32 *v1;
    struct s_141088670_33 *v2;
    void *v3, *v8, *v9, *v17, *v18, *v27, *v28, *v37, *v38, *v50, *v51;
    uint32_t v4, v7, v12, v15, v16, v24, v26, v31, v34, v35, v36, v42, v46, v49, v53, v55, v58, v59, v60,
        v65, v66, v68, v69;
    int32_t v5, v11, v20, v25, v30, v43, v48, v54;
    uint64_t v6, v10, v13, v19, v21, v22, v23, v29, v32, v40, v47, v52, v56, v70, v71, v72;
    struct s_141088670_42 *v14;
    struct s_141088670_43 *v33;
    struct s_141088670_34 *v39, *v44;
    struct s_144fe0120_0 *v41;
    struct s_141088670_41 *v45;
    struct s_141088670_44 *v57;
    uint128_t v61, v63, v74, v75, v76;
    float v62, v64, v73;
    struct s_141088670_38 *v67;
    struct s_141088670_39 *v77;
    struct s_141088670_40 *v78;
    struct s_141088670_46 *v79;
    uint8_t local_f0[24];
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_141088670_32 *)sub_145311dc0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141088670_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        a1->f0x9fa_8 = a1->f0x9fa_8 & 0xcf;
    } else {
        v3 = (void *)v2 + 288;
        v4 = (uint32_t)sub_144e92640(v3, 133);
        if (v4 != -1) {
            v5 = v2->f0x1a4_32;
            if (v5 < 1) {
                v6 = 0;
            } else {
                v7 = v4 & 0xffff0000;
                v8 = (void *)v2 + 428;
                v9 = v8;
                v10 = 0;
                for (;;) {
                    if ((*(uint32_u *)(v9 - 4) ^ v7) > 255) goto continue_1410889b3;
                    v11 = *(uint32_u *)v9;
                    if (((uint32_t)v11 & 0x7fffffff) != 0x4210d548) goto continue_1410889b3;
                    if (v11 <= -1) {
                        v6 = 0;
                        break;
                    }
                L_b62:
                    v12 = *(uint32_u *)((void *)v2 + 424 + (v10 << 4) + 8);
                    v13 = (uint64_t)v12 & 0x1ffff;
                    if (v13 == 0x1ffff) {
                        v6 = 0;
                        break;
                    }
                    v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
                    if (v14 == NULL) {
                        v6 = 0;
                        break;
                    }
                    v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                    if (((v15 >> 17) & 0x3ff) != v12 >> 22) {
                        v6 = 0;
                        break;
                    }
                    v16 = v14->f0x30_32;
                    if ((v15 & v16) != v16) {
                        v6 = 0;
                        break;
                    }
                    v17 = (void *)v14->f0x0_64;
                    if (v17 == NULL) {
                        v6 = 0;
                        break;
                    }
                    v18 = v17 + (uint32_t)v13 * v14->f0x8_32;
                    if (*(uint8_t *)(v18 + 48) != 3) {
                        v6 = 0;
                        break;
                    }
                    v19 = sub_144da10f0(*(uint32_u *)(v18 + 156));
                    if (v19 == 0) {
                        v6 = 0;
                        break;
                    }
                    v6 = (uint32_t)((uint32_t)sub_144e92640(v19 + 288, 132) != -1) << 20;
                    break;
                continue_1410889b3:
                    v10 = v10 + 1;
                    if ((uint64_t)v5 == v10) {
                        v10 = 0;
                        do {
                            if ((*(uint32_u *)(v8 - 4) ^ v7) > 255) goto continue_1410889f3;
                            v20 = *(uint32_u *)v8;
                            if (((uint32_t)v20 & 0x7fffffff) != 0x6f175677) goto continue_1410889f3;
                            if (v20 >= 0) goto L_b62;
                            v6 = 0;
                            goto break_b4;
                        continue_1410889f3:
                            v10 = v10 + 1;
                            v8 = v8 + 16;
                        } while ((uint64_t)v5 != v10);
                        v6 = 0;
                        break;
                    }
                    v9 = v9 + 16;
                }
            }
        } else {
            v6 = 0;
        }
    break_b4:
        v21 = a1->f0x9f8_64;
        v22 = (v21 & 0xffffffffffefffff) | v6;
        a1->f0x9f8_64 = v22;
        v23 = ((uint32_t)((uint32_t)sub_144e92640(v3, 132) != -1) << 21) | (v22 & 0xffffffffffdfffff);
        a1->f0x9f8_64 = v23;
        v24 = (uint32_t)sub_144e92640(v3, 132);
        if (v24 != -1) {
            v25 = v2->f0x1a4_32;
            if (v25 >= 1) {
                v26 = v24 & 0xffff0000;
                v27 = (void *)v2 + 428;
                v28 = v27;
                v29 = 0;
                for (;;) {
                    if ((*(uint32_u *)(v28 - 4) ^ v26) > 255) goto continue_141088a53;
                    v30 = *(uint32_u *)v28;
                    if (((uint32_t)v30 & 0x7fffffff) != 0x4210d548) goto continue_141088a53;
                    if (v30 <= -1) break;
                L_b71:
                    v31 = *(uint32_u *)((void *)v2 + 424 + (v29 << 4) + 8);
                    v32 = (uint64_t)v31 & 0x1ffff;
                    if (v32 == 0x1ffff) break;
                    v33 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3));
                    if (v33 == NULL) break;
                    v34 = *(uint32_u *)(v33->f0x28_64 + (v32 << 2));
                    v35 = (v34 >> 17) & 0x3ff;
                    if (v35 != v31 >> 22) break;
                    v36 = v33->f0x30_32;
                    if ((v34 & v36) != v36) break;
                    v37 = (void *)v33->f0x0_64;
                    if (v37 == NULL) break;
                    v38 = v37 + (uint32_t)v32 * v33->f0x8_32;
                    if (*(uint8_t *)(v38 + 48) != 3) break;
                    v39 = (struct s_141088670_34 *)a1->f0x348_64;
                    if (v39 == v38) {
                        v40 = v35;
                    } else {
                        if ((!((v21 >> 29) & 1) | (v39 != NULL)) == 0) {
                            a1->f0x9f8_64 = v23 | 0x400000;
                        }
                        sub_14546b690((void *)a1 + 840, v38);
                        v40 = __clobbered_r9;
                    }
                    v41 = (struct s_144fe0120_0 *)a1->f0x10_64;
                    if (v38 == v41) break;
                    if ((uint8_t)sub_144fe0120(v41, v38, 1, (v40 & 0xffffffffffffff00) | 1, 1, 1) == 0) break;
                    if (a1->f0x8f8_32 != 0) goto L_b6;
                    *(uint32_u *)&local_d8[7] = 0;
                    *(uint64_u *)local_d8 = 0;
                    if ((uint8_t)sub_144654480(v1->f0x9c_32, local_d8) == 0) {
                        v42 = *(uint32_u *)&g_14abbef40;
                    } else {
                        v42 = *(uint32_u *)&g_14abbef40 - (uint32_t)f32_to_i64_trunc(*(float_u *)&local_d8[4] * 1000.0f);
                    }
                    a1->f0x8f8_32 = v42;
                    goto L_b6;
                continue_141088a53:
                    v29 = v29 + 1;
                    if ((uint64_t)v25 == v29) {
                        v29 = 0;
                        do {
                            if ((*(uint32_u *)(v27 - 4) ^ v26) > 255) goto continue_b44;
                            v43 = *(uint32_u *)v27;
                            if (((uint32_t)v43 & 0x7fffffff) == 0x6f175677) {
                                if (v43 < 0) goto break_b5;
                                goto L_b71;
                            }
                        continue_b44:
                            v29 = v29 + 1;
                            v27 = v27 + 16;
                        } while ((uint64_t)v25 != v29);
                        break;
                    }
                    v28 = v28 + 16;
                }
            }
        }
    }
break_b5:
    a1->f0x8f8_32 = 0;
L_b6:
    v44 = (struct s_141088670_34 *)a1->f0x348_64;
    if (v44 != NULL) {
        v45 = (struct s_141088670_41 *)sub_144da10f0(v44->f0x9c_32);
        if (v45 != NULL) {
            v46 = (uint32_t)sub_144e92640((void *)v45 + 288, 133);
            if (v46 == -1) {
                v47 = 0;
            } else {
                v48 = v45->f0x1a4_32;
                if (v48 < 1) {
                    v47 = 0;
                } else {
                    v49 = v46 & 0xffff0000;
                    v50 = (void *)v45 + 428;
                    v51 = v50;
                    v52 = 0;
                    for (;;) {
                        if ((*(uint32_u *)(v51 - 4) ^ v49) > 255) goto continue_141088b24;
                        v53 = *(uint32_u *)v51;
                        if ((v53 & 0x7fffffff) != 0x4210d548) goto continue_141088b24;
                        v54 = v53;
                    L_b86:
                        if (v54 < 0) {
                            v47 = 0;
                            break;
                        }
                        v55 = *(uint32_u *)((void *)v45 + 424 + (v52 << 4) + 8);
                        v56 = (uint64_t)v55 & 0x1ffff;
                        if (v56 == 0x1ffff) {
                            v47 = 0;
                            break;
                        }
                        v57 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v55 >> 17) & 0x1f) << 3));
                        if (v57 == NULL) {
                            v47 = 0;
                            break;
                        }
                        v58 = v57->f0x30_32;
                        v59 = *(uint32_u *)(v57->f0x28_64 + (v56 << 2));
                        v47 = (((v55 >> 22) ^ ((v59 >> 17) & 0x3ff)) | ((v59 & v58) ^ v58)) == 0 ? v57->f0x8_32 * (uint32_t)v56 + v57->f0x0_64 : 0;
                        break;
                    continue_141088b24:
                        v52 = v52 + 1;
                        if ((uint64_t)v48 != v52) {
                            v51 = v51 + 16;
                        } else {
                            v52 = 0;
                            for (;;) {
                                if ((*(uint32_u *)(v50 - 4) ^ v49) <= 255) {
                                    v60 = *(uint32_u *)v50;
                                    if ((v60 & 0x7fffffff) == 0x6f175677) {
                                        v54 = v60;
                                        goto L_b86;
                                    }
                                }
                                v52 = v52 + 1;
                                if ((uint64_t)v48 == v52) {
                                    v47 = 0;
                                    goto break_b89;
                                }
                                v50 = v50 + 16;
                            }
                        }
                    }
                }
            }
        break_b89:
            if (v47 == (uint64_t)v1) goto L_b7;
        }
        sub_14546b690((void *)a1 + 840, 0);
        a1->f0x9fa_8 = a1->f0x9fa_8 & 0xbf;
    }
L_b7:
    a1->f0x9fb_8 = a1->f0x9fb_8 & 0xdf;
    if (sub_144dd7510(v1->f0x9c_32) != 0) {
        return;
    }
    if ((uint8_t)sub_141088f50(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8), v1) == 0) {
        return;
    }
    v61 = *(uint128_t *)((void *)v1 + 112);
    *(uint64_u *)&local_f0[16] = a1->f0x10_64;
    local_a8 = v61;
    sub_144dc3790(&local_a8, local_d8);
    v62 = *(float_u *)&g_14a94b7d8;
    v63 = *(uint128_t *)local_d8;
    v64 = *(float_u *)&g_14a95096c;
    v65 = a1->f0xd0_32 & 0x1fc0000;
    v66 = 0;
    for (;;) {
        if (v66 >= (uint32_t)sub_141088f70(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8), v1)) {
            return;
        }
        v67 = (struct s_141088670_38 *)sub_141088f90(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8), v1, v66);
        if (v67 == NULL || (uint64_t)v67 == *(uint64_u *)&local_f0[16]) goto continue_b19;
        v68 = v67->f0x9c_32;
        if ((uint8_t)sub_140a394c0(v68) != 0) goto continue_b19;
        if (a1->f0x348_64 == (uint64_t)v67) {
            v69 = a1->f0x9f8_64;
            if (!((v69 >> 22) & 1)) {
                if ((v69 >> 21) & 1) {
                    *(uint64_u *)&local_f0[5] = 0;
                    *(uint64_u *)local_f0 = 0;
                    v70 = v1->f0x9c_32;
                    v71 = (uint64_t)local_f0;
                } else {
                    *(uint64_u *)&local_f0[5] = 0;
                    *(uint64_u *)local_f0 = 0;
                    v70 = v68;
                    v71 = (uint64_t)local_f0;
                }
                if ((uint8_t)sub_1451d1cf0(v70, v71) != 0) {
                    v72 = sub_1413d7dc0(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 8), *(uint32_u *)local_f0);
                    if (v72 != 0) {
                        if ((*(uint8_t *)(v72 + 123) & 0x40) != 0 || (*(uint8_t *)(v72 + 124) & 2) != 0) goto continue_b19;
                        if ((*(uint8_t *)(v72 + 200) & 8) != 0) goto continue_b19;
                    }
                }
            }
        }
        if (v65 == 0x4c0000) {
            v73 = v62 * v62;
        } else {
            v73 = v64;
        }
        local_c8 = *(uint128_t *)((void *)v67 + 112);
        sub_144dc3790(&local_c8, &local_b8);
        v74 = v_fsub32x4(v63, local_b8);
        v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
        v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_shuffle32x4((uint128_t)as_u32(v73), (uint128_t)as_u32(v73), 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b19;
        v77 = (struct s_141088670_39 *)sub_144da10f0(v67->f0x9c_32);
        if (v77 == NULL) break;
        v78 = (struct s_141088670_40 *)sub_144f3ea40(v77->f0x650_64, 398);
        if (v78 != NULL && (v78->f0x9fb_8 & 2) != 0) goto continue_b19;
        if ((uint32_t)sub_140668f90(sub_140669080(v67, 0, 0)) != 4) break;
        v79 = (struct s_141088670_46 *)sub_144f3ea40(v77->f0x650_64, 137);
        if (v79 == NULL || (v79->f0xd0_32 & 0x1fc0000) != 0x2c0000 || (v79->f0x134_8 & 0x10) != 0) break;
        sub_1406d39d0(local_f0);
        if ((uint8_t)sub_1406d39f0(v67->f0x9c_32, local_f0) == 0) break;
        if (*(int8_t *)&local_f0[8] >= 0) break;
    continue_b19:
        v66 = v66 + 1;
    }
    a1->f0x9fb_8 = a1->f0x9fb_8 | 0x20;
    return;
}
