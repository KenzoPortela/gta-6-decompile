#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a76730.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140018d40.h"
#include "unsorted/1400535c0.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400fbb70.h"
#include "unsorted/140132370.h"
#include "unsorted/140253860.h"
#include "unsorted/1402a4600.h"
#include "unsorted/140305b90.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140437550.h"
#include "unsorted/140438fa0.h"
#include "unsorted/140669c40.h"
#include "unsorted/1406768f0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1409c9df0.h"
#include "unsorted/140be7770.h"
#include "unsorted/140c5ed00.h"
#include "unsorted/140dbd340.h"
#include "unsorted/141736b60.h"
#include "unsorted/141f999c0.h"
#include "unsorted/141f99a70.h"
#include "unsorted/1426afcc0.h"
#include "unsorted/1426afe60.h"
#include "unsorted/1426b00e0.h"
#include "unsorted/1426b00f0.h"
#include "unsorted/1426b0340.h"
#include "unsorted/1426b0350.h"
#include "unsorted/1426b0510.h"
#include "unsorted/1426b0970.h"
#include "unsorted/142971200.h"
#include "unsorted/142db62b0.h"
#include "unsorted/1439c0d90.h"
#include "unsorted/1439c10f0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144df2420.h"
#include "unsorted/144e37130.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144f01400.h"
#include "unsorted/144f01450.h"
#include "unsorted/144f3aa30.h"
#include "unsorted/144f97130.h"
#include "unsorted/144f97bf0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fdef30.h"
#include "unsorted/1450efd40.h"
#include "unsorted/145204f00.h"
#include "unsorted/1452bb9a0.h"
#include "unsorted/1452dfd90.h"
#include "unsorted/145457c90.h"
#include "unsorted/1455b1dd0.h"

void sub_140a76730(struct s_140a76730_0 *a1)
{
    struct s_144f97c90_0 *v1;

    sub_140a76b40(a1);
    v1 = (struct s_144f97c90_0 *)sub_144fdf400(*(uint32_u *)(a1->f0x30_64 + 156));
    sub_144f97d20(((struct s_144f97d20_0 *)(((char *)((void *)v1)) + 432)), 0, 1);
    sub_144f97c90(v1);
    sub_140a76780(((char *)((void *)a1)) + 64, a1->f0x30_64); return;
}

void sub_140a76780(void *a1, uint64_t a2)
{
    void *v1, *v4, *v7, *v10;
    struct s_140a76780_32 *v2;
    int8_t v3, v6, v9, v12;
    struct s_140a76780_33 *v5;
    struct s_140a76780_34 *v8;
    struct s_140a76780_35 *v11;

    v1 = (void *)sub_145457c90(((uint64_t)(a1)), 0);
    if (v1 != NULL) {
        v2 = (struct s_140a76780_32 *)sub_144f3adb0(a1, 1);
        v3 = (uint8_t)VCALL(v1, 18)(v1, a2);
        if (v2->f0x168_8 != v3) {
            v2->f0x168_8 = v3;
        }
    }
    v4 = (void *)sub_145457c90(((uint64_t)(a1)), 1);
    if (v4 != NULL) {
        v5 = (struct s_140a76780_33 *)sub_144f3adb0(a1, 1);
        v6 = (uint8_t)VCALL(v4, 18)(v4, a2);
        if (v5->f0x168_8 != v6) {
            v5->f0x168_8 = v6;
        }
    }
    v7 = (void *)sub_145457c90(((uint64_t)(a1)), 2);
    if (v7 != NULL) {
        v8 = (struct s_140a76780_34 *)sub_144f3adb0(a1, 1);
        v9 = (uint8_t)VCALL(v7, 18)(v7, a2);
        if (v8->f0x168_8 != v9) {
            v8->f0x168_8 = v9;
        }
    }
    v10 = (void *)sub_145457c90(((uint64_t)(a1)), 3);
    if (v10 != NULL) {
        v11 = (struct s_140a76780_35 *)sub_144f3adb0(a1, 1);
        v12 = (uint8_t)VCALL(v10, 18)(v10, a2);
        if (v11->f0x168_8 != v12) {
            v11->f0x168_8 = v12;
        }
    }
    return;
}

uint64_t sub_140a768c0(void *a1)
{
    return VCALL(a1, 8)(a1);
}

uint64_t class_14621d5c0::vf18(struct s_1400016d0_33 *a2)
{
    uint64_t rbp;
    uint32_t v1, v3;
    uint64_t v2, v8, v11;
    struct s_140a768d0_32 *v4;
    void *v5, *v6;
    int32_t v7, v10;
    struct s_140a768d0_33 *v9;
    uint8_t v12;
    struct s_140a768d0_34 *v13;
    struct s_140a768d0_35 *v14;

    v1 = this->f0xc0_32;
    if (__builtin_expect(!!(v1 == 12), 1)) {
        v2 = ((uint64_t)(sub_144fdf400(a2->f0x9c_32)));
        if (v2 == 0) {
            return this->vt->vf8(this);
        }
        v3 = (uint32_t)sub_144f3ad10(((void *)(v2 + 816)));
        if (v3 != 32 && v3 != 45) {
            return this->vt->vf8(this);
        }
    } else {
        if (v1 != 79) {
            return this->vt->vf8(this);
        }
        v4 = (struct s_140a768d0_32 *)sub_144fdf400(a2->f0x9c_32);
        v5 = ((char *)((void *)v4)) + 816;
        if ((uint32_t)sub_144f3ad10(v5) == 258) {
            return 0;
        }
        v6 = ((char *)((void *)v4)) + 768;
        sub_140004b40(((struct s_140004b40_0 *)(v6)));
        v7 = v4->f0x2fc_32;
        if (__builtin_expect(!!(v7 < 1), 0)) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v6)));
        } else {
            v8 = 0;
            rbp = (rbp & 0xffffffffffffff00) | 1;
            do {
                v9 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)v4)) + 440 + ((uint32_t)*(uint16_u *)(((char *)((void *)v4)) + (v8 << 1) + 732) << 4) + 8)));
                if (v9 != NULL && v9->f0x10_32 == 258) break;
                v8 = v8 + 1;
                rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v8 < (uint64_t)v7);
            } while (v8 != (uint64_t)v7);
            sub_144d9dab0(((struct s_140004b40_0 *)(v6)));
            if (((uint8_t)rbp & 1) != 0) {
                return 0;
            }
        }
        if ((uint32_t)sub_144f3ad10(v5) == 32) {
            return 0;
        }
        sub_140004b40(((struct s_140004b40_0 *)(v6)));
        v10 = v4->f0x2fc_32;
        if (__builtin_expect(!!(v10 < 1), 0)) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v6)));
        } else {
            v11 = 0;
            v12 = 1;
            do {
                v13 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)v4)) + 440 + ((uint32_t)*(uint16_u *)(((char *)((void *)v4)) + (v11 << 1) + 732) << 4) + 8)));
                if (v13 != NULL && v13->f0x10_32 == 32) break;
                v11 = v11 + 1;
                v12 = v11 < (uint64_t)v10;
            } while (v11 != (uint64_t)v10);
            sub_144d9dab0(((struct s_140004b40_0 *)(v6)));
            if ((v12 & 1) != 0) {
                return 0;
            }
        }
        v14 = (struct s_140a768d0_35 *)sub_1450f21c0(a2->f0x9c_32);
        if (v14 != NULL) {
            if ((uint8_t)sub_144ead4e0(v14->f0x8_64, ((void *)(v14->f0x28_64))) != 0) {
                return 0;
            }
        }
        if ((uint8_t)sub_145204f00(a2, 0, 0, 0, 0, 0) == 0) {
            return this->vt->vf8(this);
        }
    }
    return 0;
}

void class_14630fe80::vf8()
{
    struct class_14630fe80 *v1;

    v1 = (struct class_14630fe80 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_14630fe80 *)(v1))->ctor_2(this);
    }
    return;
}

struct class_14630fe80 *class_14630fe80::ctor_2(struct class_14630fe80 *a2)
{
    ((struct class_14630fe20 *)((struct class_14630fe20 *)this))->ctor(a2->f0x10_64);
    this->vt = ((struct class_14630fe80_vtbl *)((void *)&g_14630fe80));
    this->f0x8_64 = (uint64_t)&g_1461a4f68;
    this->f0x18_32 = a2->f0x18_32;
    return this;
}

struct class_14630fe20 *class_14630fe20::ctor(uint64_t a2)
{
    this->vt = ((struct class_14630fe20_vtbl *)((void *)&g_14630fe20));
    this->f0x8_64 = (uint64_t)&g_14630fbb8;
    this->f0x10_64 = a2;
    return this;
}

void sub_140a76b40(struct s_140a76b40_0 *a1)
{
    void *v1, *v7, *v14, *v24, *v25, *v32, *v36, *v42, *v54, *v63, *v81, *v94, *v98;
    struct s_140a76b40_32 *v2;
    uint32_t v3, v13, v20, v38, v39, v40, v57, v64, v66;
    struct s_140a76b40_33 *v4;
    struct s_142db62b0_0 *v5;
    uint64_t v6, v19, v23, v27, v34, v37, v45, v58, v59, v60, v62, v73, v80, v92, v93, v96, v97, v100;
    struct s_140a76b40_34 *v8, *v52;
    struct s_140a76b40_35 *v9;
    bool v10, v12, v17, v29, v31, v41;
    struct s_142971200_0 *v11;
    struct s_140872980_1 *v15;
    struct s_1452dfd90_0 *v16, *v18, *v22;
    struct s_140be7c20_0 *v21, *v55;
    struct s_140a76b40_36 *v26;
    struct s_141f999c0_0 *v28;
    uint8_t v30, v61, v79;
    struct s_1452dfd90_0 *v33;
    struct s_140a76b40_37 *v35;
    struct s_1452dfd90_0 *v43;
    int32_t v44, v53, v72, v91;
    struct s_140a76b40_38 *v46;
    float v47, v48, v49, v50, v67, v68, v69, v70, v71, v75, v76, v77, v78, v82, v83, v84, v85, v86, v87,
        v88, v89;
    struct class_146209560 *v51;
    struct s_1452dfd90_0 *v56;
    struct s_140a76b40_40 *v65;
    struct s_140a76b40_41 *v74;
    struct s_1452dfd90_0 *v90;
    uint16_t v95;
    struct s_140a76b40_42 *v99, *v101;
    uint8_t local_d8[4];
    uint8_t local_d4[36];
    uint32_t local_ac;
    uint64_t local_a8;
    uint8_t local_a0[32];
    uint64_t local_80;
    uint8_t local_78[16];
    uint64_t local_68;
    uint64_t local_60;

    v1 = ((char *)((void *)a1)) + 64;
    sub_141f99a70(((struct s_140be7c60_0 *)(v1)));
    v2 = (struct s_140a76b40_32 *)a1->f0x30_64;
    v3 = v2->f0x9c_32;
    v4 = (struct s_140a76b40_33 *)sub_144fdf400(v3);
    *(uint64_u *)&local_a0[16] = ((uint64_u)(sub_144e371c0(v3)));
    v5 = (struct s_142db62b0_0 *)sub_144da10f0(v3);
    v6 = a1->f0x70_64;
    *(ptr_u *)&local_d4[12] = v1;
    *(uint64_u *)local_a0 = 0;
    local_60 = 0;
    local_68 = 0;
    local_80 = 0;
    *(uint64_u *)&local_a0[8] = v6;
    *(uint64_u *)local_78 = 0;
    sub_142db62b0(v5, ((struct s_141a1d0a0_35 *)(sub_140c60ea0(((struct s_140be7c60_0 *)(v1))))), local_a0, local_78, ((uint64_t)(&local_80)), ((uint64_t)(&local_60)), ((uint64_t)(&local_68)));
    v7 = ((char *)((void *)v4)) + 432;
    sub_1406768f0(((struct class_14651fbb0 *)(v7)), v2);
    sub_1426afcc0(((struct s_1419a1d50_0 *)(v7)));
    sub_144e089a0(local_d4);
    v8 = (struct s_140a76b40_34 *)sub_1452bb9a0(((struct class_146209560 *)(v7)), ((uint64_t)(local_d4)));
    sub_1426b00e0(&local_a8, ((struct s_14002dec0_2 *)(v8)));
    v9 = ((struct s_14007cb10_32 *)(*(ptr_u *)&local_a0[16]));
    *(ptr_u *)&local_78[8] = v7;
    ((struct class_146209560 *)((struct class_146209560 *)v7))->vf5(v9->f0x54_32);
    v10 = local_80 != 0;
    if (!v10) {
        v11 = (struct s_142971200_0 *)sub_144fa1860(*(uint32_u *)(a1->f0x30_64 + 156));
        if (v11 != NULL) {
            sub_142971200(v11, 1);
        }
    }
    v12 = v8 == NULL;
    if (v12) {
        v13 = 0;
    } else {
        v13 = (uint32_t)VCALL(v8, 3)(v8);
    }
    v14 = *(ptr_u *)&local_a0[8];
    v4->f0xda4_32 = v13;
    if (v14 != NULL) {
        v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_a0));
        if (v15 == NULL || v14 != v15) {
            if (a1->f0x70_64 != 0) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                v16 = (struct s_1452dfd90_0 *)a1->f0x70_64;
                if (v16 != NULL) {
                    sub_1452dfd90(v16, ((char *)((void *)a1)) + 112);
                }
                a1->f0x70_64 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
            }
        } else {
            sub_140872980(((char *)((void *)a1)) + 112, v15);
        }
    }
    v17 = *(uint64_u *)local_78 != 0;
    if (__builtin_expect(!!(!v17 && !v10 && a1->f0x70_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v18 = (struct s_1452dfd90_0 *)a1->f0x70_64;
        if (v18 != NULL) {
            sub_1452dfd90(v18, ((char *)((void *)a1)) + 112);
        }
        a1->f0x70_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    v19 = ((uint64_t)(sub_144f01400(*(uint32_u *)(a1->f0x30_64 + 156))));
    if (v19 == 0) {
        v20 = 0;
    } else {
        v20 = ((uint64_t)&local_60 & 0xffffffffffffff00) | (uint8_t)(sub_144f01450(((struct s_1402112f0_0 *)(v19 + 16))) != 0);
    }
    v21 = ((struct class_14651fba0 *)(*(ptr_u *)&local_d4[12]));
    if (!v17) {
        sub_140be7c20(v21);
    }
    if (!v10) {
        if ((uint8_t)v20 == 0) {
            sub_140be7c60(((struct s_140be7c60_0 *)(v21)));
        } else if ((uint8_t)sub_141736b60(a1) != 0) {
            sub_140be7c60(((struct s_140be7c60_0 *)(v21)));
        }
    }
    if (local_60 == 0) {
        sub_140be7cb0(((struct s_140150f90_33 *)(v21)));
    }
    if (local_68 == 0) {
        sub_140be7d00(((struct s_140be7c60_0 *)(v21)));
    }
    if (v12) {
        if (((uint8_t)v20 | (*(uint64_u *)local_a0 != 0)) != 0) {
            sub_1426b0970(((struct s_14002dec0_2 *)(local_a8)));
            return;
        }
        if (a1->f0x70_64 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v22 = (struct s_1452dfd90_0 *)a1->f0x70_64;
            if (v22 != NULL) {
                sub_1452dfd90(v22, ((char *)((void *)a1)) + 112);
            }
            a1->f0x70_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
        sub_140be7bf0(v21);
        sub_1426b0970(((struct s_14002dec0_2 *)(local_a8)));
        return;
    }
    v23 = *(uint64_u *)local_a0;
    *(uint32_u *)&local_a0[28] = v20;
    *(ptr_u *)&local_d4[4] = ((char *)((void *)a1)) + 112;
    v24 = ((char *)((void *)v4)) + 768;
    v25 = ((char *)((void *)v4)) + 440;
    *(ptr_u *)&local_d4[20] = ((char *)((void *)a1)) + 2208;
    *(uint64_u *)&local_d4[28] = v23;
    v26 = ((struct s_140a76b40_36 *)(((char *)((void *)a1)) + 2208));
    for (;;) {
        local_ac = 0;
        v27 = sub_1426b00f0(a1, v8, local_d4, &local_ac);
        v28 = ((struct s_141f999c0_0 *)(*(ptr_u *)&local_d4[12]));
        if (__builtin_expect(!!((uint8_t)sub_1426afe60(v28, ((struct s_1400016d0_33 *)(a1->f0x30_64)), v8, v26) == 0), 1)) {
            if ((uint8_t)sub_141f999c0(v28, a1->f0x30_64, v8, v26) == 0) {
                if ((uint8_t)v27 == 0) goto L_b63;
                v29 = *(uint64_u *)&local_d4[28] != 0;
                if (__builtin_expect(!!(((uint8_t)sub_1426b0340(v8) & v29) != 1), 0)) {
                    if (v26->f0x0_64 == 0) {
                        v27 = (uint32_t)VCALL(v8, 35)(v8);
                    } else {
                        v27 = 0;
                    }
                } else {
                    VCALL(v8, 36)(v8, a1->f0x30_64);
                    v27 = 0;
                }
                if (__builtin_expect(!!((uint8_t)VCALL(v8, 35)(v8)   != 0 && v8->f0xb2_8 == 1), 1)) {
                    v8->f0x1c_32 = (v8->f0x1c_32 & 0xffffffe0) | 9;
                }
            } else {
                a1->f0x8b7_8 = 1;
            }
        }
        if (__builtin_expect(!!((uint8_t)v27 != 0), 0)) {
            v30 = (uint8_t)sub_140dbd4e0(v4, v8);
            if (v30 != 0) {
                v31 = *(uint64_u *)&local_d4[28] == 0;
                if (v31) {
                    if (*(uint64_u *)*(uint64_u *)&local_d4[4] != 0) {
                        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                        v32 = *(ptr_u *)&local_d4[4];
                        v33 = ((struct s_1400016d0_33 *)(*(ptr_u *)v32));
                        if (v33 != NULL) {
                            sub_1452dfd90(v33, v32);
                        }
                        *(uint64_u *)v32 = 0;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
                        v26 = ((struct s_140a76b40_36 *)(*(ptr_u *)&local_d4[20]));
                    }
                    sub_140be7bf0(((struct class_14651fba0 *)(*(uint64_u *)&local_d4[12])));
                } else {
                    v34 = sub_1426b0340(v8);
                    v26 = ((struct s_140a76b40_36 *)(*(ptr_u *)&local_d4[20]));
                    if ((((uint8_t)v34 ^ 1) | v31) == 0) {
                        VCALL(v8, 36)(v8, a1->f0x30_64);
                    }
                }
            }
            sub_1455b1dd0(v8->f0x40_32, ((struct s_14025a090_1 *)(local_d8)), *(uint32_u *)local_d4);
            v8->f0x40_32 = *(uint32_u *)local_d8;
            VCALL(v8, 45)(v8, a1->f0x30_64, 1);
            if (v30 == 0) {
                v35 = (struct s_140a76b40_37 *)sub_140c60ea0(((struct s_140be7c60_0 *)(*(uint64_u *)&local_d4[12])));
                if (v35 == NULL) {
                    v36 = *(ptr_u *)&local_d4[28];
                    if (__builtin_expect(!!(v36 == NULL), 0)) {
                        v37 = 0;
                        v38 = 73;
                    } else {
                        v38 = (uint32_t)VCALL(v36, 85)(v36);
                        v37 = VCALL(v8, 38)(v8);
                    }
                } else {
                    v38 = v35->f0x10_32;
                    if ((uint8_t)VCALL(v35, 38)(v35)   != 0) {
                        v39 = v8->f0x10_32;
                        goto L_b90;
                    }
                    v37 = VCALL(v35, 39)(v35, a1->f0x30_64);
                }
                v40 = v8->f0x10_32;
                if ((uint8_t)v37 != 0 || v38 != v40) {
                    v39 = v40;
                    goto L_b90;
                }
                v41 = *(uint64_u *)&local_d4[28] != 0;
                v8->f0x1c_32 = (v8->f0x1c_32 & 0xffffffe0) | 6;
                if (((uint8_t)sub_1426b0340(v8) & v41) != 1) {
                    v26 = ((struct s_140a76b40_36 *)(*(ptr_u *)&local_d4[20]));
                    if (!v41) {
                        if (*(uint64_u *)*(uint64_u *)&local_d4[4] != 0) {
                            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                            v42 = *(ptr_u *)&local_d4[4];
                            v43 = ((struct s_1400016d0_33 *)(*(ptr_u *)v42));
                            if (v43 != NULL) {
                                sub_1452dfd90(v43, v42);
                            }
                            *(uint64_u *)v42 = 0;
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
                            sub_140be7bf0(((struct class_14651fba0 *)(*(uint64_u *)&local_d4[12])));
                        } else {
                            sub_140be7bf0(((struct class_14651fba0 *)(*(uint64_u *)&local_d4[12])));
                        }
                    }
                } else {
                    VCALL(v8, 36)(v8, a1->f0x30_64);
                    v26 = ((struct s_140a76b40_36 *)(*(ptr_u *)&local_d4[20]));
                }
            }
        }
    L_b63:
        sub_1455b1dd0(v8->f0x40_32, ((struct s_14025a090_1 *)(local_d8)), *(uint32_u *)local_d4);
        v8->f0x40_32 = *(uint32_u *)local_d8;
        VCALL(v8, 45)(v8, a1->f0x30_64, 1);
        sub_140004b40(((struct s_140004b40_0 *)(v24)));
        v44 = v4->f0x2fc_32;
        if (v44 >= 1) {
            v45 = 0;
            do {
                v46 = ((struct s_140257190_3 *)(*(ptr_u *)(((char *)(v25)) + ((uint32_t)*(uint16_u *)(((char *)((void *)v4)) + (v45 << 1) + 732) << 4) + 8)));
                if (v46 == NULL) goto continue_b70;
                v47 = v46->f0x18_f32;
                v48 = v46->f0x14_f32;
                if (!(v47 > 0.0f)) {
                    v49 = v48;
                } else {
                    v50 = v48 - v47;
                    v46->f0x14_f32 = v50;
                    v46->f0x18_32 = 0;
                    v49 = v50;
                }
                if (__builtin_expect(!!(v49 == 0.0f), 0)) {
                    v46->f0x18_32 = 0xbf800000;
                }
            continue_b70:
                v45 = v45 + 1;
            } while ((uint64_t)v44 != v45);
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(v24)));
        sub_144e089a0(local_d8);
        v51 = ((struct class_146209560 *)(*(ptr_u *)&local_78[8]));
        v52 = (struct s_140a76b40_34 *)sub_1452bb9a0(v51, ((uint64_t)(local_d8)));
        ((struct class_146209560 *)(v51))->vf5(*(uint32_u *)(*(uint64_u *)&local_a0[16] + 84));
        if (v52 != v8) goto continue_140a7714b;
        v53 = *(uint32_u *)local_d4;
        if ((uint16_t)v53 == *(uint16_u *)local_d8 && v53 >> 16 == *(int16_u *)&local_d8[2]) {
            sub_1409c9e00(&local_a8, 0);
            break;
        }
    continue_140a7714b:
        *(uint32_u *)local_d4 = *(uint32_u *)local_d8;
        sub_1409c9e00(&local_a8, ((struct s_14002dec0_2 *)(v52)));
        if (v52 == NULL) break;
        v8 = v52;
    }
L_b94:
    v54 = *(ptr_u *)&local_d4[4];
    v55 = ((struct class_14651fba0 *)(*(ptr_u *)&local_d4[12]));
    if (((uint8_t)*(uint32_u *)&local_a0[28] | (*(uint64_u *)&local_d4[28] != 0)) != 0) {
        sub_1426b0970(((struct s_14002dec0_2 *)(local_a8)));
        return;
    }
    if (*(uint64_u *)v54 == 0) {
        sub_140be7bf0(v55);
        sub_1426b0970(((struct s_14002dec0_2 *)(local_a8)));
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v56 = ((struct s_1400016d0_33 *)(*(ptr_u *)v54));
    if (v56 != NULL) {
        sub_1452dfd90(v56, v54);
    }
    *(uint64_u *)v54 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    sub_140be7bf0(v55);
    sub_1426b0970(((struct s_14002dec0_2 *)(local_a8)));
    return;
L_b90:
    sub_1439c0d90(((struct s_1439c0d90_0 *)(v4)), v39);
    v57 = local_ac;
    if (v57 == 0) {
        v58 = __clobbered_rdx;
    } else {
        sub_1439c10f0(v4, v39, v57);
        v58 = v39;
    }
    if ((uint8_t)VCALL(v8, 35)(v8, v58, v57)   != 0 && v8->f0xb2_8 == 1) goto L_b94;
    v59 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    if (a1->f0x8a0_64 != 0 || (a1->f0x8b8_8 & 1) != 0) {
        v60 = *(uint64_u *)&local_a0[8];
        if (a1->f0x8b7_8 == 0) {
            v61 = a1->f0x8b6_8;
            *(uint32_u *)local_d8 = 0;
            v62 = sub_1426b0350(a1, v8, v61, ((uint64_t)(local_d8)));
            v59 = (uint32_t)v62;
            v63 = *(ptr_u *)&local_d4[4];
            v64 = *(uint32_u *)local_d8 - 1;
            if (!(v64 > 3)) {
                v65 = ((struct s_1403b85a0_0 *)(((char *)((void *)g_1467500a4)) + *(int32_u *)(g_1467500a4 + ((uint64_t)v64 << 2))));
                switch ((uint64_t)v64) {
                case 0:
                    v66 = (v8->f0x1c_32 & 0xffffffe0) | 7;
                    v8->f0x1c_32 = v66;
                    v65 = (struct s_140a76b40_40 *)(uint64_t)v66;
                    break;
                case 1:
                    v65 = ((struct s_1403b85a0_0 *)(*(ptr_u *)&local_a0[16]));
                    v67 = v65->f0x54_f32;
                    v8->f0x14_f32 = v67 + v8->f0x14_f32;
                    v8->f0x18_f32 = v67;
                    break;
                case 2:
                    v68 = v8->f0x18_f32;
                    v69 = v8->f0x14_f32;
                    if (!(v68 > 0.0f)) {
                        v70 = v69;
                    } else {
                        v71 = v69 - v68;
                        v8->f0x14_f32 = v71;
                        v8->f0x18_32 = 0;
                        v70 = v71;
                    }
                    if (v70 == 0.0f) {
                        v8->f0x18_32 = 0xbf800000;
                    }
                    break;
                case 3:
                    *(uint8_t *)&local_d4[12] = v62;
                    sub_140004b40(((struct s_140004b40_0 *)(v24)));
                    v72 = v4->f0x2fc_32;
                    if (v72 >= 1) {
                        v73 = 0;
                        do {
                            v74 = ((struct s_140257190_3 *)(*(ptr_u *)(((char *)(v25)) + ((uint32_t)*(uint16_u *)(((char *)((void *)v4)) + (v73 << 1) + 732) << 4) + 8)));
                            if (v74 == NULL) goto continue_b118;
                            v75 = v74->f0x18_f32;
                            v76 = v74->f0x14_f32;
                            if (!(v75 > 0.0f)) {
                                v77 = v76;
                            } else {
                                v78 = v76 - v75;
                                v74->f0x14_f32 = v78;
                                v74->f0x18_32 = 0;
                                v77 = v78;
                            }
                            if (__builtin_expect(!!(v77 == 0.0f), 0)) {
                                v74->f0x18_32 = 0xbf800000;
                            }
                        continue_b118:
                            v73 = v73 + 1;
                        } while ((uint64_t)v72 != v73);
                    }
                    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(v24,   &v65);
                    v59 = (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)&local_d4[12];
                    break;
                default:
                    __unreachable();
                }
            } else {
                v65 = (struct s_140a76b40_40 *)(uint64_t)v64;
            }
            v79 = 1;
        } else {
            v63 = *(ptr_u *)&local_d4[4];
            v79 = 0;
        }
    } else {
        v60 = *(uint64_u *)&local_a0[8];
        v63 = *(ptr_u *)&local_d4[4];
        v79 = 0;
    }
    v80 = *(uint64_u *)&local_d4[28];
    if (__builtin_expect(!!((v60 | v80) == 0), 0)) {
        v81 = *(ptr_u *)&local_d4[20];
        if (__builtin_expect(!!((uint8_t)v59 == 0), 1)) {
            v82 = v8->f0x18_f32;
            v83 = v8->f0x14_f32;
            if (!(v82 > 0.0f)) {
                v84 = v83;
            } else {
                v85 = v83 - v82;
                v8->f0x14_f32 = v85;
                v8->f0x18_32 = 0;
                v84 = v85;
            }
            if (v84 != 0.0f) goto L_b153;
            v8->f0x18_32 = 0xbf800000;
            goto L_b153;
        }
        v59 = (v59 & 0xffffffffffffff00) | 1;
    } else {
        if ((((v60 != 0) & (v80 == 0)) | (uint8_t)v59) != 1) {
            v81 = *(ptr_u *)&local_d4[20];
            if (v79 == 0) goto L_b153;
            v86 = v8->f0x18_f32;
            v87 = v8->f0x14_f32;
            if (!(v86 > 0.0f)) {
                v88 = v87;
            } else {
                v89 = v87 - v86;
                v8->f0x14_f32 = v89;
                v8->f0x18_32 = 0;
                v88 = v89;
            }
            if (v88 == 0.0f) {
                v8->f0x18_32 = 0xbf800000;
            }
            sub_140872980(v63, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_d4[28])));
            goto L_b153;
        }
        v81 = *(ptr_u *)&local_d4[20];
        if (*(uint64_u *)v63 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v90 = ((struct s_1400016d0_33 *)(*(ptr_u *)v63));
            if (v90 != NULL) {
                sub_1452dfd90(v90, v63);
            }
            *(uint64_u *)v63 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
            v59 = (uint32_t)v59;
        }
    }
    sub_1426b0510(a1, v8, v59);
    sub_1409c9df0(&local_a8);
    sub_140004b40(((struct s_140004b40_0 *)(v24)));
    v91 = v4->f0x2fc_32;
    if (v91 >= 1) {
        v92 = 0;
        for (;;) {
            v93 = (uint64_t)v4 + (v92 << 1) + 732;
            v94 = *(ptr_u *)(((char *)(v25)) + ((uint32_t)*(uint16_u *)v93 << 4) + 8);
            if (v94 == v8) break;
            v92 = v92 + 1;
            if ((uint64_t)v91 == v92) goto L_b140;
        }
        VCALL(v94, 0)(v94, 1);
        v95 = *(uint16_u *)v93;
        v96 = (int64_t)(int32_t)v4->f0x2fc_32 - 1;
        if (__builtin_expect(!!((int32_t)v96 > (int32_t)v92), 0)) {
            v97 = (uint32_t)v92;
            do {
                v98 = ((char *)((void *)v4)) + (v97 << 1);
                v97 = v97 + 1;
                *(uint16_u *)(((char *)(v98)) + 732) = *(uint16_u *)(((char *)(v98)) + 734);
            } while (v96 != v97);
        }
        v4->f0x2fc_32 = v96;
        *(uint16_u *)(((char *)((void *)v4)) + ((uint64_t)v95 << 1) + 698) = v4->f0x2b8_16;
        v4->f0x2b8_16 = v95;
    }
L_b140:
    sub_144d9dab0(((struct s_140004b40_0 *)(v24)));
    sub_144f97c90(v4);
L_b153:
    v99 = ((struct s_1400535c0_34 *)(*(ptr_u *)v81));
    if (__builtin_expect(!!(v99 != NULL), 0)) {
        v100 = a1->f0x8a8_64;
        if (v100 != 0) {
            VCALL(v99, 60)(v99, v100);
            v99 = ((struct s_1400535c0_34 *)(*(ptr_u *)v81));
            if (v99 == NULL) goto L_b154;
        }
        VCALL(v99, 0)(v99, 1);
        if (*(uint64_u *)v81 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v101 = ((struct s_1400535c0_34 *)(*(ptr_u *)v81));
            if (v101 != NULL) {
                sub_1452dfd90(((struct s_1400016d0_33 *)(v101)), v81);
            }
            *(uint64_u *)v81 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
    }
L_b154:
    a1->f0x8b8_8 = 0;
    a1->f0x8b0_64 = 0;
    sub_1426b0970(((struct s_14002dec0_2 *)(local_a8)));
    return;
}
