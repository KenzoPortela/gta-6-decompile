#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b402d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140007b80.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000cce0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400947e0.h"
#include "unsorted/14018d860.h"
#include "unsorted/1401bcbd0.h"
#include "unsorted/1401bcc70.h"
#include "unsorted/1402254e0.h"
#include "unsorted/14025daf0.h"
#include "unsorted/14025f410.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1408b98e0.h"
#include "unsorted/140fac740.h"
#include "unsorted/1414ddfd0.h"
#include "unsorted/1424e9b50.h"
#include "unsorted/144a610e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144e24640.h"
#include "unsorted/144e24670.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f4a090.h"
#include "unsorted/144f855e0.h"
#include "unsorted/144f8cb60.h"
#include "unsorted/144fe3370.h"
#include "unsorted/145118ec0.h"
#include "unsorted/1451ae870.h"
#include "unsorted/1451c14b0.h"
#include "unsorted/145479a00.h"
#include "unsorted/145479ab0.h"
#include "unsorted/145479b30.h"

void class_1466ccc30::vf5(struct s_1400016d0_33 *a2)
{
    float v1;
    uint64_t v2, v5, v10, v12, v24, v30, v33, v34, v41, v46;
    uint8_t v3, v15, v18, v19, v26, v27;
    struct s_140b40850_0 *v4;
    struct s_140b402d0_32 *v6;
    struct s_140b402d0_33 *v7;
    uint128_t v8;
    uint32_t v9, v11, v22, v23, v28, v31, v32, v39, v40, v43, v44;
    struct s_140b402d0_34 *v13;
    struct s_140b402d0_35 *v14;
    struct s_140b40890_1 *v16;
    void *v17, *v20, *v25, *v38, *v42;
    struct s_140b402d0_39 *v21;
    struct s_140b402d0_36 *v29;
    struct s_140b402d0_37 *v35;
    struct s_140b402d0_38 *v36;
    struct s_140b40890_1 *v37;
    struct s_140b402d0_40 *v45;
    uint8_t local_9a;
    uint8_t local_99[9];
    uint8_t local_8c[12];
    uint32_t local_7c;

    sub_140b40a10(this);
    if (*(uint32_u *)&g_14abbef40 - this->f0x4a0_32 > 500) {
        sub_140b40ca0(this);
    }
    sub_144fe3370(((struct s_1400016d0_33 *)(this->f0x8_64)), local_8c, &local_7c, 0);
    v1 = as_f32(local_7c);
    if (this->f0x34_32 == 0) {
        if (6.5f > v1) {
            sub_140b40c90(((void *)(this->f0x10_64))); return;
        }
    }
    this->f0x4a9_8 = 0;
    if (__builtin_expect(!!(v1 >= 6.5f), 0)) {
        v2 = sub_145479b30(((struct s_1400016d0_33 *)(this->f0x8_64)), a2, ((char *)((void *)this)) + 1194, ((char *)((void *)this)) + 1195, ((uint64_t)(((char *)((void *)this)) + 1196)));
        this->f0x4a9_8 = v2;
        v3 = v2;
    } else {
        v3 = 0;
    }
    if (this->f0x4a8_8 == 0) {
        v4 = (struct s_140b40850_0 *)sub_144db7a10(*(uint32_u *)(this->f0x8_64 + 156));
        if (v4 != NULL) {
            if (__builtin_expect(!!(v3 != 0), 0)) {
                if ((int32_t)a2->f0x15f4_32 >= (int8_t)this->f0x4aa_8) {
                    v5 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                    goto L_b9;
                }
            }
            v5 = 0;
        L_b9:
            sub_140b40850(v4, v5);
        }
    }
    v6 = (struct s_140b402d0_32 *)this->f0x8_64;
    v7 = (struct s_140b402d0_33 *)sub_144f855e0(v6->f0x9c_32);
    if (v7 != NULL && v7->f0x1e0_8 == 31) {
        return;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_1451b1120)(v6, 0.0, 1.0f, 0.0,   &v8);
    if (this->f0x34_32 != 0) {
        v9 = *(uint32_u *)local_8c;
        v10 = 0;
        v11 = 0;
        for (;;) {
            v12 = (uint64_t)this + 56 + (v10 * 9 + v10 * 18 + v10);
            v13 = (struct s_140b402d0_34 *)sub_144dd0bd0(*(uint32_u *)v12);
            v14 = (struct s_140b402d0_35 *)sub_144e24640(v13->f0x9c_32);
            v15 = v14->f0x7c0_8;
            v16 = (struct s_140b40890_1 *)v14->f0x780_64;
            v17 = (void *)(v12 + 27);
            *(uint8_t *)v17 = 0;
            if (v14->f0x63c_8 == 1) {
                v18 = v14->f0x63d_8;
                v19 = v14->f0x63e_8;
                *(uint32_u *)&local_99[1] = v11;
                *(ptr_u *)&local_8c[4] = v14;
                v20 = (void *)(v12 + 16);
                if ((uint8_t)sub_140b40890(a2, ((struct s_1400016d0_33 *)((v15 & 2) == 0 ? 0 : (uint64_t)v16)), v18, v19, ((uint64_t)(v20)), v12 + 17, v12 + 18, v12 + 19) != 0) {
                    v21 = ((struct s_1402254e0_33 *)(*(ptr_u *)&local_8c[4]));
                    v22 = v21->f0x408_32;
                    if (v22 != 0) {
                        v23 = *(uint32_u *)(this->f0x8_64 + 156);
                        v24 = 1036;
                        for (;;) {
                            v25 = ((char *)((void *)v21)) + v24;
                            if (*(uint32_u *)v25 == v23) break;
                            if ((uint64_t)v22 * 0xffffffffffffffe4 + v24 == 1008) goto L_b22;
                            v24 = v24 + 28;
                        }
                        if ((uint8_t)sub_140b40f60(this, a2, v13, ((struct s_140b402d0_38 *)(v21)), v12 + 4, ((uint64_t)(((char *)(v25)) + 4)), 0, (uint32_t)v8, v9, v1, ((uint64_t)(local_99))) != 0) {
                            *(uint8_t *)v17 = 1;
                        }
                        v26 = *(uint8_t *)local_99;
                        v27 = *(uint8_t *)&local_99[1] & 1;
                        *(uint8_t *)(v12 + 26) = v26;
                        *(uint16_u *)(v12 + 24) = *(uint16_u *)v20;
                        v11 = v27 != 0 ? 1 : (uint32_t)v26;
                        goto L_b15;
                    }
                }
            L_b22:
                v11 = *(uint32_u *)&local_99[1];
            }
        L_b15:
            v28 = this->f0x34_32;
            v10 = v10 + 1;
            if (v10 >= v28) break;
        }
        if (__builtin_expect(!!(v28 != 0 && ((uint8_t)v11 & 1) == 0), 0)) {
            v29 = ((struct s_140b402d0_36 *)(((char *)((void *)this)) + 68));
            v30 = 0;
            v31 = v28;
            do {
                if (v29->f0xf_8 == 1) {
                    sub_140b41ca0(this, a2, v29->f0x0_32);
                    v31 = this->f0x34_32;
                }
                v30 = v30 + 1;
                v29 = ((struct s_140b402d0_36 *)(((char *)((void *)v29)) + 28));
            } while (v30 < v31);
        }
    }
    if (__builtin_expect(!!(this->f0x4a9_8 != 1), 1)) {
        this->f0x4a4_32 = a2->f0x160c_32;
        return;
    }
    if (this->f0x26c_32 == 0) {
        this->f0x4a4_32 = a2->f0x160c_32;
        return;
    }
    v32 = *(uint32_u *)local_8c;
    *(ptr_u *)&local_99[1] = ((char *)((void *)this)) + 56;
    v33 = 0;
    do {
        v34 = (uint64_t)this + 624 + (v33 * 9 + v33 * 18 + v33);
        v35 = (struct s_140b402d0_37 *)sub_144dd0bd0(*(uint32_u *)v34);
        v36 = (struct s_140b402d0_38 *)sub_144e24640(v35->f0x9c_32);
        if ((v36->f0x7c0_8 & 2) == 0) {
            v37 = NULL;
        } else {
            v37 = (struct s_140b40890_1 *)v36->f0x780_64;
        }
        v38 = (void *)(v34 + 27);
        *(uint8_t *)v38 = 0;
        if ((uint8_t)sub_140b40890(a2, v37, *(uint8_t *)(v34 + 24), *(uint8_t *)(v34 + 25), v34 + 16, v34 + 17, v34 + 18, v34 + 19) == 0) goto continue_b46;
        v39 = v36->f0x1d0_32;
        if (v39 == 0) goto continue_b46;
        v40 = *(uint32_u *)(this->f0x8_64 + 156);
        v41 = 468;
        for (;;) {
            v42 = ((char *)((void *)v36)) + v41;
            if (*(uint32_u *)v42 == v40) break;
            if ((uint64_t)v39 * 0xffffffffffffffe4 + v41 == 440) goto continue_b46;
            v41 = v41 + 28;
        }
        if ((uint8_t)sub_140b40f60(this, a2, v35, v36, v34 + 4, ((uint64_t)(((char *)(v42)) + 4)), 1, (uint32_t)v8, v32, v1, ((uint64_t)(&local_9a))) == 0) goto continue_b46;
        if (*(uint8_t *)(v34 + 26) != 1 || local_9a != 0) goto continue_b46;
        v43 = this->f0x34_32;
        if (v43 != 0) {
            v44 = v35->f0x9c_32;
            v45 = ((struct s_140b402d0_40 *)(*(ptr_u *)&local_99[1]));
            v46 = (uint64_t)v43 * 9 + (uint64_t)v43 * 18 + v43;
            do {
                if (v45->f0x0_32 != v44) goto continue_140b407c8;
                if (v45->f0x1a_8 == 0) break;
                goto continue_b46;
            continue_140b407c8:
                v45 = ((struct s_140b402d0_40 *)(((char *)((void *)v45)) + 28));
                v46 = v46 - 28;
            } while (v46 != 0);
        }
        *(uint8_t *)v38 = 1;
        sub_140b41ca0(this, a2, *(uint32_u *)(v34 + 12));
    continue_b46:
        v33 = v33 + 1;
    } while (v33 < this->f0x26c_32);
    this->f0x4a4_32 = a2->f0x160c_32;
    return;
}

int32_t sub_140b40850(struct s_140b40850_0 *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = a1->f0x220_32;
    a1->f0x220_32 = ((uint32_t)((uint8_t)v1 ^ a2) & 1) ^ v1;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        return sub_1401bcc70(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a210c48 + 1088) + 16))), a1);
    }
    return v1;
}

int8_t sub_140b40890(struct s_140b40890_0 *a1, struct s_140b40890_1 *a2, int8_t a3, int8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v4;
    int32_t v5;
    uint32_t v6, v9, v12, v16, v17, v21, v22;
    uint64_t v7, v20;
    uint64_t v8, v10, v13;
    int8_t v11, v14, v15, v18, v19, v23;

    v1 = (void *)a6;
    v2 = (void *)a8;
    v3 = (void *)a7;
    v4 = (void *)a5;
    *(uint8_t *)v4 = a1->f0x15f0_8;
    *(uint8_t *)v3 = a2->f0x15f0_8;
    *(uint8_t *)v2 = 255;
    *(uint8_t *)v1 = 255;
    v5 = a2->f0x15f0_32;
    if (v5 <= a3) {
        return 0;
    }
    if (v5 < a4) {
        return 0;
    }
    if (a3 >= a4) {
        v6 = *(int8_t *)v4;
        return a1->f0x15f0_32 != v6;
    }
    v7 = a3;
    do {
        v8 = (uint64_t)a2 + 16 + v7 * 160;
        v9 = *(uint32_u *)(v8 + 88);
        v10 = sub_145479a00(((struct class_1463cd390 *)(a1)), v9, 0, 0);
        if (v7 < 1) {
            v11 = *(uint8_t *)v4;
        } else if ((uint8_t)v10 == 255) {
            v11 = *(uint8_t *)v4;
        } else {
            v12 = (int8_t)v10;
            if ((int8_t)v10 < 1) {
                v11 = *(uint8_t *)v4;
            } else {
                v13 = (uint64_t)(v12 - 1) * 160;
                v14 = *(uint8_t *)v4;
                if (*(uint32_u *)(((char *)((void *)a1)) + v13 + 104) != *(uint32_u *)(v8 - 72)) {
                    v15 = (uint8_t)v10 + 1;
                    *(uint8_t *)v4 = v14 < (int8_t)v10 ? (uint32_t)(uint8_t)v14 : (uint32_t)(uint8_t)v10;
                    v16 = a1->f0x15f0_32;
                    v17 = v15 < (int8_t)v16 ? (uint32_t)(uint8_t)v15 : v16;
                    v18 = *(uint8_t *)v1;
                    *(uint8_t *)v1 = v18 > (int8_t)v17 ? (uint32_t)(uint8_t)v18 : v17;
                    v19 = *(uint8_t *)v3;
                    v20 = v7 + 1;
                    *(uint8_t *)v3 = v19 >= (int8_t)v7 ? (uint32_t)v7 : (uint32_t)(uint8_t)v19;
                    v21 = a2->f0x15f0_32;
                    v22 = (int8_t)v20 >= (int8_t)v21 ? v21 : (uint32_t)v20;
                    v23 = *(uint8_t *)v2;
                    *(uint8_t *)v2 = v23 > (int8_t)v22 ? (uint32_t)(uint8_t)v23 : v22;
                    v7 = v20;
                    continue;
                }
                v11 = v14;
            }
        }
        if (a1->f0x15f0_32 != (uint32_t)v11) break;
        v7 = v7 + 1;
    } while (v7 < a4);
    v6 = *(int8_t *)v4;
    return a1->f0x15f0_32 != v6;
}

void sub_140b40a10(struct class_1466ccc30 *a1)
{
    int32_t v1, v13;
    void *v2;
    int64_t v3, v16;
    struct s_145119520_1 *v4;
    struct s_145479ab0_0 *v5, *v18;
    uint128_t v6, v7, v11, v19, v20, v24;
    uint32_t v8, v9, v12, v21, v22;
    uint64_t v10, v15, v23;
    struct s_140b40a10_32 *v14;
    struct s_145479ab0_1 *v17;
    uint8_t local_d2;
    uint8_t local_d1[9];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x34_32 - 1;
    if (v1 >= 0) {
        *(ptr_u *)&local_d1[1] = ((char *)((void *)a1)) + 56;
        v2 = ((char *)((void *)a1)) + ((uint64_t)(uint32_t)v1 * 9 + (uint64_t)(uint32_t)v1 * 18 + (uint32_t)v1) + 56;
        v3 = (uint64_t)(uint32_t)v1 + 1;
        for (;;) {
            v4 = (struct s_145119520_1 *)sub_144dd0bd0(*(uint32_u *)v2);
            if (v4 != NULL) {
                local_88 = *(uint128_t *)(((char *)((void *)v4)) + 112);
                sub_144dc3790(&local_88, local_c8);
                v5 = (struct s_145479ab0_0 *)a1->f0x8_64;
                local_98 = *(uint128_t *)(((char *)((void *)v5)) + 112);
                sub_144dc3790(&local_98, &local_68);
                v6 = v_fsub32x4(*(uint128_t *)local_c8, local_68);
                v7 = v_fmul32x4(v6, v6);
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 40000.0f)) {
                    if ((uint8_t)sub_145119520(v5, v4) != 0) goto continue_b5;
                }
            }
            v8 = a1->f0x34_32;
            v9 = v8 - 1;
            if (__builtin_expect(!!((uint32_t)v3 != v8), 0)) {
                v10 = *(uint64_u *)&local_d1[1] + ((uint64_t)v9 * 9 + (uint64_t)v9 * 18 + v9);
                v11 = *(uint128_u *)v10;
                *(uint128_u *)(((char *)(v2)) + 12) = *(uint128_u *)(v10 + 12);
                *(uint128_u *)v2 = v11;
            }
            a1->f0x34_32 = v9;
        continue_b5:
            if (v3 > 1) {
                v2 = ((char *)(v2)) - 28;
                v3 = v3 - 1;
            } else {
                break;
            }
        }
    }
    v12 = a1->f0x26c_32;
    v13 = v12 - 1;
    if (v13 < 0) {
        return;
    }
    *(ptr_u *)&local_d1[1] = ((char *)((void *)a1)) + 624;
    v14 = ((struct s_140b40a10_32 *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v13 * 9 + (uint64_t)(uint32_t)v13 * 18 + (uint32_t)v13) + 624));
    v15 = v12;
    v16 = (uint64_t)(uint32_t)v13 + 1;
    for (;;) {
        v17 = (struct s_145479ab0_1 *)sub_144dd0bd0(v14->f0x0_32);
        if (v17 != NULL) {
            local_a8 = *(uint128_t *)(((char *)((void *)v17)) + 112);
            sub_144dc3790(&local_a8, local_c8);
            v18 = (struct s_145479ab0_0 *)a1->f0x8_64;
            local_b8 = *(uint128_t *)(((char *)((void *)v18)) + 112);
            sub_144dc3790(&local_b8, &local_78);
            v19 = v_fsub32x4(*(uint128_t *)local_c8, local_78);
            v20 = v_fmul32x4(v19, v19);
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > 40000.0f)) {
                if ((uint8_t)sub_145479ab0(v18, v17, local_c8, local_d1, ((uint64_t)(&local_d2))) != 0) {
                    v14->f0x1a_8 = *(uint8_t *)local_c8;
                    v14->f0x18_8 = *(uint8_t *)local_d1;
                    v14->f0x19_8 = local_d2;
                    v21 = v15;
                    goto continue_b12;
                }
            }
        }
        v22 = v15 - 1;
        if ((uint32_t)v16 != (uint32_t)v15) {
            v23 = *(uint64_u *)&local_d1[1] + ((uint64_t)v22 * 9 + (uint64_t)v22 * 18 + v22);
            v24 = *(uint128_u *)v23;
            *(uint128_u *)(((char *)((void *)v14)) + 12) = *(uint128_u *)(v23 + 12);
            *(uint128_u *)v14 = v24;
        }
        a1->f0x26c_32 = v22;
        v21 = v22;
    continue_b12:
        if (v16 > 1) {
            v14 = ((struct s_140b40a10_32 *)(((char *)((void *)v14)) - 28));
            v15 = v21;
            v16 = v16 - 1;
        } else {
            break;
        }
    }
    return;
}

void sub_140b40c90(void *a1)
{
    sub_144dc1d10(a1, 14); return;
}

void sub_140b40ca0(struct class_1466ccc30 *a1)
{
    uint64_t v1, v9, v20, v25, v27;
    void *v2, *v4, *v5, *v13, *v15, *v23, *v32;
    int32_t v3, v7;
    int64_t v6;
    uint32_t v8, v11, v12, v18, v19, v21, v22, v24, v26, v28;
    struct s_140b40ca0_33 *v10;
    struct s_140b40ca0_32 *v14;
    uint128_t v16, v17;
    uint8_t v29, v30, v31;
    uint8_t local_aa;
    uint8_t local_a9;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    a1->f0x4a0_32 = *(uint32_u *)&g_14abbef40;
    v1 = sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
    v2 = (void *)(v1 + 2632);
    v3 = *(uint32_u *)v2;
    if (v3 < 1) {
        return;
    }
    v4 = ((char *)((void *)a1)) + 56;
    v5 = ((char *)((void *)a1)) + 624;
    v6 = 0;
    v7 = v3;
    do {
        v8 = *(uint32_u *)(v1 + (v6 << 2) + 2536);
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 == 0x1ffff) goto continue_b23;
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) goto continue_b23;
        v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
        if (((v11 >> 17) & 0x3ff) != v8 >> 22) goto continue_b23;
        v12 = v10->f0x30_32;
        if ((v11 & v12) != v12) goto continue_b23;
        v13 = (void *)v10->f0x0_64;
        if (v13 == NULL) goto continue_b23;
        v14 = (struct s_140b40ca0_32 *)a1->f0x8_64;
        v15 = ((char *)(v13)) + (uint32_t)v9 * v10->f0x8_32;
        local_88 = *(uint128_t *)(((char *)((void *)v14)) + 112);
        sub_144dc3790(&local_88, local_a8);
        local_98 = *(uint128_t *)(((char *)(v15)) + 112);
        sub_144dc3790(&local_98, &local_78);
        v16 = v_fsub32x4(*(uint128_t *)local_a8, local_78);
        v17 = v_fmul32x4(v16, v16);
        if (!(40000.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))))) goto continue_b23;
        v18 = a1->f0x34_32;
        if (v18 != a1->f0x30_32) {
            if (v18 != 0) {
                v19 = *(uint32_u *)(((char *)(v15)) + 156);
                v20 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v4)) + v20) == v19) goto L_b15;
                    v20 = v20 + 28;
                } while ((uint64_t)v18 * 9 + (uint64_t)v18 * 18 + v18 != v20);
            }
            if ((uint8_t)sub_145119520(v14, ((struct s_1400016d0_33 *)(v15))) != 0) {
                v21 = a1->f0x34_32;
                v22 = *(uint32_u *)(((char *)(v15)) + 156);
                a1->f0x34_32 = v21 + 1;
                v23 = ((char *)(v4)) + ((uint64_t)v21 * 9 + (uint64_t)v21 * 18 + v21);
                *(uint32_u *)v23 = v22;
                *(uint64_u *)(((char *)(v23)) + 4) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)(v23)) + 12) = 0xffffffff7f7fffff;
                *(uint64_u *)(((char *)(v23)) + 20) = 0xffff00000000;
            }
        }
    L_b15:
        v24 = a1->f0x26c_32;
        if (v24 != a1->f0x268_32) {
            v25 = (uint64_t)v24 * 9 + (uint64_t)v24 * 18 + v24;
            if (v24 != 0) {
                v26 = *(uint32_u *)(((char *)(v15)) + 156);
                v27 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v5)) + v27) == v26) goto L_140b40f1a;
                    v27 = v27 + 28;
                } while (v25 != v27);
            }
            if ((uint8_t)sub_145479ab0(((struct s_1400016d0_33 *)(a1->f0x8_64)), ((struct s_140001440_32 *)(v15)), local_a8, &local_a9, ((uint64_t)(&local_aa))) != 0) {
                v28 = *(uint32_u *)(((char *)(v15)) + 156);
                v29 = local_a9;
                v30 = local_aa;
                v31 = *(uint8_t *)local_a8;
                a1->f0x26c_32 = v24 + 1;
                v32 = ((char *)(v5)) + v25;
                *(uint32_u *)v32 = v28;
                *(uint64_u *)(((char *)(v32)) + 4) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)(v32)) + 12) = 0xffffffff7f7fffff;
                *(uint32_u *)(((char *)(v32)) + 20) = 0;
                *(uint8_t *)(((char *)(v32)) + 24) = v29;
                *(uint8_t *)(((char *)(v32)) + 25) = v30;
                *(uint8_t *)(((char *)(v32)) + 26) = v31;
                *(uint8_t *)(((char *)(v32)) + 27) = 0;
            }
        }
    L_140b40f1a:
        v7 = *(uint32_u *)v2;
    continue_b23:
        v6 = v6 + 1;
    } while (v6 < v7);
    return;
}

int32_t sub_140b40f60(struct class_1466ccc30 *a1, struct s_140b40f60_1 *a2, struct s_140b40f60_2 *a3, struct s_140b40f60_3 *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint64_t a11)
{
    struct s_140b40f60_32 *v1;
    struct s_140b40f60_33 *v2;
    struct s_140b40f60_34 *v3;
    uint8_t v4;
    bool v5, v62;
    float v6, v7, v9, v10, v17, v28, v29, v30, v41, v50, v58, v59, v60;
    int32_t v8, v18, v21, v22, v26, v27, v37, v42, v52, v54, v64;
    struct s_140b40f60_2 *v11, *v13, *v56, *v63;
    struct s_140b40f60_35 *v12;
    uint128_t v14, v23, v24, v31, v38, v39, v40, v43, v44, v45, v46, v47, v48, v49, v51, v55, v57;
    int8_t v15;
    uint32_t v16, v19, v20, v33, v34, v35, v36;
    uint64_t v25;
    struct s_140b40f60_36 *v32;
    struct s_14000bc90_0 *v53;
    struct s_140b40f60_37 *v61;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint8_t local_10c[8];
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint8_t local_f8[16];

    *(uint8_t *)a11 = 0;
    if (__builtin_expect(!!((a4->f0x7c0_8 & 2) == 0), 0)) {
        return 0;
    }
    v1 = (struct s_140b40f60_32 *)a4->f0x780_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_140b40f60_33 *)a1->f0x10_64;
    v3 = (struct s_140b40f60_34 *)sub_1451aef30(v2->f0x0_32, v2->f0x98_64);
    if (v3 != NULL) {
        if (((uint64_t)(sub_144f8cb60(v3->f0x50_32))) == (uint64_t)a3) {
            return 0;
        }
    }
    v4 = a7;
    sub_144fe3370(a3, &local_fc, &local_100, 0);
    v5 = v4 != 0;
    if (v5) {
        v6 = 0.0f;
        v7 = 3.5f;
    } else {
        v6 = 3.5f;
        v7 = 0.0f;
    }
    v8 = a10;
    v9 = as_f32(a9);
    v10 = as_f32(local_100);
    v11 = (struct s_140b40f60_2 *)a1->f0x8_64;
    v12 = (struct s_140b40f60_35 *)a5;
    v13 = v5 ? v11 : a3;
    if (v5) {
        v14 = v8;
    } else {
        v14 = (uint128_t)as_u32(v10);
    }
    v15 = v12->f0xc_8;
    v16 = (int8_t)v12->f0xd_8;
    v17 = f32_fma(0.5f, v9 + as_f32(local_fc), 0.25f);
    local_114 = (int8_t)v12->f0xe_8;
    local_110 = (int8_t)v12->f0xf_8;
    if (a1->f0x4a4_32 != a2->f0x160c_32 || v12->f0x10_32 != v1->f0x160c_32) {
        v18 = a2->f0x15f0_32;
        local_118 = v15;
        *(uint32_u *)&local_10c[4] = v16;
        v19 = v18 - 1;
        v20 = v16 < v19 ? v16 : v19;
        v21 = (uint32_t)sub_1451c14b0(a2, insert128(__clobbered_xmm1, as_u32((float)((v15 > 1 ? (int32_t)v15 : 1) - 1)), 0, 32), v14 ^ u128(0x8000000080000000, 0x8000000080000000));
        *(uint32_u *)local_f8 = v21;
        v22 = (uint32_t)sub_1451c14b0(a2, insert128(__clobbered_xmm3, as_u32((float)v20), 0, 32), v14);
        ((void (*)(FD_ANYARGS))sub_140b41920)(a2, v1, v11, v13, (uint32_t)v14, v17, 0, v21, v22, local_114, local_110, local_f8,   &v23);
        v12->f0x0_32 = v23;
        if (f32_lessgreater(as_f32((uint32_t)v23), 3.4028235e38f) || f32_unordered(as_f32((uint32_t)v23), 3.4028235e38f)) {
            ((void (*)(FD_ANYARGS))sub_140b41920)(a2, v1, a1->f0x8_64, v13, (uint32_t)v14, v17, 1, *(uint32_u *)local_f8, v22, local_114, local_110, 0,   &v24);
            v12->f0x4_32 = v24;
            if (!f32_lessgreater(as_f32((uint32_t)v24), 3.4028235e38f) && !f32_unordered(as_f32((uint32_t)v24), 3.4028235e38f)) {
                v12->f0x4_32 = v22;
            }
        }
        v25 = ((uint64_t)(uint32_t)v20 & 0xffffffffffffff00) | a7;
        v26 = local_118;
        v27 = *(uint32_u *)&local_10c[4];
        v12->f0x10_32 = v1->f0x160c_32;
    } else {
        v27 = v16;
        v26 = v15;
        v25 = v4;
    }
    v28 = v12->f0x0_f32;
    v29 = v12->f0x4_f32;
    if (!(v28 >= v29)) {
        v30 = as_f32(a8);
        local_118 = v26;
        local_104 = as_u32(v28);
        ((__regs_t (*)(FD_ANYARGS))sub_140b416f0)(a2, a1->f0x8_64, __noarg, v8, v6, &local_104,   &v31);
        v12->f0x8_32 = v31;
        if (f32_lessgreater(as_f32((uint32_t)v31), 3.4028235e38f) || f32_unordered(as_f32((uint32_t)v31), 3.4028235e38f)) {
            v32 = (struct s_140b40f60_36 *)a6;
            if (__builtin_expect(!!(v32 == NULL), 0)) {
                v33 = local_114;
                v34 = local_110;
                v35 = v1->f0x15f0_32 - 1;
                v36 = v34 < v35 ? v34 : v35;
                v37 = (uint32_t)sub_1451c14b0(v1, insert128(__clobbered_xmm4, as_u32((float)((v33 > 1 ? v33 : 1) - 1)), 0, 32), v14 ^ u128(0x8000000080000000, 0x8000000080000000));
                *(uint32_u *)local_f8 = v37;
                v38 = sub_1451c14b0(v1, insert128(__clobbered_xmm4, as_u32((float)v36), 0, 32), v14);
                ((void (*)(FD_ANYARGS))sub_140b41920)(v1, a2, a3, v13, (uint32_t)v14, v17, 0, v37, (uint32_t)v38, local_118, v27, local_f8,   &v39);
                *(uint32_u *)local_10c = v39;
                if (f32_lessgreater(as_f32((uint32_t)v39), 3.4028235e38f) || f32_unordered(as_f32((uint32_t)v39), 3.4028235e38f)) {
                    ((void (*)(FD_ANYARGS))sub_140b41920)(v1, a2, a3, v13, (uint32_t)v14, v17, 1, *(uint32_u *)local_f8, (uint32_t)v38, local_118, v27, 0,   &v40);
                    if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v40), 3.4028235e38f) || f32_unordered(as_f32((uint32_t)v40), 3.4028235e38f)), 0)) {
                        v38 = v40;
                    }
                } else {
                    v38 = 0x7f7fffff;
                }
                v41 = as_f32((uint32_t)v39);
                v25 = ((uint64_t)(uint32_t)v36 & 0xffffffffffffff00) | a7;
            } else {
                v41 = v32->f0x0_f32;
                *(float_u *)local_10c = v41;
                v38 = v32->f0x4_32;
            }
            if (__builtin_expect(!!(v41 >= as_f32((uint32_t)v38)), 1)) {
                v42 = 0;
            } else {
                ((uint64_t (*)(FD_ANYARGS))sub_1451b1120)(a3, 0.0, 1.0f, 0.0,   &v43);
                ((__regs_t (*)(FD_ANYARGS))sub_140b416f0)(v1, a3, __noarg, v10, v7, local_10c,   &v44);
                if (f32_lessgreater(as_f32((uint32_t)v44), 3.4028235e38f) || f32_unordered(as_f32((uint32_t)v44), 3.4028235e38f)) {
                    ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(a2, local_104, 1,   &v45);
                    ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(a2, v29, 1,   &v46);
                    ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(v1, v44, 1,   &v47);
                    ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(v1, *(uint32_u *)local_10c, 1,   &v48);
                    ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(v1, v38, 1,   &v49);
                    if (as_f32((uint32_t)v43) > as_f32((uint32_t)v49) + (v7 + v10)) {
                        v42 = 0;
                    } else {
                        v50 = as_f32((uint32_t)v46) + (v6 + as_f32(a10));
                        v51 = insert128(v46, as_u32(v50), 0, 32);
                        if (!(as_f32((uint32_t)v45) + 0.5f >= v30)) {
                            *(uint8_t *)a11 = (uint8_t)(v_fcmp_ole32x4(0, v51) & v_fcmp_olt32x4(v45, v48)) & 1;
                            return 0;
                        }
                        v52 = a3->f0x9c_32;
                        v53 = (struct s_14000bc90_0 *)sub_144eb35a0(a3->f0x30_8, v52);
                        if (v53 == NULL) {
                            v54 = v52;
                        } else {
                            if (as_f32((uint32_t)v48) + 0.8f > as_f32((uint32_t)sub_14000bc90(v53, a3, 1))) {
                                return 0;
                            }
                            v54 = a3->f0x9c_32;
                        }
                        sub_144eb3690(local_f8, v54);
                        v55 = *(uint128_t *)local_f8;
                        v56 = (struct s_140b40f60_2 *)a1->f0x8_64;
                        v57 = v_fmul32x4(v55, v55);
                        v58 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)));
                        v59 = as_f32(rsqrtss(as_u32(v58)));
                        v60 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v58), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v59 * v59 * v58, -0.5f, 0.5f), v59, v59) * v58), 0, 32)));
                        v61 = (struct s_140b40f60_37 *)sub_144eb35a0(v56->f0x30_8, v56->f0x9c_32);
                        v62 = v61 == NULL;
                        if (__builtin_expect(!!(!v62 && (uint8_t)v25 == 0), 0)) {
                            if (0.1f > v60 && (v61->f0x19b_8 & 1) != 0) {
                                return 0;
                            }
                        }
                        v42 = (v25 & 0xffffffffffffff00) | 1;
                        if (!v62 && (!(0.5f > as_f32((uint32_t)v47)) | (uint8_t)v25) != 0) {
                            if (as_f32((uint32_t)sub_14000bc90(((struct s_14000bc90_0 *)(v61)), a3, 0)) > v50) {
                                v63 = (struct s_140b40f60_2 *)a1->f0x8_64;
                                v64 = *(uint32_u *)(sub_144e24670(v63->f0x9c_32) + 4268);
                                if ((as_f32((uint32_t)v48) + -1.5f) / f32_max_x86(v60, 1e-6f) > as_f32((uint32_t)sub_140facf70(v63, v51, v64)) + 1.0f) {
                                    v42 = 0;
                                }
                            }
                        }
                    }
                } else {
                    v42 = 0;
                }
            }
        } else {
            v42 = 0;
        }
    } else {
        v42 = 0;
    }
    return v42;
}

__regs_t sub_140b416f0(struct s_144dc76b0_0 *a1, struct s_140b416f0_1 *a2, uint64_t a3, float a4, uint32_t a5, uint64_t a6)
{
    uint128_t xmm2;
    uint64_t rax;
    uint32_t v1;
    void *v2, *v7, *v13;
    float v3, v8, v9, v14, v15;
    uint128_t v4, v6, v10, v11, v12, v16, v17, v18;
    struct s_140b416f0_32 *v5;

    v1 = a5;
    v2 = (void *)a6;
    v3 = *(float_u *)v2;
    if (__builtin_expect(!!(v3 == 3.4028235e38f), 0)) {
        return __regs(  rax,   0x7f7fffff);
    }
    v4 = sub_1451c14b0(a1, v3, (uint128_t)v1 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint32_u *)v2 = v4;
    v5 = (struct s_140b416f0_32 *)sub_144eb35a0(a2->f0x30_8, a2->f0x9c_32);
    if (v5 == NULL) {
        rax = ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(a1, v4, 1,   &v6);
        return __regs(  rax,   v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) + 0.8f < as_f32((uint32_t)xmm2)), 0, 32), (uint128_t)*(uint32_u *)v2, v4));
    }
    if (v5->f0xec_16 != 0xffff) {
        if (3.4028235e38f > v5->f0x17c_f32) {
            v7 = ((char *)((void *)v5)) + 208;
            if (sub_144f4a770(((struct s_1402f5410_3 *)(v7))) != 0) {
                v8 = f32_fma(a4, 0.5f, v5->f0x17c_f32);
                v9 = v8 + *(float_u *)(((char *)(sub_144f4a770(((struct s_1402f5410_3 *)(v7))))) + 140);
                if (v9 > 0.0f) {
                    ((uint64_t (*)(FD_ANYARGS))sub_144dc76b0)(a1, insert128(0x3f000000, as_u32(v9), 0, 32), __noarg, __noarg,   &v10);
                    if (as_f32((uint32_t)v10) > as_f32((uint32_t)v4)) {
                        v11 = sub_140b418d0(((struct s_1402f5410_3 *)(v7)));
                        ((uint64_t (*)(FD_ANYARGS))sub_144dc76b0)(a1, v11, __noarg, __noarg,   &v12);
                        v4 = insert128(v4, as_u32(f32_min_x86(as_f32((uint32_t)v4), as_f32((uint32_t)v12))), 0, 32);
                    }
                }
            }
        }
    }
    if (v5->f0x1bc_16 == 0xffff) {
        rax = ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(a1, v4, 1,   &v6);
        return __regs(  rax,   v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) + 0.8f < as_f32((uint32_t)xmm2)), 0, 32), (uint128_t)*(uint32_u *)v2, v4));
    }
    if (!(3.4028235e38f > v5->f0x24c_f32)) {
        rax = ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(a1, v4, 1,   &v6);
        return __regs(  rax,   v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) + 0.8f < as_f32((uint32_t)xmm2)), 0, 32), (uint128_t)*(uint32_u *)v2, v4));
    }
    v13 = ((char *)((void *)v5)) + 416;
    if (sub_144f4a770(((struct s_1402f5410_3 *)(v13))) != 0) {
        v14 = f32_fma(a4, 0.5f, v5->f0x24c_f32);
        v15 = v14 + *(float_u *)(((char *)(sub_144f4a770(((struct s_1402f5410_3 *)(v13))))) + 140);
        if (v15 > 0.0f) {
            ((uint64_t (*)(FD_ANYARGS))sub_144dc76b0)(a1, insert128(0x3f000000, as_u32(v15), 0, 32), __noarg, __noarg,   &v16);
            if (as_f32((uint32_t)v16) > as_f32((uint32_t)v4)) {
                v17 = sub_140b418d0(((struct s_1402f5410_3 *)(v13)));
                ((uint64_t (*)(FD_ANYARGS))sub_144dc76b0)(a1, v17, __noarg, __noarg,   &v18);
                v4 = insert128(v4, as_u32(f32_min_x86(as_f32((uint32_t)v4), as_f32((uint32_t)v18))), 0, 32);
            }
        }
    }
    rax = ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(a1, v4, 1,   &v6);
    return __regs(  rax,   v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) + 0.8f < as_f32((uint32_t)xmm2)), 0, 32), (uint128_t)*(uint32_u *)v2, v4));
}

float sub_140b418d0(struct s_140b418d0_0 *a1)
{
    struct s_140b418d0_32 *v1;
    uint32_t v2;
    float v3;

    v1 = (struct s_140b418d0_32 *)sub_144f4a770(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0x7f7fffff;
    } else {
        v3 = v1->f0x88_f32;
        if (v3 != 3.4028235e38f) {
            v2 = as_u32((v3 - a1->f0xb0_f32) * v1->f0x8c_f32);
        } else {
            v2 = 0x7f7fffff;
        }
    }
    return as_f32(v2);
}

void sub_140b41920(struct s_140b41a70_0 *a1, void *a2, void *a3, struct s_140b41920_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint64_t a11, uint64_t a12)
{
    uint8_t v1;
    float v2, v7;
    uint128_t v3, v4;
    uint64_t v5;
    uint32_t v6;
    uint8_t local_8d;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint8_t local_80[32];
    uint8_t local_60[80];

    v1 = a4->f0xfa_8;
    v2 = as_f32(a5);
    v3 = a8;
    v4 = a9;
    v5 = a12;
    *(ptr_u *)local_60 = a1;
    *(ptr_u *)&local_60[8] = &a10;
    *(ptr_u *)&local_60[16] = &a11;
    *(ptr_u *)&local_60[24] = a2;
    v6 = *(uint32_u *)(g_146183910 + ((uint64_t)(v1 == 1) << 2));
    *(ptr_u *)&local_60[32] = &local_8d;
    *(ptr_u *)&local_60[40] = &local_88;
    local_8d = a4 == a3;
    *(ptr_u *)&local_60[48] = &local_84;
    *(ptr_u *)&local_60[56] = &local_8c;
    *(ptr_u *)&local_60[64] = &a6;
    *(ptr_u *)&local_60[72] = &a7;
    *(ptr_u *)local_80 = local_60;
    *(ptr_u *)&local_80[8] = (void *)sub_144a610e0;
    *(ptr_u *)&local_80[16] = (void *)sub_1424eb140;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    local_84 = v6;
    local_88 = as_u32(v2 * 0.6f);
    v7 = f32_fma(v2, 0.054054055f, -0.35135135f);
    local_8c = v_select32x4(insert128(0x3d5d67c9, (uint32_t)-(int32_t)(v7 < 0.0f), 0, 32), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), insert128(0x3f4ccccd, as_u32(f32_fma(f32_min_x86(1.0f, v7), 0.8f, 0.2f)), 0, 32));
    sub_140b41a70(a1, ((struct s_140007b80_0 *)(local_80)), v3, v4, v5);
    return;
}

float sub_140b41a70(struct s_140b41a70_0 *a1, struct s_140b41a70_1 *a2, uint128_t a3, uint128_t a4, uint64_t a5)
{
    void *v1;
    float v2, v4, v8, v17, v19;
    uint128_t v3, v5, v7, v9, v14, v18;
    int8_t v6, v15, v16;
    uint64_t v10, v11, v12, v13;

    v1 = (void *)a5;
    v2 = f32_max_x86(as_f32((uint32_t)a3), 0.0f);
    v3 = insert128(a3, as_u32(v2), 0, 32);
    v4 = f32_min_x86(as_f32((uint32_t)a4), (float)(int32_t)(a1->f0x15f0_32 - 1));
    if (v2 > v4) {
        return 3.4028235e38f;
    }
    v5 = 0x40800000;
    v6 = 0;
    v7 = v3;
    v8 = as_f32((uint32_t)v3);
    v9 = insert128(a4, as_u32(v4), 0, 32);
    v10 = 0;
    for (;;) {
        v11 = a2->f0x0_64;
        v12 = a2->f0x8_64;
        if (v11 == 0) {
            v13 = ((fn_t)v12)(v11);
        } else {
            v13 = ((fn_t)v12)(v11, v3);
        }
        if (!(as_f32((uint32_t)v5) > 0.0f)) {
            v13 = (v13 & 0xffffffffffffff00) | ((uint8_t)v13 ^ 1);
        }
        if ((uint8_t)v13 != 0) {
            v14 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
        } else {
            v14 = v5;
        }
        v15 = v6 | (uint8_t)v13;
        v16 = v15 & 1;
        if (v16 != 0) {
            if ((uint8_t)v13 == 0) {
                if (as_f32((uint32_t)v5) > 0.0f) {
                    v8 = as_f32((uint32_t)v3);
                }
                v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v5)), v9, v3);
            } else {
                v8 = f32_min_x86(as_f32((uint32_t)v7), as_f32((uint32_t)v3));
                v9 = insert128(v7, as_u32(f32_max_x86(as_f32((uint32_t)v7), as_f32((uint32_t)v3))), 0, 32);
            }
            if (0.25f >= f32_max_x86(as_f32((uint32_t)v14 ^ 0x80000000), as_f32((uint32_t)v14))) {
                v17 = as_f32((uint32_t)v9);
                break;
            }
            v5 = insert128(0x3f000000, as_u32(0.5f * as_f32((uint32_t)v14)), 0, 32);
        } else {
            v5 = v14;
        }
        v18 = sub_1451c14b0(a1, v3, v5);
        if (as_f32((uint32_t)v18) > v8 && as_f32((uint32_t)v9) > as_f32((uint32_t)v18)) {
            v19 = as_f32((uint32_t)v3) - as_f32((uint32_t)v18);
            if (f32_max_x86(as_f32((uint32_t)(insert128(v3, as_u32(v19), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v19) > 1.1920929e-7f) goto continue_140b41ba4;
        }
    L_b23:
        if (v16 != 0) {
            v17 = as_f32((uint32_t)v9);
            break;
        }
        return 3.4028235e38f;
    continue_140b41ba4:
        if ((uint32_t)v10 >= 999) goto L_b23;
        v6 = v15;
        v7 = v3;
        v10 = (uint32_t)(v10 + 1);
        v3 = v18;
    }
    if (v1 != NULL) {
        *(float_u *)v1 = v17;
    }
    return (v8 + v17) * 0.5f;
}

void sub_140b41ca0(struct class_1466ccc30 *a1, struct s_1402f7d20_0 *a2, uint128_t a3)
{
    struct s_144dc2ce0_2 *v1;
    uint32_t v2, v4, v12, v16, v17, v18;
    struct s_144dc2c90_1 *v3, *v5;
    uint64_t v6, v21, v22;
    uint16_t v7, v8;
    struct s_140b41ca0_36 *v9;
    void *v10, *v11, *v19, *v20;
    int16_t v13;
    struct s_140b41ca0_38 *v14;
    int64_t v15, v23;
    uint8_t local_118[56];
    uint32_t local_e0;
    uint8_t local_dc[4];
    uint8_t local_d8[16];

    v1 = (struct s_144dc2ce0_2 *)sub_14000b0d0(((struct s_14000af30_32 *)(a1->f0x10_64)), a1);
    sub_144dc2ce0(((struct s_1402f1f00_0 *)(local_d8)), ((struct s_14000af30_32 *)(a1->f0x10_64)), v1);
    v2 = *(uint32_u *)local_d8;
    a1->f0x18_32 = v2;
    v3 = ((struct s_1414e0810_1 *)(*(ptr_u *)&local_d8[8]));
    a1->f0x20_64 = (uint64_t)v3;
    if (__builtin_expect(!!(sub_144dc2c90(v2, v3) == 0), 0)) {
        sub_1402f1f00(((struct s_1402f1f00_0 *)(((char *)((void *)a1)) + 24)));
        v4 = a1->f0x18_32;
        v3 = (struct s_144dc2c90_1 *)a1->f0x20_64;
    } else {
        v4 = v2;
    }
    if (sub_144dc2c90(v4, v3) == 0) {
        return;
    }
    *(uint32_u *)local_dc = 0;
    local_e0 = 0;
    sub_1402f7d20(a2, ((struct s_1400016d0_33 *)(a1->f0x8_64)), local_d8, a3, 0, ((uint64_t)(local_dc)), ((uint64_t)(&local_e0)));
    v5 = (struct s_144dc2c90_1 *)a1->f0x20_64;
    *(uint32_u *)sub_144dc2c90(a1->f0x18_32, v5) = 3;
    v6 = ((uint64_t)(((char *)(sub_144dc2c90(a1->f0x18_32, v5))) + 211));
    *(uint8_t *)v6 = *(uint8_t *)v6 | 4;
    *(uint8_t *)(((char *)(sub_144dc2c90(a1->f0x18_32, v5))) + 212) = 0;
    v7 = *(uint16_u *)local_dc;
    *(uint16_u *)(((char *)(sub_144dc2c90(a1->f0x18_32, v5))) + 4) = v7;
    v8 = local_e0 + 1;
    *(uint16_u *)(((char *)(sub_144dc2c90(a1->f0x18_32, v5))) + 6) = v8;
    v9 = (struct s_140b41ca0_36 *)sub_144dc2c90(a1->f0x18_32, v5);
    v9->f0xc_32 = 0;
    v10 = (void *)v9->f0x10_64;
    v11 = ((char *)((void *)v9)) + 24;
    if (__builtin_expect(!!(v11 != v10 && v10 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v10)));
        v5 = (struct s_144dc2c90_1 *)a1->f0x20_64;
    }
    v9->f0x10_64 = (uint64_t)v11;
    v9->f0x8_32 = 10;
    v12 = a1->f0x18_32;
    v13 = *(uint16_u *)(((char *)(sub_144dc2c90(v12, v5))) + 4);
    v14 = (struct s_140b41ca0_38 *)sub_144dc2c90(v12, v5);
    if (v13 >= (int16_t)v14->f0x6_16) {
        return;
    }
    v15 = v13;
    do {
        v16 = v14->f0xc_32;
        if (__builtin_expect(!!(v16 == v14->f0x8_32), 0)) {
            v17 = (v16 < 2 ? 1 : v16 >> 1) + v16;
            if (v17 < 11) {
                v18 = v16;
                v19 = ((char *)((void *)v14)) + 24;
            } else {
                v19 = (void *)sub_144d9c140(4, (uint64_t)v17 << 4);
                v18 = v14->f0xc_32;
            }
            if (v18 != 0) {
                memcpy(v19, ((void *)(v14->f0x10_64)), (uint64_t)v18 << 4);
            }
            v20 = (void *)v14->f0x10_64;
            if (((v20 == NULL) | ((uint64_t)v14 + 24 == (uint64_t)v20)) == 0) {
                sub_144d9c130(((uint64_t)(v20)));
            }
            v14->f0x10_64 = (uint64_t)v19;
            v14->f0x8_32 = v17;
            v21 = v14->f0xc_32;
        } else {
            v21 = v16;
            v19 = (void *)v14->f0x10_64;
        }
        v14->f0xc_32 = v21 + 1;
        v22 = ((uint64_t)(uint32_t)v21 << 4) + (uint64_t)v19;
        if (v19 != NULL) {
            *(uint64_u *)v22 = 0xbf800000;
            *(uint32_u *)(v22 + 8) = 0;
            *(uint16_u *)(v22 + 12) = 0xffff;
        }
        v23 = v15 + 1;
        *(uint32_u *)v22 = *(uint32_u *)(local_118 + (v15 << 2) + 64);
        v14 = (struct s_140b41ca0_38 *)sub_144dc2c90(a1->f0x18_32, ((struct s_1414e0810_1 *)(a1->f0x20_64)));
        v15 = v23;
    } while (v15 < (int16_t)v14->f0x6_16);
    return;
}
