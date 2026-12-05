#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14082b7f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006170.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14003bf10.h"
#include "unsorted/14003ef50.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1402895e0.h"
#include "unsorted/14028caa0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/14082bfe0.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144e24670.h"
#include "unsorted/144e523e0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/14515d830.h"
#include "unsorted/14515d890.h"
#include "unsorted/1451ae870.h"
#include "unsorted/1451b9cb0.h"
#include "unsorted/1451c04d0.h"
#include "unsorted/1451c08a0.h"
#include "unsorted/1451c0ce0.h"
#include "unsorted/1451c1310.h"

void class_1463cd390::vf22(struct s_1400016d0_33 *a2)
{
    ((struct class_1463cd210 *)(this))->sub_1402f6140(0);
    sub_1451c04d0(((struct class_1463cd210 *)(this)));
    ((struct class_1463cd210 *)((struct class_1463cd210 *)this))->vf16();
    if (a2 != NULL) {
        this->vf17(a2);
        ((struct class_1463cd210 *)(this))->sub_14082b840(a2);
    }
    ((struct class_1463cd210 *)(this))->sub_1451c08a0(); return;
}

void class_1463cd210::sub_14082b840(void *a2)
{
    void *v1, *v2;
    uint128_t local_48;
    uint128_t local_38;

    VCALL(a2, 138)(a2, &local_38, 0);
    v1 = ((char *)((void *)this)) + 5712;
    *(uint128_t *)v1 = local_38;
    this->f0x1670_8 = 0;
    v2 = ((char *)((void *)this)) + 5728;
    *(uint128_t *)v2 = 0;
    this->f0x1671_16 = 1;
    this->f0x1674_64 = 0x2300000000;
    this->f0x167c_32 = 0;
    this->f0x1680_16 = 0;
    this->f0x1684_64 = 0xffffffffffffffff;
    this->f0x168c_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 5792) = v256(0, 0, 0, 0);
    VCALL(a2, 142)(a2, &local_48, 0);
    *(uint128_t *)v2 = local_48;
    if (__builtin_expect(!!((uint8_t)sub_1451bb950(((struct s_1400016d0_33 *)(this)), ((struct s_14000bae0_2 *)(v1))) == 0), 0)) {
        this->f0x1684_32 = 0;
    }
    return;
}

void class_1463cd390::vf17(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v4, v5, v22, v36, v47;
    struct s_14082b930_32 *v2;
    struct s_14082b930_33 *v3;
    uint64_t v6, v16, v17, v20, v34, v45;
    float v7, v8, v14, v18, v21, v24, v27, v28, v31, v32, v35, v41, v42, v43, v46, v52, v53, v58, v59,
        v61, v62, v63, v64;
    uint128_t v9, v10, v12, v25, v29, v38, v39, v49, v50, v60;
    void *v11, *v19, *v23, *v26, *v33, *v37, *v40, *v44, *v48, *v51, *v55, *v56, *v65;
    struct s_14082b930_34 *v13;
    uint32_t v15, v30, v54;
    int64_t v57;
    uint8_t local_118[8];
    uint32_t local_110;
    uint32_t local_10c;
    uint8_t local_108[8];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    if (this->f0x1615_8 != 1) {
        return;
    }
    if ((int32_t)this->f0x15f0_32 < 2) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_14082b930_32 *)sub_144e24670(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14082b930_33 *)sub_14082bfb0(v1);
    if (v3 == NULL) {
        return;
    }
    this->f0x1610_32 = *(uint32_u *)&g_14abbef44;
    v4 = *(uint32_u *)&g_14abbef40;
    v5 = this->f0x1e1c_32;
    if (v4 - v5 > 0x4e20) {
        this->f0x1e18_32 = v5 * a2->f0xf8_16;
        this->f0x1e1c_32 = v4;
    }
    if (__builtin_expect(!!(this->f0x1640_32 == 0 && (v2->f0x12_8 & 1) == 0), 0)) {
        sub_14082bfe0(((struct s_140001440_32 *)(sub_144eb3750(a2->f0x9c_32))), a2, &local_10c, &local_110);
        sub_144e523e0(local_108, this->f0x1e18_32);
        v6 = *(uint64_u *)local_108;
        v7 = as_f32(local_10c);
        v8 = f32_fma((float)(int32_t)(((uint32_t)(v6 >> 32) + (uint32_t)v6 * 0x5cfaa7) & 0x7fffff), (as_f32(local_110) - v7) * 1.1920929e-7f, v7);
    } else {
        v8 = 1.0f;
    }
    v9 = *(uint128_t *)(((char *)((void *)this)) + 48);
    v10 = *(uint128_t *)(((char *)((void *)this)) + 208);
    v11 = ((char *)((void *)this)) + 16;
    local_d8 = *(uint128_t *)(((char *)((void *)this)) + 368);
    local_e8 = v10;
    local_f8 = v9;
    sub_1451c1310(local_108, &local_f8, &local_e8, &local_d8);
    ((void (*)(FD_ANYARGS))sub_14082bf10)(v3, *(uint32_u *)local_108,   &v12);
    this->f0x6c_f32 = f32_min_x86(this->f0x6c_f32, as_f32((uint32_t)v12)) * v8;
    v13 = (struct s_14082b930_34 *)sub_144db7a10(a2->f0x9c_32);
    v14 = as_f32((uint32_t)sub_14515d830(v3->f0xc_32, v3->f0x10_32, 1)) + 5.0f;
    if (__builtin_expect(!!(v13 == NULL), 1)) {
        v15 = this->f0x15f0_32;
        if (v15 < 3) {
            v16 = v15;
            v17 = (int32_t)(v16 - 1);
        } else {
            v18 = v2->f0xcd8_f32;
            *(uint32_u *)local_118 = this->f0x1640_32;
            v19 = ((char *)((void *)this)) + 268;
            v20 = (int64_t)v15 - 2;
            do {
                v21 = *(float_u *)(((char *)(v19)) + 4);
                v22 = *(uint32_u *)local_118;
                v23 = ((char *)(v19)) + 8;
                *(float_u *)v23 = v21;
                if (v22 != 0) {
                    v24 = *(float_u *)v19;
                } else {
                    *(uint32_u *)v19 = 0x7f7fffff;
                    v24 = 3.4028235e38f;
                }
                ((void (*)(FD_ANYARGS))sub_14082bf10)(v3, *(uint32_u *)(((char *)(v19)) + 40),   &v25);
                v26 = ((char *)(v19)) + 16;
                v27 = f32_min_x86(f32_min_x86(*(float_u *)v26, v18 * as_f32((uint32_t)v25)), v14);
                *(float_u *)v26 = v27;
                v28 = f32_min_x86(v24, v27) * v8;
                *(float_u *)v19 = v28;
                if (v21 != 3.4028235e38f) {
                    *(float_u *)v23 = f32_min_x86(v21, v28);
                }
                v19 = ((char *)(v19)) + 160;
                v20 = v20 - 1;
            } while (v20 != 0);
            v16 = v15;
            v17 = (int64_t)v15 - 1;
        }
    } else {
        v29 = sub_14515d890(v13->f0x460_32, v13->f0x464_32);
        v30 = this->f0x15f0_32;
        if (v30 < 3) {
            v16 = v30;
            v17 = (int32_t)(v16 - 1);
        } else {
            v31 = v2->f0xcd8_f32;
            *(ptr_u *)local_118 = v11;
            v32 = v14 * f32_fma(0.01f, as_f32((uint32_t)v29), 1.0f);
            if (this->f0x1640_32 != 0) {
                v33 = ((char *)((void *)this)) + 268;
                v34 = (int64_t)v30 - 2;
                do {
                    v35 = *(float_u *)(((char *)(v33)) + 4);
                    v36 = *(uint32_u *)(((char *)(v33)) + 40);
                    v37 = ((char *)(v33)) + 8;
                    *(float_u *)v37 = v35;
                    ((void (*)(FD_ANYARGS))sub_14082bf10)(v3, v36,   &v38);
                    v39 = sub_14515d890(v13->f0x460_32, v13->f0x464_32);
                    v40 = ((char *)(v33)) + 16;
                    v41 = *(float_u *)v33;
                    v42 = f32_min_x86(f32_min_x86(*(float_u *)v40, v31 * as_f32((uint32_t)v38) * f32_fma(0.01f, as_f32((uint32_t)v39), 1.0f)), v32);
                    *(float_u *)v40 = v42;
                    v43 = f32_min_x86(v41, v42) * v8;
                    *(float_u *)v33 = v43;
                    if (v35 != 3.4028235e38f) {
                        *(float_u *)v37 = f32_min_x86(v35, v43);
                    }
                    v33 = ((char *)(v33)) + 160;
                    v34 = v34 - 1;
                } while (v34 != 0);
            } else {
                v44 = ((char *)((void *)this)) + 268;
                v45 = (int64_t)v30 - 2;
                do {
                    v46 = *(float_u *)(((char *)(v44)) + 4);
                    v47 = *(uint32_u *)(((char *)(v44)) + 40);
                    v48 = ((char *)(v44)) + 8;
                    *(float_u *)v48 = v46;
                    *(uint32_u *)v44 = 0x7f7fffff;
                    ((void (*)(FD_ANYARGS))sub_14082bf10)(v3, v47,   &v49);
                    v50 = sub_14515d890(v13->f0x460_32, v13->f0x464_32);
                    v51 = ((char *)(v44)) + 16;
                    v52 = f32_min_x86(f32_min_x86(*(float_u *)v51, v31 * as_f32((uint32_t)v49) * f32_fma(0.01f, as_f32((uint32_t)v50), 1.0f)), v32);
                    *(float_u *)v51 = v52;
                    v53 = f32_min_x86(3.4028235e38f, v52) * v8;
                    *(float_u *)v44 = v53;
                    if (v46 != 3.4028235e38f) {
                        *(float_u *)v48 = f32_min_x86(v46, v53);
                    }
                    v44 = ((char *)(v44)) + 160;
                    v45 = v45 - 1;
                } while (v45 != 0);
            }
            v16 = v30;
            v11 = *(ptr_u *)local_118;
            v17 = (int64_t)v30 - 1;
        }
    }
    v54 = v16 - 2;
    v55 = ((char *)(v11)) + v17 * 160 + 92;
    *(float_u *)v55 = v8 * *(float_u *)(((char *)(v11)) + (int64_t)v54 * 160 + 92);
    if (this->f0x1617_8 != 0) {
        *(uint32_u *)v55 = 0;
    }
    if (__builtin_expect(!!((int32_t)v16 < 2), 0)) {
        return;
    }
    v56 = ((char *)((void *)this)) + (uint64_t)(uint32_t)v54 * 160 + 108;
    v57 = (uint64_t)(uint32_t)v54 + 1;
    for (;;) {
        v58 = *(float_u *)v55;
        v59 = *(float_u *)v56;
        if (!(v59 > v58)) goto continue_b18;
        ((__regs_t (*)(FD_ANYARGS))sub_1451afee0)(v3, v59, v58, 1,   &v60);
        v61 = v2->f0xcd0_f32;
        v62 = *(float_u *)(((char *)(v56)) + 52);
        if (!(as_f32((uint32_t)v60) / v61 > v62)) goto continue_b18;
        v63 = as_f32((uint32_t)sub_1451afd90(((struct s_1451afd90_0 *)(v3)), v58, v62 * v61, 1));
        *(float_u *)v56 = f32_min_x86(v63, v59);
        v64 = *(float_u *)(((char *)(v56)) + 4);
        if (v64 != 3.4028235e38f) {
            v65 = ((char *)(v56)) + 8;
            *(float_u *)v65 = f32_min_x86(*(float_u *)v65, v63);
        }
    continue_b18:
        if (__builtin_expect(!!(v57 > 1), 0)) {
            v55 = v56;
            v56 = ((char *)(v56)) - 160;
            v57 = v57 - 1;
        } else {
            break;
        }
    }
    return;
}

void sub_14082bf10(struct s_14082bf60_0 *a1, uint128_t a2)
{
    struct s_14082bf10_32 *v1;

    v1 = (struct s_14082bf10_32 *)sub_14082bf60(a1, a2);
    if (v1 != NULL) {
        (void)((uint8_t)sub_140006170(v1->f0x28_32) == 0);
    }
    return;
}

void *sub_14082bf60(struct s_14082bf60_0 *a1, float a2)
{
    uint16_t v1;
    void *v2, *v4;
    int64_t v3;

    v1 = a1->f0x1c0_16;
    if (__builtin_expect(!!(v1 == 0 || a1->f0x138_32 == 0), 0)) {
        return NULL;
    }
    v2 = (void *)a1->f0x1b8_64;
    v3 = (uint64_t)v1 + 1;
    v4 = ((char *)(v2)) + ((uint32_t)((uint64_t)v1 * 3) << 4);
    for (;;) {
        v3 = v3 - 1;
        if (v3 < 2) break;
        v4 = ((char *)(v4)) - 48;
        if (a2 >= *(float_u *)v4) {
            return v4;
        }
    }
    return v2;
}

uint64_t sub_14082bfb0(uint32_t a1)
{
    struct s_1451b12d0_0 *v1;

    v1 = (struct s_1451b12d0_0 *)sub_144fe37f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1451b12d0(v1);
}
