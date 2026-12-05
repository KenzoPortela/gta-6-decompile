#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140574e10.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400607c0.h"
#include "unsorted/14006d010.h"
#include "unsorted/14006d200.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f3720.h"
#include "unsorted/1400ff240.h"
#include "unsorted/140106fd0.h"
#include "unsorted/140575510.h"
#include "unsorted/1405755a0.h"
#include "unsorted/1411dda50.h"
#include "unsorted/143831f30.h"
#include "unsorted/143d3eb30.h"
#include "unsorted/144dd0a10.h"
#include "unsorted/144dd11b0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144e23700.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144fe3410.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/145047db0.h"
#include "unsorted/1450563d0.h"
#include "unsorted/14515d910.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/14528e1d0.h"
#include "unsorted/14528e9b0.h"
#include "unsorted/14528ea30.h"
#include "unsorted/1456c9420.h"

int32_t class_1461f7650::vf124()
{
    uint64_t r15;
    uint8_t v1, v12, v14, v18, v50;
    uint64_t v2, v33, v53;
    uint32_t v3, v5, v6, v17, v19, v20, v21, v22, v25, v26, v29, v30, v31, v32, v35, v37, v38, v39, v40,
        v42, v43, v46, v47, v48, v49, v51;
    struct s_140574e10_42 *v4;
    struct s_140574e10_32 *v7;
    struct s_140574e10_33 *v8;
    struct s_140574e10_34 *v9;
    struct s_140574e10_35 *v10;
    struct s_140574e10_36 *v11;
    struct s_140574e10_37 *v13;
    struct s_140574e10_41 *v15;
    struct s_144ec2da0_0 *v16;
    void *v23, *v27, *v36, *v44;
    uint128_t v24, v28, v41, v45;
    struct s_140574e10_39 *v34;
    float v52;

    v1 = this->f0xfa_8;
    v2 = (r15 & 0xffffffffffffff00) | v1;
    if (__builtin_expect(!!((uint8_t)(v2 - 7) < 2), 0)) {
        return sub_1405752d0(this);
    }
    if (__builtin_expect(!!((uint8_t)(v2 - 9) < 3), 0)) {
        if ((this->f0xee_8 & 8) != 0) {
            return 0;
        }
        if ((~v1 & 0xa) != 0) {
            v3 = this->f0x9c_32;
            v4 = (struct s_140574e10_42 *)sub_144dd1230(v3);
            if (v4 == NULL || (v4->f0x10_8 & 1) == 0) {
                v5 = as_f32((uint32_t)sub_144ec2d60(((struct s_14006d010_1 *)(sub_144ec2d10(v3))))) != 0.0f;
                return v5;
            }
            return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
        }
    }
    v6 = this->f0x9c_32;
    v7 = (struct s_140574e10_32 *)sub_144dd0a10(v6);
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        return sub_143831f30(v7->f0xc0_32, v6);
    }
    v8 = (struct s_140574e10_33 *)sub_144fe37f0(v6);
    v9 = (struct s_140574e10_34 *)sub_140575280(v6);
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        v4 = (struct s_140574e10_42 *)sub_1456c9420(v9->f0x40_32);
        if ((uint8_t)(uint64_t)v4 != 0) {
            return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
        }
    }
    v10 = (struct s_140574e10_35 *)sub_140575230(v6);
    if (v10 != NULL) {
        if (__builtin_expect(!!(v10->f0x94_32 != 0), 0)) {
            return ((uint64_t)v10 & 0xffffffffffffff00) | 1;
        }
    }
    v11 = (struct s_140574e10_36 *)sub_1450572a0(v6);
    if (v11 == NULL) {
        v12 = 0;
    } else {
        v12 = (v11->f0x10_8 & 4) >> 2;
    }
    v13 = (struct s_140574e10_37 *)sub_144eb3750(v6);
    if (v13 == NULL) {
        v14 = 0;
    } else if (((v1 == 0) & v12 & (uint8_t)sub_144e238f0(v13->f0x9c_32)) == 1) {
        v15 = (struct s_140574e10_41 *)v11->f0xf0_64;
        v14 = as_f32((uint32_t)sub_14519bf00(v15->f0x34_32, v15->f0x70_32)) > 0.55f;
    } else {
        v14 = 0;
    }
    v16 = (struct s_144ec2da0_0 *)sub_144ec2d10(v6);
    v17 = v8->f0x30_32;
    if (__builtin_expect(!!(v17 == 0), 1)) {
        v18 = 0;
    } else {
        v19 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
        v20 = ((v19 >> 16) ^ v19) * 0x85ebca6b;
        v21 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
        v22 = (v21 >> 16) ^ v21;
        v23 = (void *)v8->f0x38_64;
        v24 = (uint8_t)v22 & 0x7f;
        v25 = v22 >> 7;
        for (;;) {
            v26 = v25 & (v17 - 1);
            v27 = ((char *)(v23)) + (uint64_t)v26 * 144;
            v28 = *(uint128_t *)v27;
            v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v29 != 0) {
                v30 = (uint16_t)v29;
                do {
                    v31 = ctz32(v30);
                    if (*(uint32_u *)(((char *)(v27)) + ((uint64_t)v31 << 3) + 16) != v19) goto continue_140574f5d;
                    v32 = (v26 << 4) | v31;
                    if (v32 == -1) {
                        v33 = v17;
                        goto break_b21;
                    }
                    v34 = ((struct s_1400f3720_54 *)(*(ptr_u *)(v8->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v23)) + (uint64_t)(v32 >> 4) * 144 + ((uint64_t)(v31 & 0xf) << 3) + 20) << 3))));
                    if (v34 == NULL) {
                        v33 = v17;
                        goto break_b21;
                    }
                    if ((~v34->f0x208_32 & 0x880) != 0) {
                        v33 = v17;
                        goto break_b21;
                    }
                    if (as_f32((uint32_t)(as_u128(sub_144fe3410(v16)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.1f) {
                        v18 = 1;
                        goto L_b31;
                    }
                    v33 = v8->f0x30_32;
                    goto break_b21;
                continue_140574f5d:
                    v35 = (v30 - 1) & v30;
                    v30 = v35;
                } while (v30 != 0);
            }
            if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) {
                v33 = v17;
                break;
            }
            v25 = v26 + 1;
        }
    break_b21:
        if ((uint32_t)v33 == 0) {
            v18 = 0;
        } else {
            v36 = (void *)v8->f0x38_64;
            v37 = *(uint32_u *)(*(uint64_u *)&g_146c40d28 + 104);
            v38 = ((v37 >> 16) ^ v37) * 0x85ebca6b;
            v39 = ((v38 >> 13) ^ v38) * 0xc2b2ae35;
            v40 = (v39 >> 16) ^ v39;
            v41 = (uint8_t)v40 & 0x7f;
            v42 = v40 >> 7;
            for (;;) {
                v43 = v42 & (uint32_t)(v33 - 1);
                v44 = ((char *)(v36)) + (uint64_t)v43 * 144;
                v45 = *(uint128_t *)v44;
                v46 = movemask8x16(v_eq8x16(v45, v_shuffle8x16(v41, v41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v46 != 0) {
                    v47 = (uint16_t)v46;
                    do {
                        v48 = ctz32(v47);
                        if (*(uint32_u *)(((char *)(v44)) + ((uint64_t)v48 << 3) + 16) != v37) goto continue_140575040;
                        if ((v48 | (v43 << 4)) == -1) {
                            v18 = 0;
                            goto L_b31;
                        }
                        v49 = (uint32_t)sub_14519e820(v33, v36, v37);
                        v50 = *(uint8_t *)(*(uint64_u *)(v8->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v36)) + (uint64_t)(v49 >> 4) * 144 + ((uint64_t)(v49 & 0xf) << 3) + 20) << 3)) + 40);
                        if ((v50 & 1) != 0) {
                            v18 = as_f32((uint32_t)(as_u128(sub_144fe3410(v16)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.1f;
                            goto L_b31;
                        }
                        v18 = 0;
                        goto L_b31;
                    continue_140575040:
                        v51 = (v47 - 1) & v47;
                        v47 = v51;
                    } while (v47 != 0);
                }
                if (movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0)) != 0) break;
                v42 = v43 + 1;
            }
            v18 = 0;
        }
    }
L_b31:
    if (__builtin_expect(!!(v12 != 0), 1)) {
        v52 = as_f32((uint32_t)sub_144ec2d60(v16));
        if (v52 != 0.0f) {
            v53 = sub_144dd11b0(this->f0x9c_32);
            return (v53 & 0xffffffffffffff00) | ((uint8_t)v53 ^ 1);
        }
    }
    if ((v18 | v14 | (uint8_t)this->vt->vf144(this, 1)) == 1) {
        v53 = sub_144dd11b0(this->f0x9c_32);
        return (v53 & 0xffffffffffffff00) | ((uint8_t)v53 ^ 1);
    }
    return 0;
}

void *sub_140575230(uint32_t a1)
{
    uint16_t v1;
    struct s_140575230_32 *v2;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 33) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = ((struct s_140575230_32 *)(*(ptr_u *)&g_14abbe000));
            return (void *)(v1 * v2->f0x218_64 + v2->f0x210_64);
        }
    }
    return NULL;
}

void *sub_140575280(uint32_t a1)
{
    uint16_t v1;
    struct s_140575280_32 *v2;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 26) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = ((struct s_140575280_32 *)(*(ptr_u *)&g_14abbe000));
            return (void *)(v1 * v2->f0x1a8_64 + v2->f0x1a0_64);
        }
    }
    return NULL;
}

int32_t sub_1405752d0(struct class_1461f7650 *a1)
{
    uint64_t rbp;
    uint32_t v1, v5;
    struct s_144ec2da0_0 *v2;
    struct s_1405752d0_32 *v3;
    float v4, v8, v9;
    struct s_1405752d0_33 *v6;
    uint128_t v7, v10, v11;
    struct s_1405752d0_34 *v12;
    int32_t v13;
    void *v14;
    uint64_t v15;
    uint8_t v16;
    uint8_t local_28[8];

    v1 = a1->f0x9c_32;
    v2 = (struct s_144ec2da0_0 *)sub_144ec2d10(v1);
    v3 = (struct s_1405752d0_32 *)sub_145048680(v1);
    if (((uint32_t)v3->f0x10_16 & 0x1009) != 0) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    v4 = as_f32((uint32_t)sub_144ec2d60(v2));
    if (v4 != 0.0f) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    v5 = a1->f0x9c_32;
    v6 = (struct s_1405752d0_33 *)sub_144eb3750(v5);
    if (v6 != NULL) {
        if (-0.5f > v6->f0x68_f32) {
            rbp = v5;
            rbp = (rbp & 0xffffffffffffff00) | 1;
            return rbp;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140575510(((struct s_1400016d0_33 *)(a1))) == 0 && (v3->f0x10_8 & 2) == 0), 0)) {
        if (sub_14528e820(v5) != 0) {
            rbp = v5;
            rbp = (rbp & 0xffffffffffffff00) | 1;
            return rbp;
        }
        if (a1->f0xfa_8 == 8) {
            if (sub_143d3eb30(a1->f0x9c_32) != 0) {
                rbp = v5;
                rbp = (rbp & 0xffffffffffffff00) | 1;
                return rbp;
            }
        }
    }
    if (__builtin_expect(!!((v3->f0x10_8 & 2) == 0), 0)) {
        if ((uint8_t)sub_14528e9b0(v3->f0x8_64, 0, 0) == 0) {
            rbp = v5;
            goto L_b11;
        }
        if ((uint8_t)sub_1411deb20(((struct s_1400016d0_33 *)(a1))) == 0) {
            rbp = v5;
            goto L_b11;
        }
        if ((uint8_t)sub_1405755a0(v3->f0x8_64) != 0) {
            rbp = v5;
            goto L_b11;
        }
    }
    rbp = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
    v7 = sub_14528ea30(a1->f0x9c_32, 1);
    if (__builtin_expect(!!(v3->f0xbc_8 != 0), 0)) {
        v7 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v8 = v3->f0x54_f32;
    v9 = f32_max_x86(as_f32((uint32_t)(v7 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v7)) * 0.025f;
    if (as_f32((uint32_t)v7) - v9 > v8) {
        return rbp;
    }
    if (v8 > v9 + as_f32((uint32_t)v7)) {
        return rbp;
    }
L_b11:
    sub_144ec2da0(v2, ((struct s_140005030_32 *)(local_28)), 0xaec0682700000000);
    v10 = sub_144ec2d90(*(uint32_u *)local_28, *(uint32_u *)&local_28[4]);
    if (f32_max_x86(as_f32((uint32_t)(v10 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v10)) > 0.1f) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    sub_144ec2da0(v2, ((struct s_140005030_32 *)(local_28)), 0xbe0320700000000);
    v11 = sub_144ec2d90(*(uint32_u *)local_28, *(uint32_u *)&local_28[4]);
    rbp = (rbp & 0xffffffffffffff00) | 1;
    if (as_f32((uint32_t)v11) > 0.0f) {
        return rbp;
    }
    v12 = (struct s_1405752d0_34 *)sub_14515d910(a1->f0x9c_32);
    if (v12 == NULL) {
        rbp = 0;
        return rbp;
    }
    v13 = v12->f0x94_32;
    if (v13 >= 1) {
        v14 = (void *)v12->f0x98_64;
        v15 = 0;
        for (;;) {
            v16 = (*(uint8_t *)(*(uint64_u *)(((char *)(v14)) + (v15 << 3)) + 4505) & 8) >> 3;
            rbp = (rbp & 0xffffffffffffff00) | v16;
            if (__builtin_expect(!!(v16 != 0), 0)) {
                return rbp;
            }
            if ((uint64_t)((int64_t)v13 - 1) == v15) {
                return rbp;
            }
            v15 = v15 + 1;
        }
    }
    rbp = 0;
    return rbp;
}
