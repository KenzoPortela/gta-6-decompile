#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404c9d20.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140013a90.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140051d40.h"
#include "unsorted/140064010.h"
#include "unsorted/14006a0c0.h"
#include "unsorted/140077680.h"
#include "unsorted/140113b30.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/14025d7f0.h"
#include "unsorted/14026bca0.h"
#include "unsorted/1402ede60.h"
#include "unsorted/1402ee070.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140395ba0.h"
#include "unsorted/1404c9b60.h"
#include "unsorted/1404c9cf0.h"
#include "unsorted/14051ab40.h"
#include "unsorted/14082e1f0.h"
#include "unsorted/14082e230.h"
#include "unsorted/140844220.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1412fce60.h"
#include "unsorted/142e51d20.h"
#include "unsorted/144da6540.h"
#include "unsorted/144db7bf0.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd12a0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144de7c70.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e24670.h"
#include "unsorted/144e66d30.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144eb7510.h"
#include "unsorted/144f02c90.h"
#include "unsorted/144f579b0.h"
#include "unsorted/144f8d2c0.h"
#include "unsorted/144f924c0.h"
#include "unsorted/144fc0620.h"
#include "unsorted/144fe0ba0.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/145016e50.h"
#include "unsorted/14503f360.h"
#include "unsorted/14506d5a0.h"
#include "unsorted/1452cbad0.h"
#include "unsorted/1453d8310.h"
#include "unsorted/1456c38d0.h"
#include "unsorted/1456c3910.h"
#include "unsorted/1456c3980.h"

void sub_1404c9d20(struct s_1404c9d20_0 *a1, struct s_1404c9d20_1 *a2, struct s_1404c9d20_2 *a3)
{
    uint32_t v1, v4, v6, v7, v11, v22, v23, v26, v27, v28, v36, v39, v42, v43, v44, v48, v52, v54, v58,
        v59;
    struct s_1404c9d20_32 *v2;
    struct s_1404c9d20_33 *v3;
    struct s_1404c9d20_34 *v5;
    void *v8, *v29, *v45, *v53;
    struct s_1404c9d20_35 *v9, *v13, *v30, *v33, *v46, *v49, *v50;
    uint64_t v10, v14, v21, v24, v32, v34, v35, v40, v55;
    struct s_1404c9d20_41 *v12;
    struct s_1404c9d20_36 *v15;
    struct s_1404c9d20_43 *v16;
    struct s_1404c9d20_44 *v17;
    uint8_t v18, v31, v47;
    struct s_144fe0ba0_0 *v19;
    struct s_1404c9d20_45 *v20;
    struct s_1404c9d20_39 *v25;
    struct s_1404c9d20_37 *v37;
    struct s_1404c9d20_38 *v38;
    struct s_1404c9d20_40 *v41;
    uint128_t v51, v57, v61, v62, v63;
    struct s_1404c9d20_42 *v56;
    struct s_1404c9d20_46 *v60;
    uint8_t local_b0[8];
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    *(uint128_u *)a2 = 0;
    a2->f0x10_8 = 0;
    a1->f0x1c_8 = 0;
    v1 = a3->f0x9c_32;
    v2 = (struct s_1404c9d20_32 *)sub_144e24670(v1);
    if (v2 != NULL) {
        v3 = (struct s_1404c9d20_33 *)sub_14006a0c0(((char *)((void *)v2)) + 96, 17);
        v4 = v3->f0x0_32;
        if (__builtin_expect(!!(v4 != 0x1ffff), 0)) {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                v8 = (void *)v5->f0x0_64;
                if (v8 != NULL) {
                    if (7.0f > v3->f0x4_f32) {
                        v9 = ((struct s_1400016d0_33 *)(((char *)(v8)) + v6 * v5->f0x8_32));
                        v10 = sub_1404ca500(v9);
                        v11 = v9->f0x9c_32;
                        if ((uint8_t)v10 != 0) {
                            v12 = (struct s_1404c9d20_41 *)sub_144eb3750(v11);
                            if (v12 != NULL) {
                                if ((uint8_t)sub_1404ca8a0(v1, v9, v12->f0x9c_32) != 0) {
                                    a1->f0x1c_8 = 1;
                                    v13 = (struct s_1404c9d20_35 *)sub_144eb3750(v9->f0x9c_32);
                                    a2->f0x0_64 = (uint64_t)v13;
                                    a2->f0x8_64 = (uint64_t)v9;
                                    a2->f0x10_8 = 0;
                                    v14 = __clobbered_r8;
                                    sub_1404ca990(a1, v13, (v14 & 0xffffffffffffff00) | 1, 0); return;
                                }
                            }
                        } else {
                            v15 = (struct s_1404c9d20_36 *)sub_144e24670(v11);
                            if (v15 != NULL) {
                                v13 = (struct s_1404c9d20_35 *)sub_1404c9b60(v15->f0x1e88_32, v15->f0x1e8c_8);
                                if (v13 != NULL) {
                                    v16 = (struct s_1404c9d20_43 *)sub_144eb3750(v1);
                                    v17 = (struct s_1404c9d20_44 *)sub_144eb3750(v11);
                                    if (v16 == NULL || v17 == NULL) {
                                        v18 = 0;
                                    } else {
                                        v19 = (struct s_144fe0ba0_0 *)sub_144f02de0(v16->f0x9c_32);
                                        if (v19 == NULL) {
                                            v18 = 0;
                                        } else {
                                            v18 = (uint8_t)sub_144fe0ba0(v19, v17->f0x9c_32);
                                        }
                                    }
                                    a1->f0x1c_8 = 1;
                                    v20 = (struct s_1404c9d20_45 *)sub_144dd7540(v13->f0x9c_32);
                                    if (v20 == NULL || (v20->f0x10_8 & 0x20) == 0) {
                                        v21 = 0;
                                    } else {
                                        v21 = v20->f0x898_64;
                                    }
                                    a2->f0x8_64 = v21;
                                    a2->f0x0_64 = (uint64_t)v13;
                                    if (v18 == 0) {
                                        a2->f0x10_8 = 1;
                                        return;
                                    }
                                    sub_1404ca990(a1, v13, (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v21 != 0), 0); return;
                                }
                            }
                        }
                    }
                }
            }
        }
        v22 = v2->f0x130_32;
        if (__builtin_expect(!!((v22 >> 17) & 1), 1)) {
            *(uint32_u *)local_a8 = 0x1ffff;
            *(uint32_u *)local_b0 = 0;
            sub_144f584e0(((struct s_1401ffbc0_0 *)(sub_144f584d0(v22, v2->f0x1c8_64))), local_a8, local_b0);
            v23 = *(uint32_u *)local_a8;
            v24 = (uint64_t)v23 & 0x1ffff;
            if (__builtin_expect(!!(v24 != 0x1ffff && *(uint32_u *)local_b0 > 3000), 0)) {
                v25 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3))));
                if (__builtin_expect(!!(v25 != NULL), 0)) {
                    v26 = *(uint32_u *)(v25->f0x28_64 + (v24 << 2));
                    v27 = (v26 >> 17) & 0x3ff;
                    if (v27 == v23 >> 22) {
                        v28 = v25->f0x30_32;
                        if ((v26 & v28) == v28) {
                            v29 = (void *)v25->f0x0_64;
                            if (v29 != NULL) {
                                v30 = ((struct s_1400016d0_33 *)(((char *)(v29)) + (uint32_t)v24 * v25->f0x8_32));
                                v31 = *(uint8_t *)(((char *)((void *)v30)) + 48);
                                if (__builtin_expect(!!(v31 != 2), 0)) {
                                    if (v31 == 3) {
                                        if ((uint8_t)sub_1452cbad0(v30->f0x9c_32) != 0) {
                                            a1->f0x1c_8 = 1;
                                            a2->f0x0_64 = (uint64_t)v30;
                                            a2->f0x10_8 = 1;
                                            v32 = v27;
                                            v33 = v30;
                                            v34 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                                            v35 = (v32 & 0xffffffffffffff00) | 1;
                                            sub_1404ca990(a1, v33, v34, v35);
                                            return;
                                        }
                                    }
                                } else {
                                    v36 = v30->f0x9c_32;
                                    local_58 = *(uint128_t *)(((char *)((void *)v30)) + 112);
                                    v33 = (struct s_1404c9d20_35 *)sub_1404ca610(&local_58, v36);
                                    if (v33 != NULL) {
                                        a1->f0x1c_8 = 1;
                                        a2->f0x0_64 = (uint64_t)v33;
                                        a2->f0x8_64 = (uint64_t)v30;
                                        a2->f0x10_8 = 1;
                                        v32 = __clobbered_r9;
                                        v34 = 0;
                                        v35 = (v32 & 0xffffffffffffff00) | 1;
                                        sub_1404ca990(a1, v33, v34, v35);
                                        return;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v37 = (struct s_1404c9d20_37 *)sub_144fe39f0(a3->f0x9c_32);
    if (__builtin_expect(!!(v37 != NULL), 0)) {
        v38 = (struct s_1404c9d20_38 *)sub_144eb7510(((struct s_14019bd30_0 *)(v37->f0x78_64)), 525);
        if (__builtin_expect(!!(v38 != NULL), 1)) {
            v39 = v38->f0x404_32;
            v40 = (uint64_t)v39 & 0x1ffff;
            if (v40 != 0x1ffff) {
                v41 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v39 >> 17) & 0x1f) << 3))));
                if (v41 != NULL) {
                    v42 = *(uint32_u *)(v41->f0x28_64 + (v40 << 2));
                    if (((v42 >> 17) & 0x3ff) == v39 >> 22) {
                        v43 = v41->f0x30_32;
                        v44 = v42 & v43;
                        if (v44 == v43) {
                            v45 = (void *)v41->f0x0_64;
                            if (v45 != NULL) {
                                v46 = ((struct s_1400016d0_33 *)(((char *)(v45)) + (uint32_t)v40 * v41->f0x8_32));
                                v47 = *(uint8_t *)(((char *)((void *)v46)) + 48);
                                if (__builtin_expect(!!(v47 != 3), 1)) {
                                    if (v47 != 2) {
                                        v14 = v44;
                                    } else {
                                        v48 = v46->f0x9c_32;
                                        if ((uint8_t)sub_1404c9cf0(v48) != 0) {
                                            v13 = (struct s_1404c9d20_35 *)sub_144eb3750(v48);
                                            goto L_b67;
                                        }
                                        v14 = __clobbered_r8;
                                    }
                                    v13 = NULL;
                                    goto L_b64;
                                }
                                if ((uint8_t)sub_1452cbad0(v46->f0x9c_32) == 0) {
                                    v14 = __clobbered_r8;
                                    v13 = NULL;
                                } else {
                                    v13 = v46;
                                    v46 = NULL;
                                L_b67:
                                    a2->f0x0_64 = (uint64_t)v13;
                                    a2->f0x8_64 = (uint64_t)v46;
                                    a1->f0x1c_8 = 1;
                                    v14 = __clobbered_r8;
                                }
                            L_b64:
                                if (a1->f0x1c_8 == 1) {
                                    a2->f0x10_8 = 0;
                                    sub_1404ca990(a1, v13, (v14 & 0xffffffffffffff00) | 1, 0); return;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v49 = (struct s_1404c9d20_35 *)sub_1404ca360(a1->f0x18_32);
    if (__builtin_expect(!!(v49 != NULL), 0)) {
        v50 = (struct s_1404c9d20_35 *)sub_1404ca670(v49);
        if (v50 == NULL) {
            v51 = a1->f0x2c_32;
            v52 = a1->f0x30_32;
            v53 = ((char *)((void *)a3)) + 80;
            v54 = a3->f0x9c_32;
            local_88 = *(uint128_t *)v53;
            if (__builtin_expect(!!((uint8_t)sub_1456c3980(&local_88, v54, v49, v51, v52) != 0), 0)) {
                v55 = v49->f0x9c_32;
            } else {
                *(uint64_u *)local_a8 = 0;
                *(uint64_u *)local_b0 = 0;
                sub_1456c3a20(v49, local_a8, local_b0);
                v56 = ((struct s_140001440_32 *)(*(ptr_u *)local_b0));
                if (v56 == NULL) goto L_b15;
                v57 = a1->f0x2c_32;
                v58 = a1->f0x30_32;
                v59 = a3->f0x9c_32;
                local_98 = *(uint128_t *)v53;
                if ((uint8_t)sub_1456c3980(&local_98, v59, v56, v57, v58) == 0) goto L_b15;
                v55 = v56->f0x9c_32;
            }
            v60 = (struct s_1404c9d20_46 *)sub_144dd7540(v55);
            if (v60 == NULL || (v60->f0x10_8 & 0x20) == 0 || v60->f0x898_64 == 0) {
                a1->f0x1c_8 = 1;
                a2->f0x0_64 = (uint64_t)v49;
                a2->f0x8_64 = 0;
                a2->f0x10_8 = 0;
                return;
            }
        } else if ((uint8_t)sub_1404ca7d0(a3, v50, v49->f0x9c_32, a1->f0x34_32, a1->f0x38_32) != 0) {
            a1->f0x1c_8 = 1;
            a2->f0x0_64 = (uint64_t)v49;
            a2->f0x8_64 = (uint64_t)v50;
            local_68 = *(uint128_t *)(((char *)((void *)v49)) + 112);
            sub_144dc3790(&local_68, local_a8);
            local_78 = *(uint128_t *)(((char *)((void *)a3)) + 112);
            sub_144dc3790(&local_78, &local_48);
            v61 = v_fsub32x4(*(uint128_t *)local_a8, local_48);
            v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            a2->f0x10_8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7))) > 400.0f;
            return;
        }
    }
L_b15:
    v33 = (struct s_1404c9d20_35 *)sub_1404ca370(a3, local_a8);
    if (__builtin_expect(!!(v33 != NULL), 0)) {
        v34 = (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)local_a8;
        v35 = 0;
        sub_1404ca990(a1, v33, v34, v35);
    }
    return;
}

uint64_t sub_1404ca360(uint32_t a1)
{
    return sub_144de7c70(a1);
}

void *sub_1404ca370(struct s_1404ca370_0 *a1, void *a2)
{
    uint32_t v1, v6, v13, v15;
    struct s_1404ca370_32 *v2;
    struct s_1404ca370_33 *v3;
    uint8_t v4, v5;
    struct s_1404ca370_34 *v7;
    struct s_1404ca370_35 *v8;
    struct s_1404ca370_36 *v9;
    int32_t v10;
    uint64_t v11;
    struct s_1404ca370_37 *v12;
    struct s_1404ca370_39 *v14;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1404ca370_32 *)sub_144eb3640(v1);
    if (v2 != NULL) {
        v3 = (struct s_1404ca370_33 *)sub_144dc3fb0(v2->f0x3e04_32);
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v4 = v3->f0x30_8;
            if (__builtin_expect(!!(v4 != 2), 0)) {
                if (v4 == 3) {
                    if ((uint8_t)sub_144e238f0(v3->f0x9c_32) != 0) {
                        v5 = 0;
                        *(uint8_t *)a2 = v5;
                        return (void *)v3;
                    }
                }
            } else {
                v6 = v3->f0x9c_32;
                local_48 = *(uint128_t *)(((char *)((void *)v3)) + 112);
                v3 = (struct s_1404ca370_33 *)sub_1404ca610(&local_48, v6);
                if (v3 != NULL) {
                    v5 = 1;
                    *(uint8_t *)a2 = v5;
                    return (void *)v3;
                }
            }
        }
    }
    v7 = (struct s_1404ca370_34 *)sub_144e24670(v1);
    if (__builtin_expect(!!(v7 == NULL), 1)) {
        return NULL;
    }
    v8 = (struct s_1404ca370_35 *)sub_144dc4210((uint8_t)v7->f0x130_32, v7->f0x168_64);
    if (v8 == NULL) {
        return NULL;
    }
    if (v8->f0x30_32 != 2) {
        return NULL;
    }
    v9 = (struct s_1404ca370_36 *)sub_14000b6e0(v8->f0x3c_32);
    if (v9 == NULL) {
        return NULL;
    }
    if (v9->f0xa8_8 != 1) {
        return NULL;
    }
    v10 = v9->f0x24_32;
    if (v10 < 1) {
        return NULL;
    }
    v11 = 0;
    do {
        v12 = ((struct s_1401b6170_1 *)(*(ptr_u *)(((char *)((void *)v9)) + (v11 << 3) + 40)));
        if (v12->f0x14_32 != 2) goto continue_b15;
        v13 = v12->f0x10_32;
        v3 = (struct s_1404ca370_33 *)sub_1453d8310(v13, 2);
        if (v3 != NULL) {
            if ((uint8_t)sub_144e238f0(v3->f0x9c_32) != 0) {
                v5 = 0;
                *(uint8_t *)a2 = v5;
                return (void *)v3;
            }
        }
        v14 = (struct s_1404ca370_39 *)sub_145016e50(v13, 2);
        if (v14 == NULL) goto continue_b15;
        v15 = v14->f0x9c_32;
        local_58 = *(uint128_t *)(((char *)((void *)v14)) + 112);
        v3 = (struct s_1404ca370_33 *)sub_1404ca610(&local_58, v15);
        if (v3 != NULL) {
            v5 = 1;
            *(uint8_t *)a2 = v5;
            return (void *)v3;
        }
    continue_b15:
        v11 = v11 + 1;
    } while ((uint64_t)v10 != v11);
    return NULL;
}

int32_t sub_1404ca500(struct s_1404ca500_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v3;
    uint64_t v2;
    uint128_t local_28;

    v1 = a1->f0x9c_32;
    v2 = sub_1404c9cf0(v1);
    v3 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 == 0) {
        local_28 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        if (sub_1404ca5a0(&local_28, v1) == 0) {
            v3 = (rbx & 0xffffffffffffff00) | (uint8_t)(sub_1404ca550(v1) != 0);
        }
    }
    return v3;
}

uint64_t sub_1404ca550(uint32_t a1)
{
    struct s_1404ca550_32 *v1;
    struct s_1404ca550_33 *v2;
    uint64_t v3;

    v1 = (struct s_1404ca550_32 *)sub_144fc0920(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_1404ca550_33 *)sub_140113b30(v1->f0x14_32, ((void *)(v1->f0x18_64)));
        if (v2 != NULL) {
            v3 = (uint8_t)sub_1452cbad0(v2->f0x9c_32) != 0 ? (uint64_t)v2 : 0;
            return v3;
        }
    }
    return 0;
}

uint64_t sub_1404ca5a0(void *a1, uint32_t a2)
{
    uint128_t v1;
    uint64_t v2;
    struct s_1404ca5a0_32 *v3;
    uint128_t local_38;

    v1 = *(uint128_t *)a1;
    v2 = sub_144eb3780(a2);
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_1404ca5a0_32 *)sub_14503f360(((struct s_1404e0980_0 *)(v2 + 64)));
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if ((uint8_t)sub_1452cbad0(v3->f0x9c_32) != 0) {
            local_38 = v1;
            if (__builtin_expect(!!((uint8_t)sub_1404ca730(v3, &local_38, a2) != 0), 0)) {
                return (uint64_t)v3;
            }
        }
    }
    return 0;
}

void *sub_1404ca610(void *a1, uint32_t a2)
{
    uint128_t v1;
    uint64_t v2;
    uint128_t local_28;

    v1 = *(uint128_t *)a1;
    if (__builtin_expect(!!((uint8_t)sub_1404c9cf0(a2) != 0), 0)) {
        return ((void *)(sub_144eb3750(a2)));
    }
    v2 = sub_1404ca550(a2);
    if (v2 == 0) {
        local_28 = v1;
        v2 = sub_1404ca5a0(&local_28, a2);
    }
    return (void *)v2;
}

void *sub_1404ca670(struct s_1404ca670_0 *a1)
{
    struct s_1404ca670_32 *v1;
    uint32_t v2, v3;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1404ca670_32 *)sub_1404ca6f0(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x9c_32;
        local_28 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        if ((uint8_t)sub_1404ca730(a1, &local_28, v2) != 0) {
            return (void *)v1;
        }
    }
    v1 = (struct s_1404ca670_32 *)sub_144fc0880(a1);
    if (v1 != NULL) {
        v3 = v1->f0x9c_32;
        local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        if ((uint8_t)sub_1404ca730(a1, &local_38, v3) != 0) {
            return (void *)v1;
        }
    }
    return NULL;
}

void *sub_1404ca6f0(uint32_t a1)
{
    struct s_1404ca6f0_32 *v1;
    void *v2;

    v1 = (struct s_1404ca6f0_32 *)sub_144dd7540(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        if ((v1->f0x10_8 & 0x20) != 0) {
            v2 = (void *)v1->f0x898_64;
            if (v2 != NULL) {
                return v2;
            }
        }
        v2 = (void *)v1->f0x8a8_64;
    }
    return v2;
}

int8_t sub_1404ca730(void *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v4, v5, v6;
    uint64_t v2;
    uint8_t v3;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a2;
    v2 = sub_144eb3750(a3);
    if (__builtin_expect(!!(((v2 != 0) & (v2 != (uint64_t)a1)) != 0), 0)) {
        v3 = 0;
    } else {
        local_58 = *(uint128_t *)(((char *)(a1)) + 112);
        sub_144dc3790(&local_58, &local_38);
        local_68 = v1;
        sub_144dc3790(&local_68, &local_48);
        v4 = v_fsub32x4(local_38, local_48);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v3 = 64.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    }
    return v3;
}

int32_t sub_1404ca7d0(struct s_1404ca7d0_0 *a1, struct s_1404ca7d0_1 *a2, uint32_t a3, uint128_t a4, uint32_t a5)
{
    uint64_t v1, v4, v5;
    int32_t v2, v3;
    uint128_t local_b8;
    uint8_t local_a8[64];

    if (__builtin_expect(!!((uint8_t)sub_1404ca8a0(a1->f0x9c_32, a2, a3) == 0), 1)) {
        return 0;
    }
    v1 = ((uint64_t)(sub_144eb4210(a2->f0x9c_32)));
    if (v1 != 0) {
        v2 = a5;
        *(uint64_u *)&local_a8[16] = 0x3f8000003f800000;
        *(uint64_u *)&local_a8[24] = 0x3f8000003f800000;
        *(uint64_u *)&local_a8[32] = 0x3f8000003f800000;
        *(uint64_u *)&local_a8[40] = 0x3f8000003f800000;
        *(uint64_u *)&local_a8[48] = 0x3f8000003f800000;
        *(uint64_u *)&local_a8[56] = 0x3f8000003f800000;
        *(uint128_t *)local_a8 = 0;
        v3 = a1->f0x9c_32;
        local_b8 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v4 = sub_1456c3b30(&local_b8, v3, a4, v2, ((uint64_t)(local_a8)));
        if ((uint8_t)v4 == 0) {
            v5 = v4;
        } else {
            v5 = sub_144f8d2c0(((struct s_14096bda0_0 *)(local_a8)), ((struct s_14000c980_2 *)(v1 + 192)));
        }
        return ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)v5);
    }
    return 0;
}

int8_t sub_1404ca8a0(uint32_t a1, struct s_1404ca8a0_1 *a2, uint32_t a3)
{
    uint32_t v1;
    uint8_t v2;
    uint128_t v3, v4;
    struct s_1404ca8a0_33 *v5;
    struct s_1404ca8a0_34 *v6;
    struct s_140844db0_0 *v7;
    uint64_t v8;
    uint32_t local_3c;
    uint128_t local_38;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e67180(v1) != 0) {
        v2 = a2->f0x30_8;
        if (__builtin_expect(!!((uint8_t)sub_144dd12a0(v2, v1, &local_3c) == 0), 0)) {
            v3 = 0;
        } else {
            v3 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v2 << 3)) + 8) + ((uint64_t)local_3c << 4));
        }
        v4 = v_fmul32x4(v3, v3);
        if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > 9.0f), 1)) {
            return 0;
        }
    }
    v5 = (struct s_1404ca8a0_33 *)sub_144da6540(a3);
    if (__builtin_expect(!!(v5 != NULL), 1)) {
        v6 = (struct s_1404ca8a0_34 *)v5->f0x10a0_64;
        if (v6 != NULL) {
            if ((uint8_t)sub_1404caca0(v6->f0x3b58_32) != 0) {
                return 0;
            }
        }
    }
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 96);
    if ((uint8_t)sub_14082e6a0(&local_38) != 0) {
        return 0;
    }
    v7 = (struct s_140844db0_0 *)sub_144dd7540(a3);
    if (v7 != NULL) {
        if ((uint8_t)sub_140844db0(v7) != 0) {
            return 0;
        }
    }
    v8 = sub_142e51d20(a1, v1);
    return (uint8_t)v8 ^ 1;
}

uint64_t sub_1404ca990(struct s_1404ca990_0 *a1, struct s_1404ca990_1 *a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1;

    v1 = sub_1404c9b60(a1->f0x18_32, a1->f0x1c_8);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (__builtin_expect(!!(((a2 != NULL) & (v1 != (uint64_t)a2)) == 0), 0)) {
            a1->f0x24_32 = *(uint32_u *)&g_14abbef40;
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1404caa20)(a1, a3, a4)));
        }
    } else if (a2 == NULL) {
        a1->f0x24_32 = *(uint32_u *)&g_14abbef40;
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1404caa20)(a1, a3, a4)));
    }
    a1->f0x18_32 = a2->f0x9c_32;
    if (a1->f0x20_8 != 0) {
        a1->f0x24_32 = *(uint32_u *)&g_14abbef40;
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1404caa20)(a1, a3, a4)));
    }
    a1->f0x20_8 = 1;
    sub_1456c38d0(sub_144e24670(*(uint32_u *)(a1->f0x0_64 + 156)));
    a1->f0x24_32 = *(uint32_u *)&g_14abbef40;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1404caa20)(a1, a3, a4)));
}

void sub_1404caa20(void *a1, uint8_t a2, uint8_t a3)
{
    void *v1;

    v1 = ((char *)(a1)) + 29;
    if (__builtin_expect(!!(*(uint8_t *)v1 != a3), 0)) {
        *(uint8_t *)(((char *)(a1)) + 8) = 0;
        *(uint8_t *)v1 = a3;
    }
    *(uint8_t *)(((char *)(a1)) + 30) = a2;
    return;
}

void sub_1404caa40(struct s_1404caa40_0 *a1, struct s_1404caa40_1 *a2)
{
    struct s_1404caa40_32 *v1;
    uint32_t v2;
    struct s_1404caa40_33 *v3;
    struct s_1404caa40_35 *v4;
    struct s_1404caa40_36 *v5;
    uint64_t v6, v13;
    struct s_1404caa40_37 *v7;
    uint8_t v8;
    uint128_t v9, v10, v11;
    void *v12;
    struct s_1404caa40_40 *v14;
    struct s_1404caa40_41 *v15;
    struct s_1404caa40_38 *v16;
    uint8_t local_a8[17];
    uint8_t local_80[22];
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = (struct s_1404caa40_32 *)a1->f0x0_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1404caa40_33 *)sub_144eb3750(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1404caa40_35 *)sub_144da6540(*(uint32_u *)(a2->f0x0_64 + 156));
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1404caa40_36 *)v4->f0x10a0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = sub_144e24670(v2);
    if (v6 == 0) {
        return;
    }
    v7 = (struct s_1404caa40_37 *)a2->f0x8_64;
    if ((v5->f0x3b58_8 & 4) != 0) {
        v8 = v7->f0x30_8;
        if ((uint8_t)sub_144dd12a0(v8, v7->f0x9c_32, local_80) == 0) {
            v9 = 0;
        } else {
            v9 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v8 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_80 << 4));
        }
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 1.0f)) {
            return;
        }
        sub_14051f9f0(((struct s_14051f9f0_0 *)(local_80)));
        *(ptr_u *)local_80 = v7;
        v12 = (void *)(v6 + 7856);
        *(uint16_u *)&local_80[16] = 257;
        *(uint32_u *)&local_80[12] = 4;
        *(uint16_u *)&local_80[20] = 257;
        *(uint8_t *)&local_80[9] = *(uint8_t *)&local_80[9] | 0x20;
        sub_14051fcb0(((struct s_14051fcb0_0 *)(v12)), ((struct s_14051fcb0_1 *)(local_80)), 0);
        v13 = sub_144db8060();
        sub_14051f9f0(((struct s_14051f9f0_0 *)(local_a8)));
        *(ptr_u *)local_a8 = v7;
        *(uint8_t *)&local_a8[16] = 1;
        *(uint32_u *)&local_a8[12] = 2 - (uint32_t)(uint8_t)v13;
        *(uint8_t *)&local_a8[9] = *(uint8_t *)&local_a8[9] | 0x80;
        local_58 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        sub_144dc3790(&local_58, local_48);
        v14 = (struct s_1404caa40_40 *)sub_1412fd750(local_48, 116);
        if (__builtin_expect(!!(v14 != NULL), 0)) {
            v15 = (struct s_1404caa40_41 *)sub_144f93d60(v14->f0x24_32, ((void *)(v14->f0x28_64)), 116);
            if (v15 != NULL && v15->f0x57_8 != 0) {
                sub_14051fcb0(((struct s_14051fcb0_0 *)(v12)), ((struct s_14051fcb0_1 *)(local_a8)), 0);
                return;
            }
        }
        *(uint8_t *)&local_a8[9] = *(uint8_t *)&local_a8[9] | 0x10;
        sub_14051fcb0(((struct s_14051fcb0_0 *)(v12)), ((struct s_14051fcb0_1 *)(local_a8)), 0);
    } else {
        if (__builtin_expect(!!((uint8_t)sub_1404cacd0(v1, v7) == 0), 1)) {
            if ((uint8_t)sub_1404caca0(v5->f0x3b58_32) != 0) {
                return;
            }
        }
        if ((uint32_t)sub_144dc06c0(a1->f0x28_32) >= 5001) {
            if ((uint8_t)sub_14506d5a0(v3->f0x9c_32) != 0) {
                v16 = (struct s_1404caa40_38 *)sub_140871a00();
                ((struct class_1462732e0 *)((struct class_1462732e0 *)v16))->ctor(((struct s_1400016d0_33 *)(a2->f0x0_64)), ((struct s_1400016d0_33 *)(a2->f0x8_64)));
                v16->f0x28_8 = v16->f0x28_8 | 0x10;
                sub_14082e1f0(((struct class_14626cb90 *)(v16)), -1.0f);
                sub_140871790(v3->f0x9c_32, v16);
                a1->f0x28_32 = *(uint32_u *)&g_14abbef40;
            }
        }
    }
    return;
}

int32_t sub_1404caca0(uint32_t a1)
{
    uint64_t rax;
    uint32_t v1;

    v1 = (rax & 0xffffffffffffff00) | 1;
    if ((a1 >> 16) & 1) {
        return v1;
    }
    if (__builtin_expect(!!((a1 & 0x29000) != 0), 0)) {
        v1 = 0;
    } else if (!((a1 >> 18) & 1)) {
        v1 = (a1 >> 19) & 1;
    }
    return v1;
}

int8_t sub_1404cacd0(struct s_1402ede60_0 *a1, struct s_1404cacd0_1 *a2)
{
    uint8_t v1, v10;
    uint128_t v2, v3, v4, v6, v7, v8;
    float v5, v9;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a2->f0x30_8;
    if (__builtin_expect(!!((uint8_t)sub_144dd12a0(v1, a2->f0x9c_32, local_98) == 0), 0)) {
        v2 = 0;
    } else {
        v2 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v1 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_98 << 4));
    }
    v3 = v_fmul32x4(v2, v2);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32(rsqrtss((uint32_t)v4));
    local_78 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_78, local_98);
    local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_88, &local_68);
    v6 = v_fsub32x4(*(uint128_t *)local_98, local_68);
    v7 = v_fmul32x4(v6, v6);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32(rsqrtss((uint32_t)v8));
    v10 = (uint8_t)sub_1402ede60(a1, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v4)), 0, 32) & insert128(v4, as_u32(f32_fma(f32_fma(-0.5f, v5 * v5 * as_f32((uint32_t)v4), 0.5f), v5, v5) * as_f32((uint32_t)v4)), 0, 32), insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v8)), 0, 32) & insert128(v8, as_u32(f32_fma(f32_fma(-0.5f, v9 * v9 * as_f32((uint32_t)v8), 0.5f), v9, v9) * as_f32((uint32_t)v8)), 0, 32), 1.0f) ^ 1;
    return v10;
}
