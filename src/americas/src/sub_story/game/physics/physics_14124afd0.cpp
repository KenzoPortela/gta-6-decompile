#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14124afd0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/text/text_140f1d700.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_144f99480.h"

uint64_t class_1463d8210::vf16(uint8_t a2, uint32_t a3)
{
    return ((uint64_t)(sub_14124b1e0(((struct s_140f1e6a0_32 *)(sub_140c05790(((struct s_14026bba0_0 *)(this)), a2, a3))))));
}

uint64_t sub_14124aff0(struct s_14124aff0_0 *a1, uint8_t a2, uint32_t a3)
{
    struct s_14124b4d0_0 *v1;

    v1 = (struct s_14124b4d0_0 *)sub_140c05790(((struct s_14026bba0_0 *)(a1)), a2, a3);
    return ((uint64_t)(sub_14124b4d0(v1, a1->f0x30_32)));
}

uint64_t class_1463d7d00::vf16(uint8_t a2, uint32_t a3)
{
    uint32_t v1;

    v1 = this->f0x30_32;
    return ((uint64_t)(sub_14124b030(((struct s_140f1e6a0_32 *)(sub_140c05790(((struct s_14026bba0_0 *)(this)), a2, a3))), v1)));
}

struct class_1463d7988 *sub_14124b030(struct s_14124b030_0 *a1, uint32_t a2)
{
    struct class_1463d7988 *v1;
    void *v2;
    v256_t v3, v6;
    uint128_t v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint8_t local_58[16];

    v1 = (struct class_1463d7988 *)sub_144f97130(48);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463d7988_vtbl *)((void *)&g_1463d7988));
    }
    if (a1 == NULL) {
        v2 = ((char *)((void *)v1)) + 16;
        if (a2 != 4) {
            v3 = *(v256_u *)&g_1480115c0;
            v4 = trunc128_256(v3);
            v5 = extract128_256(v3, 128);
        } else {
            v6 = *(v256_u *)&g_1480115f0;
            v4 = trunc128_256(v6);
            v5 = extract128_256(v6, 128);
        }
        *(v256_u *)v2 = concat256_128(v5, v4);
    } else {
        if ((uint8_t)sub_144f99480(((struct s_140a310b0_32 *)(a1->f0x20_64)), 0x6f50198b, &local_70, 1) != 0) {
            VCALL(a1, 34)(a1, local_70, local_58, local_68);
            v7 = *(uint32_u *)local_58;
            v8 = v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v9 = insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < 3.4028235e38f), 0, 32) & v7;
            *(uint128_t *)(((char *)((void *)v1)) + 16) = v_shuffle32x4(v9, v9, -1, -1, 4, -1);
            v10 = *(uint32_u *)local_68;
            v11 = v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v12 = insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) < 3.4028235e38f), 0, 32) & v10;
            v13 = v_shuffle32x4(v12, v12, -1, -1, 4, -1);
        } else {
            if ((uint8_t)sub_144f99480(((struct s_140a310b0_32 *)(a1->f0x20_64)), 0x77dd4010, &local_70, 6) == 0) {
                *(v256_u *)(((char *)((void *)v1)) + 16) = v256(0, 0, 0, 0);
                return v1;
            }
            if ((uint8_t)sub_144f99480(((struct s_140a310b0_32 *)(a1->f0x20_64)), 0x77dd4010, &local_6c, 6) == 0) {
                v14 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                v15 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            } else {
                VCALL(a1, 33)(a1, local_6c, local_58, local_68);
                v14 = *(uint128_t *)local_58;
                v15 = *(uint128_t *)local_68;
            }
            *(uint128_t *)(((char *)((void *)v1)) + 16) = v_fmin_x86_32x4(v_fmax_x86_32x4(v14, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
            v13 = v_fmin_x86_32x4(v_fmax_x86_32x4(v15, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
        }
        *(uint128_t *)(((char *)((void *)v1)) + 32) = v13;
    }
    return v1;
}

struct class_1463d7978 *sub_14124b1e0(struct s_14124b1e0_0 *a1)
{
    struct class_1463d7978 *v1;
    v256_t v2, v3;
    float v4, v6, v11, v13;
    uint128_t v5, v7, v8, v9, v10, v12, v14, v15, v16, v17;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint8_t local_58[16];

    v1 = (struct class_1463d7978 *)sub_144f97130(96);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463d7978_vtbl *)((void *)&g_1463d7978));
    }
    if (a1 == NULL) {
        v2 = *(v256_u *)&g_148011580;
        v3 = *(v256_u *)&g_148011560;
        v1->f0x50_64 = *(uint64_u *)&g_1480115a0;
        *(v256_u *)(((char *)((void *)v1)) + 48) = v2;
        *(v256_u *)(((char *)((void *)v1)) + 16) = v3;
    } else {
        if ((uint8_t)sub_144f99480(((struct s_140a310b0_32 *)(a1->f0x20_64)), 0xc96a6feb, &local_70, 7) != 0) {
            VCALL(a1, 33)(a1, local_70, local_58, local_68);
            v4 = *(float_u *)&local_58[12];
            v5 = insert128(0xff7fffff, (uint32_t)-(int32_t)(-3.4028235e38f < v4), 0, 32) & (uint128_t)as_u32(v4);
            v6 = *(float_u *)&local_68[12];
            v7 = v_shuffle32x4(v5, v5, -1, 4, -1, -1);
            v8 = v_shuffle32x4(v7, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < 3.4028235e38f), (uint128_t)as_u32(v6), 0x3ecccccd), -1, 4, -1, -1);
        } else {
            v7 = 0x3ecccccd00000000;
            v8 = 0x3ecccccd00000000;
        }
        *(uint128_t *)(((char *)((void *)v1)) + 16) = v7;
        *(uint128_t *)(((char *)((void *)v1)) + 32) = v8;
        if ((uint8_t)sub_144f99480(((struct s_140a310b0_32 *)(a1->f0x20_64)), 0xe8a6fff9, &local_70, 1) == 0) {
            if ((uint8_t)sub_144f99480(((struct s_140a310b0_32 *)(a1->f0x20_64)), 0x4e920047, &local_70, 1) == 0) {
                v1->f0x50_64 = 0x4140000000000000;
                goto L_b8;
            }
        }
        VCALL(a1, 34)(a1, local_70, local_58, local_68);
        v9 = *(uint32_u *)local_58;
        v10 = *(uint32_u *)local_68;
        v1->f0x50_64 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v10, 0, 4, 2, 3), v_shuffle32x4(v9, 0x7f7fffff00000000, 0, 5, 6, 7)), v_shuffle32x4(v9, v10, 0, 4, 2, 3), 0x4140000000000000);
    L_b8:
        if ((uint8_t)sub_144f99480(((struct s_140a310b0_32 *)(a1->f0x20_64)), 0x6f50198b, &local_70, 1) != 0) {
            VCALL(a1, 34)(a1, local_70, local_58, local_68);
            v11 = *(float_u *)local_58;
            v12 = insert128(0xff7fffff, (uint32_t)-(int32_t)(-3.4028235e38f < v11), 0, 32) & (uint128_t)as_u32(v11);
            *(uint128_t *)(((char *)((void *)v1)) + 48) = v_shuffle32x4(v12, v12, -1, -1, 4, -1);
            v13 = *(float_u *)local_68;
            v14 = (uint128_t)(uint32_t)-(int32_t)(v13 < 3.4028235e38f) & (uint128_t)as_u32(v13);
            v15 = v_shuffle32x4(v14, v14, -1, -1, 4, -1);
        } else {
            if ((uint8_t)sub_144f99480(((struct s_140a310b0_32 *)(a1->f0x20_64)), 0x77dd4010, &local_70, 6) == 0) {
                *(v256_u *)(((char *)((void *)v1)) + 48) = v256(0, 0, 0, 0);
                return v1;
            }
            if ((uint8_t)sub_144f99480(((struct s_140a310b0_32 *)(a1->f0x20_64)), 0x77dd4010, &local_6c, 6) == 0) {
                v16 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                v17 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            } else {
                VCALL(a1, 33)(a1, local_6c, local_58, local_68);
                v16 = *(uint128_t *)local_58;
                v17 = *(uint128_t *)local_68;
            }
            *(uint128_t *)(((char *)((void *)v1)) + 48) = v_fmin_x86_32x4(v_fmax_x86_32x4(v16, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
            v15 = v_fmin_x86_32x4(v_fmax_x86_32x4(v17, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
        }
        *(uint128_t *)(((char *)((void *)v1)) + 64) = v15;
    }
    return v1;
}

struct class_1463d7998 *sub_14124b4d0(struct s_14124b4d0_0 *a1, uint32_t a2)
{
    struct class_1463d7998 *v1;
    uint64_t v2, v17;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v34, v35;
    uint32_t v15;
    void *v32;
    v256_t v33, v36;
    uint32_t local_bc;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint32_t local_8c;

    v1 = (struct class_1463d7998 *)sub_144f97130(64);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463d7998_vtbl *)((void *)&g_1463d7998));
    }
    if (a1 != NULL) {
        v1->f0x8_8 = (uint8_t)sub_144f99480(((struct s_140a310b0_32 *)(a1->f0x20_64)), 0x921f8eef, &local_bc, 6);
        if ((uint8_t)sub_144f99480(((struct s_140a310b0_32 *)(a1->f0x20_64)), 0xd9a51646, &local_bc, 7) == 0) {
            v2 = 0x3ecccccd3ecccccd;
        } else {
            VCALL(a1, 33)(a1, local_bc, local_a8, local_b8);
            v3 = *(uint64_u *)local_a8;
            v4 = *(uint32_u *)&local_a8[8];
            v5 = *(uint32_u *)&local_b8[8];
            *(uint64_u *)local_a8 = v_select32x4(v_fcmp_olt32x4(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)), v3, v_shuffle32x4(v4, v4, 0, 0, 0, 0));
            v6 = *(uint64_u *)local_b8;
            v7 = *(uint128_t *)local_a8;
            *(uint64_u *)local_b8 = v_select32x4(v_fcmp_olt32x4(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)), v6, v_shuffle32x4(v5, v5, 0, 0, 0, 0));
            v8 = v_fcmp_olt32x4(u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v7) & v7;
            v9 = *(uint128_t *)local_b8;
            *(uint128_t *)local_a8 = v8;
            v10 = v_fcmp_olt32x4(u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v9) & v9;
            *(uint128_t *)local_b8 = v10;
            if (a2 == 0x4000) {
                v11 = v_shuffle32x4(v8, v8, 2, 3, 4, 5);
                v12 = v_shuffle32x4(v10, v10, 2, 3, 4, 5);
                v13 = v_shuffle32x4(v8, v8, 1, 1, 7, 7);
                v14 = v_shuffle32x4(v10, v10, 1, 1, 7, 7);
                if (3.4028235e38f > as_f32((uint32_t)v8 & 0x7fffffff)) {
                    if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0x7f7fffff) & (uint32_t)v_fcmp_olt32x4(v11, v8)) & 1) == 0) {
                        v11 = v8;
                    }
                    *(uint32_u *)&local_a8[8] = v11;
                }
                if (3.4028235e38f > as_f32((uint32_t)v10 & 0x7fffffff)) {
                    if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0x7f7fffff) & (uint32_t)v_fcmp_olt32x4(v10, v12)) & 1) == 0) {
                        v12 = v10;
                    }
                    *(uint32_u *)&local_b8[8] = v12;
                }
                if (3.4028235e38f > as_f32((uint32_t)v13 & 0x7fffffff)) {
                    if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v11, v13) & (uint32_t)v_fcmp_olt32x4(v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0x7f7fffff)) & 1) != 0) {
                        v15 = v11;
                    } else {
                        v15 = v13;
                    }
                    *(uint32_u *)&local_a8[8] = v15;
                }
                if (3.4028235e38f > as_f32((uint32_t)v14 & 0x7fffffff)) {
                    if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0x7f7fffff) & (uint32_t)v_fcmp_olt32x4(v14, v12)) & 1) == 0) {
                        v12 = v14;
                    }
                    *(uint32_u *)&local_b8[8] = v12;
                }
                v8 = *(uint128_t *)local_a8;
                v10 = *(uint128_t *)local_b8;
            }
            v2 = v_shuffle32x4(v8 & v_fcmp_olt32x4(v8, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)), v_fcmp_olt32x4(v10, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)) & v10, 2, 6, 3, 7);
        }
        v1->f0x30_64 = v2;
        if ((uint8_t)sub_144f99480(((struct s_140a310b0_32 *)(a1->f0x20_64)), 0xd4907132, &local_bc, 1) != 0) {
            VCALL(a1, 34)(a1, local_bc, local_a8, local_b8);
            v16 = v_shuffle32x4((uint128_t)*(uint32_u *)local_a8, (uint128_t)*(uint32_u *)local_b8, 0, 4, 2, 3);
            v17 = v_select32x4(v_fcmp_olt32x4(v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)), v16, 0x4140000000000000);
        } else {
            v17 = 0x7f80000000000000;
        }
        v1->f0x38_64 = v17;
        if ((uint8_t)sub_144f99480(((struct s_140a310b0_32 *)(a1->f0x20_64)), 0x6f50198b, &local_bc, 1) == 0) {
            if ((uint8_t)sub_144f99480(((struct s_140a310b0_32 *)(a1->f0x20_64)), 0x77dd4010, &local_bc, 6) != 0) {
                if ((uint8_t)sub_144f99480(((struct s_140a310b0_32 *)(a1->f0x20_64)), 0x77dd4010, &local_8c, 6) == 0) {
                    v18 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                    v19 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                } else {
                    VCALL(a1, 33)(a1, local_8c, local_a8, local_b8);
                    v18 = *(uint128_t *)local_a8;
                    v19 = *(uint128_t *)local_b8;
                }
                *(uint128_t *)(((char *)((void *)v1)) + 16) = v_fmin_x86_32x4(v_fmax_x86_32x4(v18, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
                v20 = v_fmin_x86_32x4(v_fmax_x86_32x4(v19, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
                *(uint128_t *)(((char *)((void *)v1)) + 32) = v20;
                return v1;
            }
            if (a2 == 0x4000) {
                if ((uint8_t)sub_144f99480(((struct s_140a310b0_32 *)(a1->f0x20_64)), 0x993496a8, &local_bc, 1) != 0) {
                    VCALL(a1, 34)(a1, local_bc, local_a8, local_b8);
                    v21 = *(uint32_u *)local_b8;
                    v22 = *(uint32_u *)local_a8;
                    v23 = v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v24 = insert128(v23, (uint32_t)-(int32_t)(as_f32((uint32_t)v23) < 3.4028235e38f), 0, 32) & (v21 ^ u128(0x8000000080000000, 0x8000000080000000));
                    *(uint128_t *)(((char *)((void *)v1)) + 16) = v_shuffle32x4(v24, v24, -1, -1, 4, -1);
                    v25 = v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v26 = insert128(v25, (uint32_t)-(int32_t)(as_f32((uint32_t)v25) < 3.4028235e38f), 0, 32) & (v22 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v20 = v_shuffle32x4(v26, v26, -1, -1, 4, -1);
                    *(uint128_t *)(((char *)((void *)v1)) + 32) = v20;
                    return v1;
                }
            }
            *(v256_u *)(((char *)((void *)v1)) + 16) = v256(0, 0, 0, 0);
            return v1;
        }
        VCALL(a1, 34)(a1, local_bc, local_a8, local_b8);
        v27 = *(uint32_u *)local_a8;
        v28 = v27 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v29 = insert128(v28, (uint32_t)-(int32_t)(as_f32((uint32_t)v28) < 3.4028235e38f), 0, 32) & v27;
        *(uint128_t *)(((char *)((void *)v1)) + 16) = v_shuffle32x4(v29, v29, -1, -1, 4, -1);
        v30 = *(uint32_u *)local_b8;
        v31 = v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v26 = insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) < 3.4028235e38f), 0, 32) & v30;
        v20 = v_shuffle32x4(v26, v26, -1, -1, 4, -1);
        *(uint128_t *)(((char *)((void *)v1)) + 32) = v20;
        return v1;
    }
    v32 = ((char *)((void *)v1)) + 8;
    if (a2 != 0x4000) {
        *(v256_u *)(((char *)((void *)v1)) + 32) = *(v256_u *)&g_148011630;
        v33 = *(v256_u *)&g_148011618;
        v34 = trunc128_256(v33);
        v35 = extract128_256(v33, 128);
    } else {
        *(v256_u *)(((char *)((void *)v1)) + 32) = *(v256_u *)&g_148011670;
        v36 = *(v256_u *)&g_148011658;
        v34 = trunc128_256(v36);
        v35 = extract128_256(v36, 128);
    }
    *(v256_u *)v32 = concat256_128(v35, v34);
    return v1;
}
