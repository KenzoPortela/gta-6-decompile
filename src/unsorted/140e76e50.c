#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e76e50.h"
#include "unsorted/140007210.h"
#include "unsorted/140007d30.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140051d40.h"
#include "unsorted/1400746e0.h"
#include "unsorted/1400c2400.h"
#include "unsorted/14012c050.h"
#include "unsorted/140193d70.h"
#include "unsorted/1401bd830.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/140bbe0c0.h"
#include "unsorted/144dd13d0.h"
#include "unsorted/144e24560.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/1450efd40.h"

int32_t sub_140e76e50(struct s_140e76e70_0 *a1, struct s_140e76e50_1 *a2)
{
    return sub_140e76e70(a1, a2->f0x8_64, a2->f0x48_64, a2->f0x10_32);
}

int32_t sub_140e76e70(struct s_140e76e70_0 *a1, uint64_t a2, uint64_t a3, float a4)
{
    struct s_140e76e70_32 *r15;
    struct s_140e76e70_33 *r12;
    uint64_t v1, v2, v3, v4, v6, v10, v11, v15, v22, v25, v33;
    void *v5, *v24;
    int16_t v7, v14;
    struct s_140e76e70_36 *v8;
    int16_t v9;
    struct s_140e76e70_38 *v12;
    uint8_t v13, v17, v18, v20, v21, v27, v28;
    float v16, v34;
    uint32_t v19;
    struct s_140e76e70_43 *v23;
    struct s_140e76e70_41 *v26;
    struct s_140e76e70_45 *v29;
    struct s_140e76e70_47 *v30;
    struct s_1400746e0_0 *v31;
    struct s_140e76e70_44 *v32;
    uint128_t v35;
    uint8_t local_85;
    uint32_t local_84;
    uint64_t local_80;

    v1 = a1->f0x8_64;
    if ((uint8_t)sub_1450f0680(v1) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (uint32_t)(uint16_t)a2 << 4;
    v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v3;
    if (*(uint16_u *)(v4 + 8) == (uint16_t)(a2 >> 16)) {
        v5 = *(ptr_u *)v4;
        if (v5 != NULL) {
            if ((uint8_t)VCALL(v5, 22)(v5)   != 0) {
                v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v3;
                if (*(uint16_u *)(v6 + 8) != (uint16_t)(a2 >> 16)) {
                    r15 = NULL;
                } else {
                    r15 = *(ptr_u *)v6;
                }
                v7 = (uint16_t)sub_140193d70(r15, a2, 0);
                if (v7 != 0xffff) {
                    v8 = (struct s_140e76e70_36 *)r15->f0x1a8_64;
                    v9 = *(uint16_u *)(v8->f0x28_64 + ((uint32_t)((uint64_t)v7 * 5) << 4) + 72);
                    if (v9 != -1 && (*(uint8_t *)(v8->f0x20_64 + (int64_t)v9 * 112) & 8) != 0) {
                        v2 = 0;
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                    }
                }
            }
        }
    }
    v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v3;
    if (*(uint16_u *)(v10 + 8) != (uint16_t)(a2 >> 16)) {
        v11 = __clobbered_r8;
    } else {
        v12 = *(ptr_u *)v10;
        if (v12 == NULL) {
            v11 = __clobbered_r8;
        } else {
            r15 = (struct s_140e76e70_32 *)v12->f0xf8_64;
            r12 = *(ptr_u *)(v12->f0x8_64 + 32);
            v13 = ((uint16_t)(a2 >> 32) == 0xfffe) | (r12->f0x10_8 != 6);
            v11 = (__clobbered_r8 & 0xffffffffffffff00) | v13;
            if (v13 == 0) {
                if (r12->f0x88_64 != 0) {
                    v14 = (uint16_t)sub_1403dc2f0(v12, a2 >> 32);
                    if (v14 == 0xffff) {
                        v11 = __clobbered_r8;
                        goto L_b17;
                    }
                    r15 = (struct s_140e76e70_32 *)((uint64_t)r15 & *(uint64_u *)(r12->f0x88_64 + ((uint32_t)v14 << 4)));
                    v11 = __clobbered_r8;
                }
            }
            if (((uint64_t)r15 >> 19) & 1) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
    }
L_b17:
    v15 = v1 & 0xfffffffffffffff0;
    v16 = *(float_u *)(*(uint64_u *)(v15 + 56) + 120);
    v17 = *(uint8_t *)(v15 + 48);
    v18 = 0.0f > v16;
    if (__builtin_expect(!!(v17 != 2), 0)) {
        v19 = (v11 & 0xffffffffffffff00) | (uint8_t)(v17 == 3);
        v20 = v18;
    } else {
        local_85 = v18;
        v21 = *(uint8_t *)(v15 + 250);
        if (v21 > 8) {
            v19 = (uint32_t)sub_144e24560(*(uint64_u *)(v15 + 32), v21);
        } else if (((uint32_t)388 >> ((uint32_t)v21 & 0x1f)) & 1) {
            v19 = (v11 & 0xffffffffffffff00) | 1;
        } else {
            v19 = (uint32_t)sub_144e24560(*(uint64_u *)(v15 + 32), v21);
        }
        r12 = (struct s_140e76e70_33 *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
        v22 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v3;
        if (*(uint16_u *)(v22 + 8) != (uint16_t)(a2 >> 16)) {
            v23 = NULL;
        } else {
            v23 = *(ptr_u *)v22;
            if (v23 != NULL) {
                if (v23->f0x155_8 != 13) {
                    r12 = NULL;
                } else {
                    v24 = (void *)sub_144eb3780(*(uint32_u *)(v15 + 156));
                    if (v24 == NULL) {
                        r12 = NULL;
                        v19 = v19;
                    } else {
                        if ((v23->f0x154_8 & 1) == 0) {
                            v25 = 0;
                        } else {
                            v25 = v23->f0x48_64;
                        }
                        if ((uint8_t)sub_140bbe0c0(v24, v25) != 0) {
                            v2 = 0;
                            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                        }
                        r12 = NULL;
                        v19 = v19;
                    }
                }
            }
        }
        v26 = *(ptr_u *)(v15 + 32);
        if (v26 != NULL) {
            local_85 = v26->f0x400_f32 > v16;
        }
        v27 = v21 - 9;
        if (!(v27 > 2)) {
            v32 = *(ptr_u *)&g_14a9b33c0;
            v20 = local_85;
            v33 = a3 & v32->f0x10_64;
            if (v33 >= v32->f0x18_32) {
                v33 = 0;
            }
            if (__builtin_expect(!!(1e-6f > *(float_u *)(v32->f0x20_64 + v32->f0x1c_32 * v33 + 128)), 0)) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        } else {
            v20 = local_85;
            v28 = (uint8_t)(uint64_t)r12 | (v27 < 254);
            r12 = (struct s_140e76e70_33 *)(((uint64_t)r12 & 0xffffffffffffff00) | v28);
            if (v28 == 0) {
                v29 = (struct s_140e76e70_45 *)v23->f0x48_64;
                if (((v29 == NULL) | ((v23->f0x154_8 & 1) == 0)) == 0 && v29->f0x30_8 == 2) {
                    v30 = *(ptr_u *)(sub_144e25990(v29->f0x9c_32) + 24);
                    v31 = (struct s_1400746e0_0 *)sub_144e25940(v30->f0x170_64, v30->f0x1a0_64);
                    if (v31 != NULL) {
                        local_84 = 0xffffffff;
                        if ((uint8_t)sub_1400746e0(v31, 0x5a323121, &local_84) != 0) {
                            sub_144e25ab0(v30, &local_80, local_84);
                            if ((local_80 & 0xffffffffffff) == (a2 & 0xffffffffffff)) {
                                v2 = 0;
                                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                            }
                            v20 = local_85;
                        }
                        if ((uint8_t)sub_1400746e0(v31, 0x70e8de62, &local_84) != 0) {
                            sub_144e25ab0(v30, &local_80, local_84);
                            if ((local_80 & 0xffffffffffff) == (a2 & 0xffffffffffff)) {
                                v2 = 0;
                                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                            }
                        }
                    }
                    v19 = v19;
                }
            }
        }
    }
    if ((uint8_t)v19 != 0) {
        v34 = 0.0f;
    } else {
        v34 = 4.0f;
    }
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(a1->f0x8_64,   &v35);
    v2 = ((uint64_t)r12 & 0xffffffffffffff00) | ((a4 > as_f32((uint32_t)v35) * v34) | v20);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
