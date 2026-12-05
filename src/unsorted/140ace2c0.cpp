#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ace2c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140004380.h"
#include "unsorted/140006c10.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000a5e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000bf60.h"
#include "unsorted/14000cce0.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140051d40.h"
#include "unsorted/140073030.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1402713e0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1406ee160.h"
#include "unsorted/1408830e0.h"
#include "unsorted/1408b98e0.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140a8dc90.h"
#include "unsorted/140b402d0.h"
#include "unsorted/140ce4b20.h"
#include "unsorted/141375c80.h"
#include "unsorted/1414ddfd0.h"
#include "unsorted/144a63350.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9df50.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd09e0.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e24670.h"
#include "unsorted/144e52850.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144eb6c10.h"
#include "unsorted/144f4a090.h"
#include "unsorted/144f855e0.h"
#include "unsorted/144fe3470.h"
#include "unsorted/145016e50.h"
#include "unsorted/14503f360.h"
#include "unsorted/1451ae870.h"
#include "unsorted/1451b9cb0.h"
#include "unsorted/1451c14b0.h"
#include "unsorted/1452e9f30.h"
#include "unsorted/1454699f0.h"
#include "unsorted/1456ec530.h"
#include "unsorted/1456ec5f0.h"
#include "unsorted/1456ec8b0.h"

void class_1466cd380::vf5(struct s_1400016d0_33 *a2)
{
    struct s_140ace2c0_32 *v1;
    void *v2;
    struct s_140ace2c0_33 *v3, *v7;
    uint64_t v4, v5;
    struct s_1456ec8b0_1 *v6;
    struct s_140ace2c0_34 *v8;
    uint32_t v9, v10;
    uint8_t v11;

    v1 = (struct s_140ace2c0_32 *)this->f0x8_64;
    v2 = (void *)(sub_144e24670(v1->f0x9c_32) + 1488);
    if (__builtin_expect(!!((uint8_t)sub_1451b9f80(((struct s_14000e2a0_36 *)(v2)), ((char *)((void *)this)) + 52, ((char *)((void *)this)) + 60, ((struct s_1400016d0_33 *)(v1))) == 0), 0)) {
        this->f0x30_32 = 1;
        v3 = (struct s_140ace2c0_33 *)this->f0x10_64;
        if (v3 != NULL) {
            sub_140ace450(v3); return;
        }
    } else {
        v4 = (uint64_t)this->f0x3c_32 * 1168;
        v5 = v4 + (uint64_t)&g_14a172c50;
        v6 = (struct s_1456ec8b0_1 *)sub_140ace460(*(uint32_u *)(g_14a172c74 + v4), ((struct s_140003340_34 *)(*(uint64_u *)(g_14a172c78 + v4))), 0);
        if ((this->f0x40_8 & 1) == 0 && (this->f0x30_32 == 0 || *(uint32_u *)&g_14abbef40 - this->f0x38_32 >= 3001)) {
            sub_1454699f0(this, a2, ((struct s_14000e2a0_36 *)(v2)), v6, v5);
            this->f0x38_32 = *(uint32_u *)&g_14abbef40;
        }
        v7 = (struct s_140ace2c0_33 *)this->f0x10_64;
        v8 = (struct s_140ace2c0_34 *)sub_1451af120((uint16_t)v7->f0x0_32, v7->f0x50_64);
        v9 = this->f0x30_32;
        if (__builtin_expect(!!(v8 == NULL || v9 == 3), 0)) {
            v10 = v9;
        } else {
            v11 = this->f0x42_8;
            if (v11 != 255 && (v8->f0x131_8 != v11 || v8->f0x30_32 != 4)) {
                sub_140a8dc90(v8, v11);
                this->f0x42_8 = 255;
                v10 = this->f0x30_32;
            } else {
                v10 = v9;
            }
        }
        if (__builtin_expect(!!(v10 == 1), 1)) {
            v3 = (struct s_140ace2c0_33 *)this->f0x10_64;
            sub_140ace450(v3); return;
        }
        if (v10 != 2) {
            if (v10 == 3) {
                sub_140acf970(this, v2, v6); return;
            }
            if (v10 == 6) {
                sub_1456ec5f0(this); return;
            }
        } else {
            sub_140acea70(this, a2, ((struct s_14000e2a0_36 *)(v2)), v6, v5);
        }
    }
    return;
}

void sub_140ace450(void *a1)
{
    sub_144dc1d10(a1, 5); return;
}

void *sub_140ace460(uint32_t a1, struct s_140ace460_1 *a2, void *a3)
{
    struct s_140ace460_32 *v1;
    uint8_t v2, v3;
    uint32_t v4;
    uint64_t v5, v6;

    if (a1 == 0) {
        return NULL;
    }
    v1 = (struct s_140ace460_32 *)sub_144dd0bd0(a2->f0x10_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x30_8;
    if (__builtin_expect(!!(v2 != 2), 0)) {
        if (v2 != 3) {
            return NULL;
        }
        if ((uint8_t)sub_144e52850(v1->f0x9c_32) == 0) {
            return NULL;
        }
        if (a3 == NULL) {
            return (void *)v1;
        }
        v3 = 0;
    } else {
        v4 = v1->f0x9c_32;
        v1 = (struct s_140ace460_32 *)sub_144eb3750(v4);
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            v5 = sub_144eb3780(v4);
            if (v5 == 0) {
                return NULL;
            }
            v1 = (struct s_140ace460_32 *)sub_14503f360(((struct s_1404e0980_0 *)(v5 + 64)));
            if (__builtin_expect(!!(v1 == NULL), 1)) {
                return NULL;
            }
        }
        if ((uint8_t)sub_144e52850(v1->f0x9c_32) == 0) {
            return NULL;
        }
        if (a3 == NULL) {
            return (void *)v1;
        }
        v6 = sub_144eb3750(v4);
        if (__builtin_expect(!!(v6 != (uint64_t)v1), 1)) {
            return (void *)v1;
        }
        v3 = 1;
    }
    *(uint8_t *)a3 = v3;
    return (void *)v1;
}

int8_t sub_140ace510(uint32_t a1, struct s_140ace510_1 *a2)
{
    uint64_t v1, v3, v5;
    int32_t v2;
    struct s_140ace510_32 *v4;

    v1 = ((uint64_t)(sub_144eb3640(a1)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return 0;
    }
    v2 = a2->f0x24_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = 0;
    do {
        v4 = ((struct s_1401b6170_1 *)(*(ptr_u *)(((char *)((void *)a2)) + (v3 << 3) + 40)));
        if (v4->f0x14_32 <= 2) {
            v5 = sub_140ace580(((struct s_140ace580_0 *)(v1 + 32)), ((struct s_1400016d0_33 *)(sub_144dd0bd0(v4->f0x10_32))));
            if (__builtin_expect(!!((uint8_t)v5 != 0), 1)) {
                return 1;
            }
        }
        v3 = v3 + 1;
    } while (v3 < (uint64_t)v2);
    return 0;
}

int32_t sub_140ace580(struct s_140ace580_0 *a1, struct s_140ace580_1 *a2)
{
    uint64_t rsi;
    uint64_t v1, v7;
    uint32_t v2, v3;
    void *v4, *v6, *v8;
    uint8_t v5;

    v1 = sub_144dc3fb0(a1->f0x3de8_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == (uint64_t)a2) {
        return v2;
    }
    v3 = a2->f0x9c_32;
    if ((uint8_t)sub_144eb3a30(((void *)(a1->f0x3e10_64)), a1->f0x3e18_32, v3) != 0) {
        return v2;
    }
    v4 = ((char *)((void *)a1)) + 0x3be4;
    if (__builtin_expect(!!((uint8_t)sub_144dc4120(((struct s_140005030_32 *)(v4)), v3, 1) != 0), 0)) {
        return v2;
    }
    if ((uint8_t)sub_144dc4120(((struct s_140005030_32 *)(v4)), v3, 2) != 0) {
        return 0;
    }
    v5 = a2->f0x30_8;
    if (v5 != 2) {
        if (v5 != 3) {
            if (v5 != 4) goto L_140ace61a;
            v6 = ((char *)((void *)a1)) + 0x3d7a;
        } else {
            v6 = ((char *)((void *)a1)) + 0x3d42;
        }
    } else {
        v6 = ((char *)((void *)a1)) + 0x3d5e;
    }
    if (__builtin_expect(!!((uint8_t)sub_1452e9f30(v6) != 0), 1)) {
        return v2;
    }
L_140ace61a:
    v7 = ((uint64_t)(sub_144eb3550(v3)));
    if (v7 != 0) {
        v8 = (void *)(v7 + 128);
        if ((uint8_t)sub_144dd09e0(v8, 6) != 0) {
            return v2;
        }
        return sub_144dd09e0(v8, 7);
    }
    return 0;
}

int8_t sub_140ace680(struct s_140ace680_0 *a1, uint32_t a2, int32_t a3, uint64_t a4)
{
    uint128_t xmm9;
    int32_t v1, v5, v10, v18, v22;
    struct s_140ace680_32 *v2;
    uint64_t v3, v4, v6, v19, v46;
    void *v7, *v12, *v13, *v16, *v17, *v24, *v26;
    struct s_140ace680_33 *v8;
    uint16_t v9, v14, v21;
    bool v11, v23;
    struct s_140ace680_34 *v15;
    struct s_140ace680_35 *v20;
    uint128_t v25, v27, v28, v34, v35, v37, v38, v42, v43, v45, v47, v50, v52, v53;
    float v29, v30, v31, v32, v33, v36, v48, v49, v51;
    uint8_t v39, v40;
    int32_t v41;
    struct s_140ace680_36 *v44;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a1->f0x18_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    v2 = ((struct s_140ace680_32 *)(*(ptr_u *)(a1->f0x10_64 + ((uint64_t)(a2 % v1) << 3))));
    if (v2 == NULL) {
        return 0;
    }
    while (v2->f0x0_32 != a2) {
        v2 = (struct s_140ace680_32 *)v2->f0x30_64;
        if (v2 == NULL) {
            return 0;
        }
    }
    if (a3 < 0) {
        return 0;
    }
    if ((int32_t)v2->f0x4_32 <= a3) {
        return 0;
    }
    v3 = (uint32_t)a3;
    v4 = (uint64_t)v2 + v3 + 8;
    if (*(uint8_t *)v4 != 1) {
        v5 = a1->f0x8_32;
        v6 = (uint64_t)v5 & 0xffff;
        if (v6 == 0xffff) {
            return 0;
        }
        if ((uint32_t)v6 > 4799) {
            return 0;
        }
        v7 = *(ptr_u *)&g_14a9e88c0;
        v8 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v7)) + (v6 << 3) + 3120)));
        if (v8 == NULL) {
            return 0;
        }
        v9 = v8->f0x8_16;
        v10 = v5 >> 16;
        v11 = v8->f0x48_16 != 0;
        if (v10 >= v9) {
            return 0;
        }
        if (((v9 != 0) | v11) == 0) {
            return 0;
        }
        v12 = (void *)v8->f0x0_64;
        if (v12 == NULL) {
            return 0;
        }
        v13 = ((char *)(v12)) + (uint64_t)v10 * 52;
        v14 = *(uint16_u *)(((char *)(v13)) + 20);
        if (v14 > 4799) {
            return 0;
        }
        v15 = ((struct s_140073030_34 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)v14 << 3) + 3120)));
        if (v15 == NULL || v15->f0x18_16 <= a2) {
            return 0;
        }
        v16 = (void *)v15->f0x10_64;
        if (v16 == NULL) {
            return 0;
        }
        v17 = ((char *)(v16)) + ((uint64_t)a2 << 5);
        v18 = *(uint32_u *)(((char *)(v17)) + 4);
        v19 = (uint64_t)v18 & 0xffff;
        if (v19 == 0xffff || (uint32_t)v19 > 4799) {
            return 0;
        }
        v20 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v7)) + (v19 << 3) + 3120)));
        if (v20 == NULL) {
            return 0;
        }
        v21 = v20->f0x8_16;
        v22 = v18 >> 16;
        v23 = v20->f0x48_16 != 0;
        if (v22 >= v21 || ((v21 != 0) | v23) == 0) {
            return 0;
        }
        v24 = (void *)v20->f0x0_64;
        if (v24 == NULL) {
            return 0;
        }
        v25 = *(uint128_u *)v13;
        v26 = ((char *)(v24)) + (uint64_t)v22 * 52;
        v27 = *(uint128_u *)v26;
        v28 = v_fsub32x4(v27, v25);
        v29 = as_f32((uint32_t)v25) - as_f32((uint32_t)v27);
        v30 = as_f32((uint32_t)v_shuffle32x4(v28, v28, 1, 1, 3, 3));
        v31 = f32_fma(v30, v30, v29 * v29);
        v32 = as_f32(rsqrtss(as_u32(v31)));
        v33 = v32 * -0.5f * f32_fma(v32, v31 * v32, -3.0f);
        if (v31 > 0.0f) {
            v34 = insert128(v25, as_u32(v33 * v29), 0, 32);
        } else {
            v34 = 0;
        }
        v35 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v31) & insert128(v25, as_u32(v33 * v30), 0, 32);
        v36 = (float)a3;
        if (__builtin_expect(!!((*(uint8_t *)(((char *)(v17)) + 20) & 0x20) != 0), 0)) {
            v37 = insert128(xmm9, as_u32(v36), 0, 32);
            v38 = insert128(v37, as_u32(as_f32((uint32_t)v37) * *(float_u *)(((char *)(v17)) + 8)), 0, 32);
        } else {
            v39 = *(uint8_t *)(((char *)(v17)) + 26);
            v40 = *(uint8_t *)(((char *)(v17)) + 27);
            if (v40 == 0) {
                v41 = v39;
            } else {
                if (v39 != 0) {
                    v42 = v_fmul32x4((uint128_t)*(uint64_u *)(((char *)(v17)) + 8), v_shuffle32x4(insert128(xmm9, as_u32(v36 + 0.5f), 0, 32), 0x3f00000000000000, 0, 5, 6, 7));
                    v38 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                    goto L_b33;
                }
                v41 = v40;
            }
            v43 = insert128(xmm9, as_u32(f32_fma((float)v41, -0.5f, v36 + 0.5f)), 0, 32);
            v38 = insert128(v43, as_u32(as_f32((uint32_t)v43) * *(float_u *)(((char *)(v17)) + 8)), 0, 32);
        }
    L_b33:
        v44 = (struct s_140ace680_36 *)a1->f0x0_64;
        if (__builtin_expect(!!(v44->f0x24_32 == 1 && *(uint32_u *)(v44->f0x28_64 + 20) == 2), 0)) {
            v45 = *(uint128_t *)(((char *)((void *)v44)) + 16);
            local_a8 = v45;
            if ((uint32_t)sub_14000bf60(v7, v5, *(uint32_u *)(((char *)(v26)) + 20), &local_a8, 1, 0) != (uint32_t)a3) {
                v46 = 0;
            } else {
                v47 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v45, v25), v_shuffle32x4(v35, v34, 0, 4, -1, -1)), 0, 0, 1, 2, 7);
                v48 = 0.5f * *(float_u *)(((char *)(v17)) + 8);
                v49 = 0.5f * *(float_u *)a1->f0x0_64;
                v50 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                v51 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)));
                if (!(as_f32((uint32_t)v38) + v48 - v49 > v51)) {
                    v46 = 0;
                } else if (v51 > as_f32((uint32_t)v38) - v48 + v49) {
                    v46 = 7;
                } else {
                    v46 = 0;
                }
            }
            *(uint32_u *)(((char *)((void *)v2)) + (v3 << 2) + 16) = v46;
            *(uint8_t *)v4 = 0;
            a4 = (uint32_t)a4;
        } else {
            v52 = insert128(v38, as_u32(as_f32((uint32_t)v38) * as_f32((uint32_t)v35)), 0, 32);
            v53 = v_shuffle32x4(v_shuffle32x4(v52, insert128(v38, as_u32(as_f32((uint32_t)v38) * as_f32((uint32_t)v34)), 0, 32), 0, 4, -1, -1), v52, 0, 1, -1, 4);
            local_b8 = v_fadd32x4(v53, v25);
            local_c8 = v_fadd32x4(v53, v27);
            v46 = sub_140acf360(v44, &local_c8, &local_b8);
            *(uint32_u *)(((char *)((void *)v2)) + (v3 << 2) + 16) = v46;
            *(uint8_t *)v4 = 1;
            a4 = (uint32_t)a4;
        }
    } else {
        v46 = *(uint32_u *)(((char *)((void *)v2)) + (v3 << 2) + 16);
    }
    return ((uint32_t)v46 >> ((uint32_t)a4 & 0x1f)) & 1;
}

void sub_140acea70(struct class_1466cd380 *a1, struct s_140acea70_1 *a2, struct s_144eb6c10_0 *a3, struct s_1456ec8b0_1 *a4, uint64_t a5)
{
    uint128_t xmm0;
    struct s_140acea70_32 *v1;
    uint32_t v2, v8, v10, v18, v22, v23, v24;
    uint128_t v3, v6;
    int32_t v4, v5, v30, v32;
    struct s_144dc2ce0_2 *v7;
    struct s_144dc2c90_1 *v9, *v11;
    uint64_t v12, v27, v28;
    uint16_t v13, v14;
    struct s_140acea70_38 *v15;
    void *v16, *v17, *v25, *v26;
    int16_t v19;
    struct s_140acea70_40 *v20;
    int64_t v21, v29, v31;
    struct s_140acea70_41 *v33;
    struct s_140acea70_42 *v34;
    uint8_t v35;
    struct s_140acef20_0 *v36;
    struct s_1402f1ec0_0 *v37;
    struct s_1402f1ec0_0 *v38;
    uint8_t local_158[56];
    uint32_t local_120;
    uint8_t local_11c[4];
    uint8_t local_118[16];
    uint8_t local_108[32];
    uint8_t local_e8[16];

    v1 = (struct s_140acea70_32 *)a5;
    if (__builtin_expect(!!(sub_144dc2c90(a1->f0x18_32, ((struct s_1414e0810_1 *)(a1->f0x20_64))) == 0), 0)) {
        *(ptr_u *)local_118 = v1;
        *(ptr_u *)&local_118[8] = a2;
        v2 = a1->f0x34_32;
        *(ptr_u *)local_108 = local_118;
        *(ptr_u *)&local_108[8] = (void *)sub_144a63350;
        *(ptr_u *)&local_108[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_108[24] = (void *)sub_140004380;
        v3 = sub_140b41a70(a2, ((struct s_140007b80_0 *)(local_108)), insert128(xmm0, as_u32((float)(int32_t)(v2 - 1)), 0, 32), insert128(xmm0, as_u32((float)(int32_t)(v2 + 3)), 0, 32), 0);
        if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)v3), 3.4028235e38f) && !f32_unordered(as_f32((uint32_t)v3), 3.4028235e38f)), 0)) {
            v4 = a2->f0x15f0_32 - 1;
            v5 = a1->f0x34_32 + 1;
            v3 = insert128(__clobbered_xmm1, as_u32((float)(v5 >= v4 ? v4 : v5)), 0, 32);
        }
        v6 = sub_1451c14b0(a2, v3, -1.0f);
        v7 = (struct s_144dc2ce0_2 *)sub_14000b0d0(((struct s_14000af30_32 *)(a1->f0x10_64)), a1);
        sub_144dc2ce0(((struct s_1402f1f00_0 *)(local_e8)), ((struct s_14000af30_32 *)(a1->f0x10_64)), v7);
        v8 = *(uint32_u *)local_e8;
        a1->f0x18_32 = v8;
        v9 = ((struct s_1414e0810_1 *)(*(ptr_u *)&local_e8[8]));
        a1->f0x20_64 = (uint64_t)v9;
        if (sub_144dc2c90(v8, v9) == 0) {
            sub_1402f1f00(((struct s_1402f1f00_0 *)(((char *)((void *)a1)) + 24)));
            v10 = a1->f0x18_32;
            v9 = (struct s_144dc2c90_1 *)a1->f0x20_64;
        } else {
            v10 = v8;
        }
        if (sub_144dc2c90(v10, v9) == 0) {
            return;
        }
        *(uint32_u *)local_11c = 0;
        local_120 = 0;
        sub_1402f7d20(a2, ((struct s_1400016d0_33 *)(a1->f0x8_64)), local_e8, v6, 0, ((uint64_t)(local_11c)), ((uint64_t)(&local_120)));
        v11 = (struct s_144dc2c90_1 *)a1->f0x20_64;
        *(uint32_u *)sub_144dc2c90(a1->f0x18_32, v11) = 3;
        v12 = ((uint64_t)(((char *)(sub_144dc2c90(a1->f0x18_32, v11))) + 211));
        *(uint8_t *)v12 = *(uint8_t *)v12 | 4;
        *(uint8_t *)(((char *)(sub_144dc2c90(a1->f0x18_32, v11))) + 212) = 1;
        v13 = *(uint16_u *)local_11c;
        *(uint16_u *)(((char *)(sub_144dc2c90(a1->f0x18_32, v11))) + 4) = v13;
        v14 = local_120 + 1;
        *(uint16_u *)(((char *)(sub_144dc2c90(a1->f0x18_32, v11))) + 6) = v14;
        v15 = (struct s_140acea70_38 *)sub_144dc2c90(a1->f0x18_32, v11);
        v15->f0xc_32 = 0;
        v16 = (void *)v15->f0x10_64;
        v17 = ((char *)((void *)v15)) + 24;
        if (v17 != v16 && v16 != NULL) {
            sub_144d9c130(((uint64_t)(v16)));
            v11 = (struct s_144dc2c90_1 *)a1->f0x20_64;
        }
        v15->f0x10_64 = (uint64_t)v17;
        v15->f0x8_32 = 10;
        v18 = a1->f0x18_32;
        v19 = *(uint16_u *)(((char *)(sub_144dc2c90(v18, v11))) + 4);
        v20 = (struct s_140acea70_40 *)sub_144dc2c90(v18, v11);
        if (__builtin_expect(!!(v19 < (int16_t)v20->f0x6_16), 0)) {
            v21 = v19;
            do {
                v22 = v20->f0xc_32;
                if (v22 == v20->f0x8_32) {
                    v23 = (v22 < 2 ? 1 : v22 >> 1) + v22;
                    if (v23 < 11) {
                        v24 = v22;
                        v25 = ((char *)((void *)v20)) + 24;
                    } else {
                        v25 = (void *)sub_144d9c140(4, (uint64_t)v23 << 4);
                        v24 = v20->f0xc_32;
                    }
                    if (v24 != 0) {
                        memcpy(v25, ((void *)(v20->f0x10_64)), (uint64_t)v24 << 4);
                    }
                    v26 = (void *)v20->f0x10_64;
                    if (((v26 == NULL) | ((uint64_t)v20 + 24 == (uint64_t)v26)) == 0) {
                        sub_144d9c130(((uint64_t)(v26)));
                    }
                    v20->f0x10_64 = (uint64_t)v25;
                    v20->f0x8_32 = v23;
                    v27 = v20->f0xc_32;
                } else {
                    v27 = v22;
                    v25 = (void *)v20->f0x10_64;
                }
                v20->f0xc_32 = v27 + 1;
                v28 = ((uint64_t)(uint32_t)v27 << 4) + (uint64_t)v25;
                if (v25 != NULL) {
                    *(uint64_u *)v28 = 0xbf800000;
                    *(uint32_u *)(v28 + 8) = 0;
                    *(uint16_u *)(v28 + 12) = 0xffff;
                }
                v29 = v21 + 1;
                *(uint32_u *)v28 = *(uint32_u *)(local_158 + (v21 << 2) + 112);
                v20 = (struct s_140acea70_40 *)sub_144dc2c90(a1->f0x18_32, ((struct s_1414e0810_1 *)(a1->f0x20_64)));
                v21 = v29;
            } while (v21 < (int16_t)v20->f0x6_16);
        }
        if (a4 != NULL) {
            sub_1456ec8b0(((struct s_1400016d0_33 *)(a1->f0x8_64)), a4);
        }
        v30 = v1->f0x24_32;
        if (v30 < 1) {
            return;
        }
        v31 = 0;
        v32 = v30;
        do {
            v33 = ((struct s_1401b6170_1 *)(*(ptr_u *)(((char *)((void *)v1)) + (v31 << 3) + 40)));
            if (v33 == NULL) goto continue_b26;
            v34 = (struct s_140acea70_42 *)sub_145016e50(v33->f0x10_32, v33->f0x14_32);
            if (v34 == NULL) goto continue_b26;
            v35 = v34->f0xfa_8;
            if (v35 != 0) {
                if (v35 > 14) goto continue_b26;
                if (!(((uint32_t)0x718c >> ((uint32_t)v35 & 0x1f)) & 1)) goto continue_b26;
            }
            if (v35 > 11) goto continue_b26;
            v36 = (struct s_140acef20_0 *)sub_144f855e0(v34->f0x9c_32);
            if (v36 != NULL) {
                sub_140acef10(v36, 1);
                v32 = v1->f0x24_32;
            }
        continue_b26:
            v31 = v31 + 1;
        } while (v31 < v32);
    } else {
        if ((a1->f0x40_8 & 1) != 0) {
            return;
        }
        if ((uint8_t)sub_140acef40(a1, v1, a3) != 0) {
            v37 = (struct s_1402f1ec0_0 *)sub_144dc2c90(a1->f0x18_32, ((struct s_1414e0810_1 *)(a1->f0x20_64)));
            if (v37 != NULL) {
                sub_1402f1ec0(v37);
                sub_1402f1f00(((struct s_1402f1f00_0 *)(((char *)((void *)a1)) + 24)));
            }
            a1->f0x30_32 = 5;
        } else if ((uint8_t)sub_140ace510(*(uint32_u *)(a1->f0x8_64 + 156), v1) != 0) {
            v38 = (struct s_1402f1ec0_0 *)sub_144dc2c90(a1->f0x18_32, ((struct s_1414e0810_1 *)(a1->f0x20_64)));
            if (v38 != NULL) {
                sub_1402f1ec0(v38);
                sub_1402f1f00(((struct s_1402f1f00_0 *)(((char *)((void *)a1)) + 24)));
            }
            a1->f0x30_32 = 1;
        }
    }
    return;
}

void sub_140acef10(struct s_140acef20_0 *a1, uint8_t a2)
{
    sub_140acef20(a1, 1, a2); return;
}

void sub_140acef20(struct s_140acef20_0 *a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1;

    v1 = (uint32_t)1 << (a2 & 0x1f);
    if (__builtin_expect(!!(a3 == 0), 0)) {
        a1->f0x14_32 = a1->f0x14_32 & ~v1;
        return;
    }
    a1->f0x14_32 = a1->f0x14_32 | v1;
    return;
}

int8_t sub_140acef40(struct class_1466cd380 *a1, struct s_140acef40_1 *a2, struct s_144eb6c10_0 *a3)
{
    int64_t v1;
    uint32_t v2, v3, v5;
    struct s_140acef40_35 *v4;
    int32_t v6;
    uint64_t v7, v8;
    void *v9;

    v1 = (int32_t)a1->f0x34_32;
    for (;;) {
        if (v1 < (int32_t)((uint32_t)sub_144eb6c10(a3) - 1)) goto continue_140acef69;
        v2 = *(uint32_u *)(a1->f0x8_64 + 156);
        v3 = *(uint32_u *)(sub_144e24670(v2) + 244);
        if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
            v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
            v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
            if ((~v5 & v4->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v3 & 0xfffe0000) && v4->f0x0_64 != 0) {
                return 0;
            }
        }
        v6 = a2->f0x24_32;
        if (v6 >= 1) {
            v7 = 0;
            do {
                if (*(uint32_u *)(*(uint64_u *)(((char *)((void *)a2)) + (v7 << 3) + 40) + 20) - 3 < 2) {
                    return 0;
                }
                v7 = v7 + 1;
            } while ((uint64_t)v6 != v7);
        }
        v8 = sub_14000bb80(v2);
        return (uint8_t)v8 ^ 1;
    continue_140acef69:
        v9 = ((char *)((void *)a3)) + (v1 << 3);
        if ((uint8_t)sub_140acf020(((struct s_14024d4b0_34 *)(a2)), *(uint32_u *)v9, *(uint32_u *)(((char *)(v9)) + 8)) != 0) {
            return 0;
        }
        v1 = v1 + 1;
    }
}

int32_t sub_140acf020(struct s_140acf020_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v17, *v18, *v24, *v25;
    int32_t v2, v6, v8, v12, v16, v19, v21, v23, v26;
    struct s_140acf020_33 *v3;
    struct s_140acf020_32 *v4;
    uint16_t v5, v11;
    uint8_t v7;
    struct s_140acf020_35 *v9;
    struct s_140acf020_34 *v10;
    bool v13;
    uint64_t v14, v20;
    struct s_140acf020_36 *v15;
    struct s_140acf020_37 *v22;

    v1 = *(ptr_u *)&g_14a9e88c0;
    v2 = a2 & 0xffff;
    if (__builtin_expect(!!(v2 == 0xffff), 1)) {
        v3 = NULL;
    } else if (v2 > 4799) {
        v3 = NULL;
    } else {
        v4 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v2 << 3) + 3120)));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x8_16;
            v6 = a2 >> 16;
            v7 = v4->f0x48_16 != 0;
            if (v6 >= v5 || ((v5 != 0) | v7) == 0) {
                v3 = NULL;
            } else {
                v3 = (struct s_140acf020_33 *)((uint64_t)v6 * 52 + v4->f0x0_64);
            }
        }
    }
    v8 = a3 & 0xffff;
    if (__builtin_expect(!!(v8 == 0xffff), 1)) {
        v9 = NULL;
    } else if (v8 > 4799) {
        v9 = NULL;
    } else {
        v10 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v8 << 3) + 3120)));
        if (v10 == NULL) {
            v9 = NULL;
        } else {
            v11 = v10->f0x8_16;
            v12 = a3 >> 16;
            v13 = v10->f0x48_16 != 0;
            if (v12 >= v11 || ((v11 != 0) | v13) == 0) {
                v9 = NULL;
            } else {
                v9 = (struct s_140acf020_35 *)((uint64_t)v12 * 52 + v10->f0x0_64);
            }
        }
    }
    if (__builtin_expect(!!((v3 != NULL && (v3->f0xc_32 & 0x80000010) == 16) || (v9 != NULL && (v9->f0xc_32 & 0x80000010) == 16)), 0)) {
        return 0;
    }
    v14 = sub_1406ee160(v1, a2, a3);
    if (v2 <= 4799) {
        v15 = ((struct s_140073030_34 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v2 << 3) + 3120)));
        if (v15 != NULL) {
            v16 = (int16_t)v14;
            if (v15->f0x18_16 > v16) {
                v17 = (void *)v15->f0x10_64;
                if (v17 != NULL) {
                    if (__builtin_expect(!!(*(uint8_t *)(((char *)(v17)) + ((uint64_t)v16 << 5) + 27) != 0), 1)) {
                        v18 = (void *)a1->f0xb8_64;
                        v19 = (uint32_t)sub_1456ec530(a1->f0xb0_32, v18, a2);
                        if (v19 == -1) {
                            return 0;
                        }
                        if ((uint8_t)sub_140acf2a0(((struct s_140ace680_0 *)(((char *)(v18)) + (uint64_t)(v19 >> 4) * 784 + (v19 & 0xf) * 48 + 24)), v16) == 0) {
                            return 0;
                        }
                        v1 = *(ptr_u *)&g_14a9e88c0;
                    }
                }
            }
        }
    }
    v20 = sub_1406ee160(v1, a3, a2);
    v21 = (v20 & 0xffffffffffffff00) | 1;
    if (v8 > 4799) {
        return v21;
    }
    v22 = ((struct s_140073030_34 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v8 << 3) + 3120)));
    if (v22 == NULL) {
        return v21;
    }
    v23 = (int16_t)v20;
    if (v22->f0x18_16 <= v23) {
        return v21;
    }
    v24 = (void *)v22->f0x10_64;
    if (v24 == NULL) {
        return v21;
    }
    if (*(uint8_t *)(((char *)(v24)) + ((uint64_t)v23 << 5) + 27) == 0) {
        return v21;
    }
    v25 = (void *)a1->f0xb8_64;
    v26 = (uint32_t)sub_1456ec530(a1->f0xb0_32, v25, a3);
    if (v26 != -1) {
        return sub_140acf2a0(((struct s_140ace680_0 *)(((char *)(v25)) + (uint64_t)(v26 >> 4) * 784 + (v26 & 0xf) * 48 + 24)), v23);
    }
    return 0;
}

int32_t sub_140acf2a0(struct s_140acf2a0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_140acf2a0_32 *v2;
    int32_t v3;
    uint64_t v4, v5;

    v1 = a1->f0x18_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return 0;
    }
    v2 = ((struct s_140acf2a0_32 *)(*(ptr_u *)(a1->f0x10_64 + ((uint64_t)(a2 % v1) << 3))));
    if (v2 == NULL) {
        return 0;
    }
    while (v2->f0x0_32 != a2) {
        v2 = (struct s_140acf2a0_32 *)v2->f0x30_64;
        if (v2 == NULL) {
            return 0;
        }
    }
    v3 = v2->f0x4_32;
    if (v3 == -1) {
        return 0;
    }
    if (__builtin_expect(!!(v3 < 1), 0)) {
        return 1;
    }
    v4 = 0;
    for (;;) {
        v5 = sub_140ace680(a1, a2, (uint32_t)v4, 2);
        if ((uint8_t)v5 == 0) {
            return v5;
        }
        if ((uint32_t)(v3 - 1) == (uint32_t)v4) {
            return v5;
        }
        v4 = (uint32_t)(v4 + 1);
    }
}

int32_t sub_140acf320(int16_t a1, uint64_t a2)
{
    struct s_140acf510_0 *v1;

    v1 = (struct s_140acf510_0 *)sub_140acf350((uint16_t)a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140acf510(v1);
}

void *sub_140acf350(int16_t a1, uint64_t a2)
{
    return (void *)(a1 < 0 ? a2 : 0);
}

int32_t sub_140acf360(struct s_140acf360_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    float v4;
    bool v15;
    uint32_t v16, v17;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v4 = a1->f0x0_f32;
    v5 = v_fsub32x4(v2, v1);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v3, v1), v5), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v11 = rcpps(v10);
    v12 = v_fsub32x4(v_fmuladd32x4(v5, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v10) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11), v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1), v3);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v4 * v4 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
    if (__builtin_expect(!!(a1->f0x460_8 != 1), 1)) {
        return (uint32_t)v15;
    }
    local_88 = v2;
    local_98 = v1;
    if ((uint8_t)sub_14137ca80(((struct s_14096bda0_0 *)(((char *)((void *)a1)) + 992)), &local_98, &local_88) != 0) {
        v16 = (uint64_t)v15 + 2;
        if (a1->f0x461_8 == 1) {
            v16 = (uint8_t)sub_140acf4d0(((struct s_140001550_33 *)(((char *)((void *)a1)) + 192)), a2, a3) != 0 ? (uint32_t)v15 | 6 : v16;
        }
        v17 = v16;
    } else {
        v17 = v15;
    }
    return v17;
}

int8_t sub_140acf4d0(struct s_140acf4d0_0 *a1, void *a2, void *a3)
{
    uint128_t v1;
    uint32_t v2;
    void *v3;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a2;
    v2 = a1->f0x4_32;
    v3 = ((char *)((void *)a1)) + 16;
    local_28 = *(uint128_t *)a3;
    local_18 = v1;
    return sub_140acf640(&local_18, &local_28, v3, v2);
}

int8_t sub_140acf510(struct s_140acf510_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    struct s_140acf510_32 *v4;
    uint8_t v5;
    uint8_t local_58[33];

    v1 = a1->f0x38_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x30_64;
        v3 = 0;
        for (;;) {
            v4 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)(v2)) + v3 + 8)));
            if (v4 != NULL) {
                if ((uint8_t)sub_144e238f0(v4->f0x9c_32) != 0) {
                    sub_140ce6c50(((struct class_1466cd1d0 *)(a1)), ((struct s_140ce6c50_1 *)(local_58)));
                    v5 = *(uint8_t *)&local_58[32];
                    break;
                }
            }
            v3 = v3 + 56;
            if ((uint64_t)v1 * 56 == v3) {
                v5 = 0;
                break;
            }
        }
    } else {
        v5 = 0;
    }
    return v5;
}

int8_t sub_140acf580(struct class_1466cd380 *a1, struct s_140acf580_1 *a2)
{
    uint128_t xmm0;
    uint32_t v1, v5;
    uint64_t v2;
    struct s_140acf580_32 *v3;
    uint16_t v4;
    bool v6;
    void *v7;
    uint128_t v8, v9;

    v1 = *(uint32_u *)(((char *)((void *)a2)) + (int64_t)(int32_t)a2->f0x15f4_32 * 160 + 104);
    v2 = (uint64_t)v1 & 0xffff;
    if (v2 != 0xffff && (uint32_t)v2 <= 4799) {
        v3 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v2 << 3) + 3120)));
        if (v3 != NULL) {
            v4 = v3->f0x8_16;
            v5 = v1 >> 16;
            v6 = v3->f0x48_16 != 0;
            if (v5 < v4) {
                if (((v4 != 0) | v6) != 0) {
                    v7 = (void *)v3->f0x0_64;
                    if (v7 != NULL) {
                        if ((*(uint8_t *)(((char *)(v7)) + (uint64_t)v5 * 52 + 50) & 8) != 0) {
                            return 0;
                        }
                    }
                }
            }
        }
    }
    ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(a2, insert128(xmm0, as_u32((float)(int32_t)a1->f0x34_32), 0, 32), 0,   &v8);
    v9 = sub_140acf7e0(a1);
    return !(as_f32((uint32_t)v8) > as_f32((uint32_t)v9));
}

int8_t sub_140acf640(void *a1, void *a2, void *a3, int32_t a4)
{
    uint8_t v1;
    uint128_t v2, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    int64_t v3, v8;

    if (a4 < 1) {
        v1 = 1;
    } else {
        v2 = *(uint128_t *)a1;
        v3 = a4;
        v4 = v_fsub32x4(*(uint128_t *)a2, v2);
        v5 = *(uint128_t *)(((char *)(a3)) + (v3 << 4) - 16);
        v6 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v7 = 0;
        v8 = 1;
        v1 = 0;
        for (;;) {
            v9 = *(uint128_t *)a3;
            v10 = v_fsub32x4(v9, v5);
            v11 = (uint32_t)v10;
            v12 = v_shuffle32x4(v_shuffle32x4(v10, v10, 1, 1, 3, 3), v_shuffle32x4(v11, v11, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
            v13 = v_fmul32x4(v12, v4);
            v14 = v_fmul32x4(v12, v_fsub32x4(v5, v2));
            v15 = (uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
            v17 = (uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
            if (__builtin_expect(!!((v_fcmp_uge32x4(v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                if ((v_fcmp_uge32x4(v18, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    return v1 & 1;
                }
            } else {
                v19 = rcpps(v16);
                v20 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19), v18);
                if ((v_fcmp_uge32x4(v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v7 = v_fmax_x86_32x4(v7, v20);
                } else {
                    v6 = v_fmin_x86_32x4(v6, v20);
                }
                if ((v_fcmp_uge32x4(v6, v7) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    return v1 & 1;
                }
                v5 = v9;
            }
            v1 = v8 >= v3;
            if ((uint64_t)v8 != (uint32_t)a4) {
                a3 = ((char *)(a3)) + 16;
                v8 = v8 + 1;
            } else {
                break;
            }
        }
    }
    return v1 & 1;
}

float sub_140acf7e0(struct class_1466cd380 *a1)
{
    struct s_140acf7e0_32 *v1;
    struct s_140acf7e0_33 *v2;
    uint32_t v3;
    uint128_t v4, v6, v7, v10, v11, v14;
    float v5, v8, v9, v12, v13, v15;
    uint128_t local_68;

    v1 = (struct s_140acf7e0_32 *)a1->f0x8_64;
    v2 = (struct s_140acf7e0_33 *)sub_144e24670(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0x42960000;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_1451b1120)(v1, 0.0, 1.0f, 0.0,   &v4);
        v5 = as_f32((uint32_t)v4) / v2->f0xcd0_f32 + 10.0f;
        sub_144fe3470(&local_68, ((struct s_1400016d0_33 *)(a1->f0x8_64)), 0);
        v6 = local_68;
        v7 = v_fmul32x4(v6, v6);
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        v9 = as_f32(rsqrtss(as_u32(v8)));
        v10 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32);
        v11 = sub_144d9df50();
        v12 = as_f32((uint32_t)v10) * 0.06666667f;
        v13 = v12 + -0.33333334f;
        v14 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v13 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v13), 0, 32) & insert128(0x3faaaaab, as_u32(1.3333334f - v12), 0, 32));
        v15 = f32_fma(as_f32((uint32_t)v14), -15.0f, 75.0f) + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v11)), insert128(v11, as_u32(f32_fma(as_f32((uint32_t)v14), as_f32((uint32_t)v11) * -12.5f, -2.5f)), 0, 32), u128(0x8000000080000000, 0x8000000080000000)));
        v3 = as_u32(f32_max_x86(v5, as_f32((uint32_t)v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v15 < 30.0f), 0, 32), u128(0x41f0000041f00000, 0x41f0000041f00000), insert128(0x42960000, as_u32(f32_min_x86(75.0f, v15)), 0, 32)))));
    }
    return as_f32(v3);
}

void sub_140acf970(struct class_1466cd380 *a1, void *a2, struct s_1456ec8b0_1 *a3)
{
    struct s_140acf970_32 *v1;
    struct s_140883a50_0 *v2;
    uint8_t v3, v4;
    uint8_t v5;
    uint32_t v6;
    uint8_t local_40[24];

    v1 = (struct s_140acf970_32 *)a1->f0x10_64;
    v2 = (struct s_140883a50_0 *)sub_1451af120((uint16_t)v1->f0x0_32, v1->f0x50_64);
    if (v2 == NULL) {
        a1->f0x30_32 = 1;
    } else {
        v3 = a1->f0x42_8;
        v4 = 1;
        if (v3 != 255) {
            if (__builtin_expect(!!((uint8_t)sub_140883a50(v2, v3) == 0), 0)) {
                a1->f0x42_8 = 255;
                if (a1->f0x41_8 == 0) {
                    a1->f0x30_32 = 0;
                    return;
                }
            } else {
                v4 = a1->f0x42_8 == 255;
            }
        }
        v5 = a1->f0x41_8;
        if (v5 != 0 && v4 != 0) {
            v6 = *(uint32_u *)(((char *)(a2)) + ((int64_t)(int32_t)a1->f0x34_32 << 3));
            *(uint32_u *)&local_40[12] = 0;
            *(uint32_u *)&local_40[20] = 0;
            *(uint32_u *)&local_40[4] = v6;
            *(uint32_u *)&local_40[8] = v6;
            *(uint16_u *)&local_40[16] = 0xff01;
            *(uint32_u *)local_40 = v5 < 0 ? (uint32_t)8 : 32;
            a1->f0x41_8 = (((int8_t)~v5 >> 7) | 1) + v5;
            a1->f0x42_8 = (uint8_t)sub_140885680(v2, ((struct s_140885680_1 *)(local_40)));
            if (a3 != NULL) {
                sub_1456ec8b0(((struct s_1400016d0_33 *)(a1->f0x8_64)), a3);
            }
        }
    }
    return;
}
