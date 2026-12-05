#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fcc6a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14005c700.h"
#include "unsorted/140080cb0.h"
#include "unsorted/1400be1d0.h"
#include "unsorted/140229980.h"
#include "unsorted/1404d8000.h"
#include "unsorted/1407c89b0.h"
#include "unsorted/140be9b10.h"
#include "unsorted/140bed7f0.h"
#include "unsorted/14210b6f0.h"
#include "unsorted/142231bb0.h"
#include "unsorted/1432e8e40.h"
#include "unsorted/1446abf60.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dd7160.h"
#include "unsorted/14501bc50.h"
#include "unsorted/14501bc80.h"
#include "unsorted/14501bda0.h"
#include "unsorted/1450718b0.h"
#include "unsorted/1452d2920.h"
#include "unsorted/1452d2970.h"

void sub_140fcc6a0(struct s_140fcc710_0 *a1, struct s_140fcc6a0_1 *a2, uint32_t a3)
{
    struct s_140fcc860_2 *v1;

    v1 = (struct s_140fcc860_2 *)sub_144da6540(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_140fcc710(a1, a2, (void *)v1 + 160, a3);
    sub_140fcc860(a1, a2, v1, a3); return;
}

uint64_t sub_140fcc710(struct s_140fcc710_0 *a1, struct s_140fcc710_1 *a2, struct s_140fcc710_2 *a3, uint32_t a4)
{
    uint32_t v1, v6, v9;
    struct s_140fcc710_33 *v2;
    struct s_140fcc710_34 *v3;
    struct s_140fcc710_32 *v4;
    void *v5;
    uint64_t v7, v8, v10;
    int32_t v11;
    uint64_t local_80;
    uint8_t local_74[12];
    uint8_t local_68[16];
    uint8_t local_58[24];

    local_80 = (uint64_t)a1;
    a1->f0x9_8 = 0;
    v1 = a4 - 1;
    if (v1 > 1) {
        if (a4 != 3) {
            return v1;
        }
        v2 = (struct s_140fcc710_33 *)sub_144da6540(a2->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_140fcc710_34 *)v2->f0x10c0_64;
            if (v3 != NULL && v3->f0x738_8 == 1) {
                v4 = (struct s_140fcc710_32 *)local_80;
                *(uint8_t *)((void *)v4 + 8) = 0;
                return (uint64_t)v4;
            }
        }
        v4 = (struct s_140fcc710_32 *)sub_14210b6f0(a2);
        if ((uint32_t)(uint64_t)v4 == 0) {
            v4 = (struct s_140fcc710_32 *)local_80;
            v4->f0x9_8 = 1;
        }
    } else {
        if ((int32_t)a3->f0x980_32 < 1) {
            return v1;
        }
        v5 = (void *)a3 + 1328;
        *(ptr_u *)&local_74[4] = (void *)a3 + 1408;
        v6 = 0;
        do {
            v7 = sub_1432e8e40(*(uint64_u *)&local_74[4], v6);
            v8 = sub_1446af330(a2, local_68, local_58, local_74, v7, a4, a3->f0xa68_32);
            v9 = (uint32_t)sub_1446afc50(v5, v6, (uint32_t)v8);
            v10 = sub_1446afce0(v5, v6, a2, local_68, local_58, *(uint32_u *)local_74);
            v4 = (struct s_140fcc710_32 *)sub_1446b01f0(v5, v6, (uint32_t)v10);
            if (v9 == 0) {
                v4 = (struct s_140fcc710_32 *)local_80;
                v4->f0x9_8 = 1;
            }
            v11 = v6 + 1;
            v6 = v11;
        } while ((int32_t)v6 < (int32_t)a3->f0x980_32);
    }
    return (uint64_t)v4;
}

uint64_t sub_140fcc860(struct s_140fcc860_0 *a1, struct s_140fcc860_1 *a2, struct s_140fcc860_2 *a3, uint32_t a4)
{
    uint64_t rax;
    uint32_t v1, v6, v12, v14, v15, v18, v21, v36;
    uint8_t v2, v9, v10, v11, v25, v33;
    uint64_t v3, v8, v19, v20, v24, v32;
    float v4, v16, v17, v30, v34, v35;
    struct s_140fcc860_32 *v5;
    struct s_140fcc860_33 *v7;
    uint16_t v13;
    struct s_140fcc860_34 *v22;
    struct s_140fcc860_35 *v23;
    struct s_140fcc860_37 *v26;
    struct s_140fcc860_38 *v27;
    void *v28;
    uint128_t v29, v31;
    uint8_t local_7a;
    uint8_t local_79;
    uint8_t local_78[8];
    uint64_t local_70;

    v1 = a3->f0xb08_32;
    v2 = a1->f0x9_8;
    v3 = (rax & 0xffffffffffffff00) | v2;
    if (a4 == 1) {
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            v4 = 0.0f;
            a1->f0x8_8 = v4 >= *(float_u *)&g_14abce284 + -1.0f;
            return v3;
        }
        v5 = (struct s_140fcc860_32 *)sub_1450718b0(a2, 1);
        if (v5 == NULL) {
            return (uint64_t)v5;
        }
        v6 = a4;
    } else {
        if (v2 == 0) {
            v4 = a1->f0x4_f32;
            a1->f0x8_8 = v4 >= *(float_u *)&g_14abce284 + -1.0f;
            return v3;
        }
        v5 = (struct s_140fcc860_32 *)sub_1450718b0(a2, 1);
        if (v5 == NULL) {
            return (uint64_t)v5;
        }
        if (a4 == 3) {
            v7 = (struct s_140fcc860_33 *)sub_144da6540(a2->f0x9c_32);
            if (v7 != NULL) {
                v3 = v7->f0x10c0_64;
                if (v3 != 0) {
                    if (*(uint8_t *)(v3 + 44) == 1) {
                        a1->f0x8_8 = 1;
                        return v3;
                    }
                    if (*(uint8_t *)(v3 + 1848) == 1) {
                        a1->f0x8_8 = 0;
                        return v3;
                    }
                }
            }
            v8 = sub_140be9bd0(v5);
            v3 = sub_142232c90(v5);
            v9 = v8;
            v10 = v3;
            v11 = 0;
            goto L_b50;
        }
        v6 = a4;
    }
    if (v1 != 6) {
        sub_1446af200(v5, local_78);
        v12 = *(uint32_u *)&g_14a9b3f50;
        v10 = (uint8_t)sub_1452d2970(sub_14501bc50(*(uint64_u *)local_78), 0, 0.5f, v12);
        v3 = a3->f0x2f8_64;
        if (v3 != 0) {
            v13 = *(uint16_u *)(v3 + 36);
            v14 = *(uint32_u *)(v3 + 32);
            sub_1446af260(v14, v13, local_78);
            v15 = (uint32_t)*(uint16_u *)&local_78[4] & 0x11;
            if ((uint16_t)v15 == 1) {
                v10 = 1;
                v3 = v15;
            } else {
                sub_1446af260(v14, v13, local_78);
                v10 = *(uint32_u *)local_78 == 1;
                v3 = v15;
            }
        }
        v16 = a1->f0x0_f32;
        v17 = 0.0f;
        v11 = 1;
        goto L_b17;
    }
    sub_1446af270(v5, local_78);
    v18 = *(uint32_u *)&g_14a9b3f50;
    local_79 = (uint8_t)sub_1452d2920(sub_14501bc50(*(uint64_u *)local_78), 0, 0.5f, v18);
    sub_1446af200(v5, local_78);
    v19 = sub_1452d2970(sub_14501bc50(*(uint64_u *)local_78), 0, 0.5f, v18);
    sub_1446af270(v5, local_78);
    v20 = sub_1452d2970(sub_14501bc50(*(uint64_u *)local_78), 0, 0.5f, v18);
    v21 = a2->f0x9c_32;
    local_7a = v20;
    v22 = (struct s_140fcc860_34 *)sub_144da6540(v21);
    if (v22 == NULL) {
        v23 = NULL;
    } else {
        v23 = (struct s_140fcc860_35 *)v22->f0x10a0_64;
    }
    sub_1446af2d0(v5, local_78);
    v24 = sub_1452d2970(sub_14501bc50(*(uint64_u *)local_78), 0, 0.5f, v18);
    if (((uint8_t)v24 | local_7a) != 0 || (v23->f0x14_8 & 4) != 0) {
        v25 = (uint8_t)v19 ^ 1;
        if (((v6 != 2) | (uint8_t)v19) == 0) {
            v26 = (struct s_140fcc860_37 *)sub_144dd7540(v21);
            if (v26 == NULL) {
            } else {
                v27 = (struct s_140fcc860_38 *)v26->f0x898_64;
                if (v27 == NULL) {
                } else {
                    v28 = (void *)v5 + ((uint64_t)(uint32_t)sub_140bed7f0(v27->f0xfa_8) << 2);
                    sub_14501bda0(v5->f0x308_64, v5->f0x2a45_8, local_78, *(uint16_u *)(v28 + 0x2a50), *(uint8_t *)(v28 + 0x2a52));
                    v29 = sub_14501bc80(sub_14501bc50(*(uint64_u *)local_78), v18);
                    v25 = (uint32_t)v_fcmp_olt32x4(v29, 0x358637bd) & (uint32_t)v_fcmp_olt32x4(sub_142233f10(v5), 0x358637bd);
                }
            }
        }
    } else {
        v25 = 0;
    }
    if (local_79 != 0) {
        v10 = 1;
    } else {
        v10 = (uint8_t)sub_142233e40(v5);
    }
    sub_14501bda0(v5->f0x308_64, v5->f0x2a45_8, local_78, v5->f0x2b54_16, v5->f0x2b56_8);
    v30 = as_f32((uint32_t)sub_14501bc80(sub_14501bc50(*(uint64_u *)local_78), v18));
    if (!(1e-6f > f32_max_x86(as_f32(as_u32(v30) ^ 0x80000000), v30))) {
        sub_14501bda0(v5->f0x308_64, v5->f0x2a45_8, &local_70, v5->f0x2b58_16, v5->f0x2b5a_8);
        v31 = ((uint128_t (*)(FD_ANYARGS))sub_14501bc80)(sub_14501bc50(local_70), v18,   &v32);
        v3 = (v32 & 0xffffffffffffff00) | (uint8_t)!(1e-6f > f32_max_x86(as_f32((uint32_t)v31 ^ 0x80000000), as_f32((uint32_t)v31)));
    } else {
        v3 = 0;
    }
    v33 = local_7a | (uint8_t)v3;
    local_7a = v33;
    v11 = 1;
    if (v33 != 0) {
        v9 = v25 & 1;
    } else {
        v3 = sub_142233e40(v5);
        if ((uint8_t)v3 != 0) {
            v9 = v25 & 1;
        } else {
            sub_14501bda0(v5->f0x308_64, v5->f0x2a45_8, local_78, v5->f0x3020_16, v5->f0x3022_8);
            v3 = sub_1452d2970(sub_14501bc50(*(uint64_u *)local_78), 0, 0.5f, v18);
            v11 = v3;
            v9 = v25 & 1;
        }
    }
L_b50:
    if (v9 == 0) {
        a1->f0x0_32 = 0;
        v34 = *(float_u *)&g_14abce284;
        v4 = a1->f0x4_f32;
        goto L_b42;
    }
    v16 = a1->f0x0_f32;
    v17 = 1.0f;
L_b17:
    v35 = v16 + *(float_u *)&g_14abce278;
    a1->f0x0_f32 = v35;
    if (!(v35 > v17)) {
        v34 = *(float_u *)&g_14abce284;
        v4 = a1->f0x4_f32;
    } else {
        v36 = *(uint32_u *)&g_14abce284;
        a1->f0x4_32 = v36;
        v34 = as_f32(v36);
        v4 = as_f32(v36);
    }
L_b42:
    if (!(v4 >= v34 + -1.0f)) {
        a1->f0x8_8 = v4 >= *(float_u *)&g_14abce284 + -1.0f;
        return v3;
    }
    if (v10 != 0) {
        a1->f0x0_64 = 0;
        v4 = 0.0f;
        a1->f0x8_8 = v4 >= *(float_u *)&g_14abce284 + -1.0f;
        return v3;
    }
    if (v11 == 0) {
        a1->f0x8_8 = v4 >= *(float_u *)&g_14abce284 + -1.0f;
        return v3;
    }
    a1->f0x4_f32 = v34;
    v4 = v34;
    a1->f0x8_8 = v4 >= *(float_u *)&g_14abce284 + -1.0f;
    return v3;
}
