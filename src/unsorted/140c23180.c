#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c23180.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003c30.h"
#include "unsorted/1400042c0.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000a6e0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/140066af0.h"
#include "unsorted/140079270.h"
#include "unsorted/1400f9c40.h"
#include "unsorted/140114a80.h"
#include "unsorted/14011c7b0.h"
#include "unsorted/1401a7920.h"
#include "unsorted/1401f16c0.h"
#include "unsorted/140450d10.h"
#include "unsorted/14048a1e0.h"
#include "unsorted/140551300.h"
#include "unsorted/1405618f0.h"
#include "unsorted/1405eb640.h"
#include "unsorted/140661a20.h"
#include "unsorted/140734620.h"
#include "unsorted/140783510.h"
#include "unsorted/140901c60.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/1409cc560.h"
#include "unsorted/140ba5190.h"
#include "unsorted/140c09eb0.h"
#include "unsorted/140d8f5d0.h"
#include "unsorted/1412a8820.h"
#include "unsorted/1440f19b0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e3f120.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eb9380.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144edcc50.h"
#include "unsorted/144edd090.h"
#include "unsorted/144eea5f0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f20050.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f47310.h"
#include "unsorted/144f99170.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fb70a0.h"
#include "unsorted/144fca250.h"
#include "unsorted/14501bc50.h"
#include "unsorted/14501bda0.h"
#include "unsorted/145033df0.h"
#include "unsorted/14504eed0.h"
#include "unsorted/1450703d0.h"
#include "unsorted/1450718b0.h"
#include "unsorted/145073c10.h"
#include "unsorted/1450a0c20.h"
#include "unsorted/1450a9db0.h"
#include "unsorted/1450e1ce0.h"
#include "unsorted/1451fccf0.h"
#include "unsorted/1452247f0.h"
#include "unsorted/14526e560.h"
#include "unsorted/1452a2430.h"
#include "unsorted/1452a2530.h"
#include "unsorted/1452a2590.h"
#include "unsorted/1452a2f40.h"
#include "unsorted/1452a3bb0.h"
#include "unsorted/1452fec40.h"
#include "unsorted/1452feca0.h"
#include "unsorted/145305050.h"
#include "unsorted/145338810.h"
#include "unsorted/1453d54a0.h"
#include "unsorted/145454950.h"

void sub_140c23180(struct s_140c231b0_0 *a1)
{
    sub_140c231b0(a1);
    sub_140c23f20(a1);
    sub_140c237a0(a1); return;
}

void sub_140c231b0(struct s_140c231b0_0 *a1)
{
    struct s_140c231b0_32 *v1, *v3;
    struct s_140c231b0_33 *v2;
    struct s_145454950_0 *v4;
    uint32_t v5, v8, v11, v12, v26, v29, v30, v33, v34;
    void *v6, *v7, *v13, *v25, *v35;
    uint64_t v9, v27, v31;
    struct s_140c231b0_34 *v10;
    uint128_t v14, v17, v21, v22, v23;
    struct s_140c231b0_35 *v15;
    int32_t v16;
    float v18, v19, v20;
    uint8_t v24;
    struct s_140c231b0_36 *v28;
    struct s_140c231b0_37 *v32;
    struct s_145224ba0_1 *v36;
    uint64_t local_4e0;
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint8_t local_4a0[24];
    uint128_t local_488;
    uint8_t local_478[148];
    uint8_t local_2f0[24];
    uint8_t local_2d8[392];
    uint8_t local_150[216];

    v1 = (struct s_140c231b0_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140c231b0_33 *)sub_140c23580(v1->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)sub_140c235a0(a1->f0x8_64, v2) == 0), 1)) {
        return;
    }
    v3 = (struct s_140c231b0_32 *)a1->f0x8_64;
    v4 = (struct s_145454950_0 *)sub_144f20050(v3->f0x9c_32);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return;
    }
    local_488 = *(uint128_t *)((void *)v3 + 112);
    sub_144dc3790(&local_488, &local_4b8);
    v5 = v2->f0x0_32;
    sub_145454950(v4, local_4a0);
    v6 = *(ptr_u *)&local_4a0[8];
    v7 = *(ptr_u *)&local_4a0[16];
    if (v6 == v7) {
        return;
    }
    do {
        v8 = *(uint32_u *)v6;
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 == 0x1ffff) goto continue_140c232bd;
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
        if (v10 == NULL) goto continue_140c232bd;
        v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
        if (((v11 >> 17) & 0x3ff) != v8 >> 22) goto continue_140c232bd;
        v12 = v10->f0x30_32;
        if ((v11 & v12) != v12) goto continue_140c232bd;
        v13 = (void *)v10->f0x0_64;
        if (v13 == NULL) goto continue_140c232bd;
        *(ptr_u *)local_4a0 = v6;
        v14 = local_4b8;
        local_4e0 = 0;
        v15 = v13 + (uint32_t)v9 * v10->f0x8_32;
        v16 = v5 != 0 ? v5 : 0x7fffffff;
        for (;;) {
            if (v15->f0x30_8 == 3) {
                local_4d8 = *(uint128_t *)((void *)v15 + 112);
                sub_144dc3790(&local_4d8, &local_4c8);
                v17 = v_fsub32x4(v14, local_4c8);
                v18 = v2->f0xc_f32;
                v19 = v2->f0x10_f32;
                v20 = v19 * v19;
                v21 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v24 = v_fcmp_olt32x4(0, (uint128_t)as_u32(v18)) & v_fcmp_olt32x4(v23, (uint128_t)as_u32(v18 * v18));
                if (!(v20 > as_f32((uint32_t)v23)) && (v24 & 1) == 0) break;
                if ((v24 & 1) != 0) {
                    if (v16 < 1) {
                        return;
                    }
                    v16 = v16 - 1;
                }
                if (v20 > as_f32((uint32_t)v23) && local_4e0 == 0) {
                    local_4e0 = (uint8_t)sub_1440f19b0(a1->f0x8_64, v15, v2) == 0 ? 0 : (uint64_t)v15;
                }
            }
            v25 = v6;
            v6 = v6 + 4;
            for (;;) {
                if (v6 == v7) goto break_b39;
                v26 = *(uint32_u *)v6;
                v27 = (uint64_t)v26 & 0x1ffff;
                if (__builtin_expect(!!(v27 != 0x1ffff), 0)) {
                    v28 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3));
                    if (v28 != NULL) {
                        v29 = *(uint32_u *)(v28->f0x28_64 + (v27 << 2));
                        if (((v29 >> 17) & 0x3ff) == v26 >> 22) {
                            v30 = v28->f0x30_32;
                            if ((v29 & v30) != v30) {
                                v31 = 0;
                                goto continue_b27;
                            }
                            v31 = v28->f0x8_32 * (uint32_t)v27 + v28->f0x0_64;
                            goto continue_b27;
                        }
                    }
                }
                v31 = 0;
            continue_b27:
                v25 = v25 + 4;
                if (v31 == 0) {
                    v6 = v6 + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v27 == 0x1ffff) break;
            v32 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3));
            if (v32 == NULL) {
                v6 = v25;
                break;
            }
            v33 = *(uint32_u *)(v32->f0x28_64 + (v27 << 2));
            if (((v33 >> 17) & 0x3ff) != v26 >> 22 || (v34 = v32->f0x30_32, (v33 & v34) != v34)) {
                v6 = v25;
                break;
            }
            v35 = (void *)v32->f0x0_64;
            if (v35 == NULL) {
                v6 = v25;
                break;
            }
            v15 = v35 + v32->f0x8_32 * (uint32_t)v27;
        }
    break_b39:
        *(ptr_u *)local_4a0 = v6;
        if (__builtin_expect(!!(v16 < 0 || local_4e0 == 0), 1)) {
            return;
        }
        sub_1452a2590(local_478);
        v36 = (struct s_145224ba0_1 *)local_4e0;
        *(uint32_u *)&local_478[144] = v2->f0x18_32;
        sub_145224ba0(local_478, v36, 0);
        sub_140908a10(local_2d8, 0, 16, f32_to_i64_trunc(v2->f0x14_f32 * 1000.0f), local_478, 1, 0);
        sub_1452a2530(a1->f0x8_64, (void *)a1 + 240, local_2d8, 1);
        sub_1452a2430(local_150);
        sub_1452a2430(local_2f0);
        return;
    continue_140c232bd:
        v6 = v6 + 4;
    } while (v6 != v7);
    return;
}

uint64_t sub_140c23580(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_140c0a2a0(a1);
    return sub_140c23680((uint32_t)v1);
}

int32_t sub_140c235a0(struct s_140c235a0_0 *a1, struct s_140c235a0_1 *a2)
{
    uint32_t v1, v4;
    struct s_140c235a0_32 *v2;
    uint64_t v3;
    struct s_140c235a0_33 *v5;

    if (a2 == NULL) {
        return 0;
    }
    if (a2->f0x18_32 == 0) {
        return 0;
    }
    if (!(a2->f0x4_f32 > 0.0f) || !(a2->f0x14_f32 > 0.0f)) {
        return 0;
    }
    if (!(a2->f0x10_f32 > 0.0f)) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_140c235a0_32 *)sub_144f99170(v1);
    if (__builtin_expect(!!(v2 == NULL || v2->f0x1864_32 >= 17), 1)) {
        return 0;
    }
    v3 = sub_144ef6280(v1);
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 134) & 0x20) != 0 || (*(uint8_t *)(v3 + 274) & 0x20) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144eb9ab0(sub_145073c10()) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144edd090(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1) != 0) {
        return 0;
    }
    v4 = a1->f0x9c_32;
    if ((uint8_t)sub_144f47310(v4, 0) != 0) {
        return 0;
    }
    v5 = (struct s_140c235a0_33 *)sub_144e23bb0(v4);
    if (__builtin_expect(!!(v5 == NULL || (v5->f0x10_8 & 1) == 0), 0)) {
        return 1;
    }
    return 0;
}

uint64_t sub_140c23680(uint32_t a1)
{
    uint64_t v1;
    struct s_140c23680_32 *v2;
    int32_t v3, v4, v6, v7, v8, v10, v11, v14, v15, v16, v18;
    void *v5, *v12;
    uint128_t v9, v13;
    bool v17;

    if ((uint8_t)sub_14526e560() == 0) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_147c32a30;
        v3 = v2->f0x1e0_32;
        if (__builtin_expect(!!(v3 == 0), 1)) {
            v4 = 0xffffffff;
            v5 = (void *)v2->f0x1e8_64;
        } else {
            v6 = a1 * 0x85ebca6b;
            v5 = (void *)v2->f0x1e8_64;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v9 = (uint8_t)v8 & 0x7f;
            v10 = v8 >> 7;
            for (;;) {
                v11 = v10 & (v3 - 1);
                v12 = v5 + (uint64_t)v11 * 528;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(v12 + 16 + (v16 << 5)) == a1) {
                            v4 = v16 | (v11 << 4);
                            v17 = v4 == -1;
                            return v17 ? 0 : (v17 ? 0 : ((v4 & 0xf) << 5) + ((uint64_t)(v4 >> 4) * 528 + (uint64_t)v5) + 16) + 4;
                        }
                        v18 = (v15 - 1) & v15;
                        v15 = v18;
                    } while (v15 != 0);
                }
                if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                    v4 = 0xffffffff;
                    break;
                }
                v10 = v11 + 1;
            }
        }
        v17 = v4 == -1;
        v1 = v17 ? 0 : (v17 ? 0 : ((v4 & 0xf) << 5) + ((uint64_t)(v4 >> 4) * 528 + (uint64_t)v5) + 16) + 4;
    }
    return v1;
}

uint64_t sub_140c237a0(struct s_140c237a0_0 *a1)
{
    uint32_t v1, v5, v7, v8, v17, v22, v35, v36, v41, v42, v47, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v61, v65, v66;
    struct s_140c237a0_33 *v2;
    struct s_140c237a0_34 *v3;
    struct s_140c237a0_35 *v4;
    struct s_140c237a0_37 *v6;
    struct s_145224ba0_1 *v9;
    void *v10, *v12, *v21, *v30, *v60, *v68, *v69;
    struct s_140c237a0_36 *v11, *v13, *v16;
    uint8_t v14, v19, v23;
    bool v15, v43;
    uint64_t v18, v20, v26, v31, v32, v37, v40, v44, v46, v48, v62, v63, v67, v70;
    struct s_140c237a0_38 *v24;
    struct s_140ba58a0_0 *v25;
    float v27, v28, v33, v34;
    struct s_140c237a0_41 *v29;
    struct s_140c237a0_39 *v38, *v64;
    int32_t v39;
    struct s_140c237a0_40 *v45;
    uint8_t local_4a5;
    uint32_t local_4a4;
    uint64_t local_4a0;
    uint64_t local_498;
    uint64_t local_490;
    uint8_t local_488[12];
    uint8_t local_448[148];
    uint8_t local_2a8[616];

    v1 = *(uint32_u *)(a1->f0x8_64 + 156);
    v2 = (struct s_140c237a0_33 *)sub_144f99170(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return (uint64_t)v2;
    }
    v3 = (struct s_140c237a0_34 *)sub_144da6540(v1);
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_140c237a0_35 *)v3->f0x1078_64;
    }
    v5 = v4->f0x140_32;
    if (v5 != 0x1ffff) {
        v6 = *(ptr_u *)&g_14abb6918;
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) {
            v9 = NULL;
        } else if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
            v9 = NULL;
        } else {
            v9 = (struct s_145224ba0_1 *)(v7 * v6->f0x8_32 + v6->f0x0_64);
        }
    } else {
        v9 = NULL;
    }
    v10 = (void *)a1->f0x108_64;
    if (v10 == NULL) {
        v11 = NULL;
    } else {
        v11 = (struct s_140c237a0_36 *)sub_1452a3bb0(v2, *(uint32_u *)v10);
    }
    v12 = (void *)a1->f0x110_64;
    if (v12 != NULL) {
        v13 = (struct s_140c237a0_36 *)sub_1452a3bb0(v2, *(uint32_u *)v12);
        v14 = v11 != NULL;
        v15 = v13 == NULL;
        if ((v15 | v14) == 0) {
            a1->f0x108_64 = (uint64_t)v12;
            a1->f0x110_64 = 0;
            v16 = v13;
            local_4a5 = v13 != NULL;
            v13 = NULL;
            v12 = NULL;
        } else if (v11 == NULL || v15) {
            local_4a5 = v14;
            v16 = v11;
        } else if ((uint8_t)sub_144fb7750(v11->f0x255_8, v11->f0x256_8) == 0) {
            local_4a5 = 1;
            sub_1450703d0(v2, v12, 0);
            a1->f0x110_64 = 0;
            v16 = v11;
            v13 = NULL;
            v12 = NULL;
        } else {
            local_4a5 = 1;
            v16 = v11;
        }
    } else {
        v16 = v11;
        local_4a5 = v11 != NULL;
        v13 = NULL;
        v12 = NULL;
    }
    v17 = *(uint32_u *)sub_140c23ef0(a1);
    v18 = sub_1452a3bb0(v2, v17);
    if (__builtin_expect(!!(v9 == NULL), 1)) {
        v19 = v4->f0x144_8;
        if (v19 != 1) {
            if (__builtin_expect(!!(v19 > 6), 0)) {
                return v19;
            }
            v20 = *(int32_u *)(g_146764d38 + ((uint64_t)v19 << 2)) + (uint64_t)g_146764d38;
            switch ((uint64_t)v19) {
            case 0: case 3:
                sub_1450703d0(v2, (void *)a1 + 280, 500);
                v21 = (void *)a1 + 284;
                return sub_1450703d0(v2, v21, 500);
            case 1: case 2:
                return v20;
            case 4: case 6:
                a1->f0x120_32 = 0;
                *(uint128_u *)&a1->f0x108_64 = 0;
                sub_1450703d0(v2, (void *)a1 + 280, 0);
                v21 = (void *)a1 + 284;
                return sub_1450703d0(v2, v21, 0);
            case 5:
                break;
            default:
                __unreachable();
            }
        }
        a1->f0x120_32 = 0;
        sub_1450703d0(v2, (void *)a1 + 280, 500);
        v21 = (void *)a1 + 284;
        return sub_1450703d0(v2, v21, 500);
    }
    v22 = *(uint32_u *)&g_14abbef40;
    local_4a0 = v18;
    local_498 = (uint64_t)v16;
    local_490 = (uint64_t)&a1->f0x108_64;
    local_4a4 = v22;
    if (v18 == 0) {
        if (v4->f0x146_8 != 0) {
            v23 = 1;
        } else {
            v23 = (uint8_t)sub_144e3f250(a1->f0x120_32, v22);
        }
    } else {
        v23 = 0;
    }
    v24 = (struct s_140c237a0_38 *)sub_140734620();
    v25 = (struct s_140ba58a0_0 *)sub_140ba58a0(local_488, (void *)v24 + 40);
    if (__builtin_expect(!!(v23 != 0), 0)) {
        v26 = *(uint64_u *)&g_146df5b88;
        v27 = v24->f0x60_f32;
        v28 = v24->f0xc_f32;
        v29 = (struct s_140c237a0_41 *)local_498;
        v30 = (void *)local_490;
        v31 = (uint64_t)(uint32_t)v26 * 0x5cdcfaa7 + (v26 >> 32);
        v32 = (uint64_t)(uint32_t)v31 * 0x5cdcfaa7 + (v31 >> 32);
        v33 = f32_fma((float)(int32_t)((uint32_t)v31 & 0x7fff), (v24->f0x64_f32 - v27) * 3.051851e-5f, v27);
        v34 = v24->f0x8_f32;
        *(uint64_u *)&g_146df5b88 = v32;
        v35 = f32_to_i64_trunc(v33 * 1000.0f);
        v36 = local_4a4 + v35;
        *(uint32_u *)&local_488[8] = v35;
        a1->f0x120_32 = v36 + (uint32_t)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v32 & 0x7fff), (v28 - v34) * 3.051851e-5f, v34) * 1000.0f);
    } else {
        v30 = (void *)local_490;
        if (__builtin_expect(!!(local_4a0 == 0 || v4->f0x145_8 == 0), 1)) {
            return (uint64_t)v25;
        }
        v37 = sub_140c23ef0(a1);
        v38 = (struct s_140c237a0_39 *)local_4a0;
        v39 = *(uint32_u *)v37;
        if (__builtin_expect(!!(v39 >= 0 && v2->f0x18c4_32 == (uint32_t)v39), 0)) {
            v40 = sub_144fb7750(v38->f0x255_8, v38->f0x256_8);
            v38 = (struct s_140c237a0_39 *)local_4a0;
            if ((uint8_t)v40 == 0) {
                v41 = v38->f0x1a0_32;
                v42 = v38->f0x1a4_32;
                v43 = v41 == 0;
                v44 = sub_144dc06d0(v43 ? v41 : v42 + v41, local_4a4);
                v45 = (struct s_140c237a0_40 *)local_4a0;
                if ((uint32_t)v44 > 749) {
                    return v44;
                }
                if (v43) {
                    v46 = 0xffffffff;
                } else {
                    v47 = v45->f0x1a8_32;
                    if (v47 == -1) {
                        v46 = 0xffffffff;
                    } else {
                        v46 = v47 + v41 + v42;
                    }
                }
                v48 = sub_1401a7920(v46, local_4a4);
                if ((uint32_t)v48 < 501) {
                    return v48;
                }
                v38 = (struct s_140c237a0_39 *)local_4a0;
            }
        }
        v49 = v38->f0x1a0_32;
        if (v49 == 0) {
            v50 = local_4a4;
            v29 = (struct s_140c237a0_41 *)local_498;
        } else {
            v51 = v38->f0x1a8_32;
            v29 = (struct s_140c237a0_41 *)local_498;
            if (v51 == -1) {
                v50 = local_4a4;
            } else {
                v52 = v51 + v49 + v38->f0x1a4_32;
                v53 = local_4a4;
                if (v52 > v53) {
                    v54 = v52;
                    v55 = v53;
                    v56 = v54 - v55;
                    *(uint32_u *)&local_488[8] = v56;
                    goto L_b44;
                }
                v50 = 0xffffffff;
            }
        }
        if (__builtin_expect(!!(v50 != -1), 1)) {
            v57 = 0xffffffff;
            v58 = v57 - v50;
            *(uint32_u *)&local_488[8] = v58;
        } else {
            v59 = 0;
            *(uint32_u *)&local_488[8] = v59;
        }
    }
L_b44:
    if (__builtin_expect(!!(local_4a5 != 0), 0)) {
        if (__builtin_expect(!!(v13 != NULL), 0)) {
            if (sub_144dd0bd0(v13->f0x28_32) == (uint64_t)v9) {
                v60 = *(ptr_u *)v30;
                if (v60 != NULL) {
                    sub_1450703d0(v2, v60, 0);
                    v12 = (void *)a1->f0x110_64;
                }
                a1->f0x108_64 = (uint64_t)v12;
                a1->f0x110_64 = 0;
                v2 = (struct s_140c237a0_33 *)sub_1450703d0(v2, (void *)a1 + 244, 0);
                return (uint64_t)v2;
            }
        }
        v61 = v29->f0x28_32;
        v62 = (uint64_t)v61 & 0x1ffff;
        if (v62 == 0x1ffff) {
            v63 = 0;
        } else {
            v64 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v61 >> 17) & 0x1f) << 3));
            if (v64 == NULL) {
                v63 = 0;
            } else {
                v65 = v64->f0x30_32;
                v66 = *(uint32_u *)(v64->f0x28_64 + (v62 << 2));
                v63 = (((v61 >> 22) ^ ((v66 >> 17) & 0x3ff)) | ((v66 & v65) ^ v65)) == 0 ? v64->f0x8_32 * (uint32_t)v62 + v64->f0x0_64 : 0;
            }
        }
        if (v63 == (uint64_t)v9) {
            v2 = (struct s_140c237a0_33 *)sub_1450703d0(v2, (void *)a1 + 244, 0);
            return (uint64_t)v2;
        }
        if (__builtin_expect(!!((uint8_t)sub_144fb7750(v29->f0x255_8, v29->f0x256_8) != 0), 0)) {
            sub_1452a2590(local_448);
            *(uint32_u *)&local_448[144] = 0xebc86776;
            sub_145224ba0(local_448, v9, 0);
            sub_140ba5e90(local_2a8, 1, 81, local_488, local_448, 1, 0);
            v67 = (uint64_t)local_2a8;
            v68 = *(ptr_u *)v30;
        } else {
            sub_1452a2590(local_448);
            *(uint32_u *)&local_448[144] = 0xebc86776;
            sub_145224ba0(local_448, v9, 0);
            sub_140ba5e90(local_2a8, 1, 81, local_488, local_448, 1, 0);
            v69 = (void *)a1->f0x108_64;
            a1->f0x110_64 = (uint64_t)v69;
            v68 = (void *)(*(uint32_u *)v69 == a1->f0x118_32 ? (uint64_t)a1 + 284 : (uint64_t)&a1->f0x118_32);
            a1->f0x108_64 = (uint64_t)v68;
            v67 = (uint64_t)local_2a8;
        }
        sub_1452a2f40(v2, v68, v67);
        v70 = (uint64_t)local_448;
    } else {
        sub_1452a2590(local_448);
        *(uint32_u *)&local_448[144] = 0xebc86776;
        sub_145224ba0(local_448, v9, 0);
        sub_140ba5e90(local_2a8, 1, 81, local_488, local_448, 1, 0);
        sub_1452a2f40(v2, (void *)a1 + 280, local_2a8);
        a1->f0x108_64 = (uint64_t)&a1->f0x118_32;
        a1->f0x110_64 = 0;
        v67 = (uint64_t)local_2a8;
        v70 = (uint64_t)local_448;
    }
    sub_1452a2430(v67 + 392);
    sub_1452a2430(v70 + 392);
    v2 = (struct s_140c237a0_33 *)sub_1450703d0(v2, (void *)a1 + 244, 0);
    return (uint64_t)v2;
}

void *sub_140c23ef0(struct s_140c23ef0_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x108_64;
    v2 = a1->f0x110_64;
    return (void *)(v2 != 0 ? v2 : (v1 != 0 ? v1 : (uint64_t)a1 + 280));
}

uint64_t sub_140c23f20(struct s_140c23f20_0 *a1)
{
    struct s_140c23f20_32 *v1, *v4, *v19, *v54, *v80, *v97;
    struct s_1450703d0_0 *v2;
    uint64_t v3, v7, v11, v12, v13, v23, v24, v26, v27, v33, v53, v57, v63, v79, v81, v89, v93, v96;
    int8_t v5, v8, v10, v14, v17, v25, v35, v36, v37, v52, v56, v58, v77, v82, v85, v87, v90, v91;
    struct s_140079270_0 *v6;
    uint16_t v9;
    uint32_t v15, v20, v31, v45, v55, v67, v75;
    uint128_t v16, v18, v28, v29, v30, v39, v40, v42, v43, v46, v49, v51, v60, v61, v64, v65, v68, v71,
        v76, v78, v98, v99, v100, v101, v102, v103, v104, v105;
    struct s_140c23f20_34 *v21;
    struct s_140079270_0 *v22;
    struct s_140c23f20_35 *v32;
    float v34, v41, v47, v48, v50, v62, v69, v70, v72, v73, v74;
    struct s_140c23f20_41 *v38;
    struct s_140c23f20_42 *v44;
    struct s_140c23f20_38 *v59;
    struct s_140c23f20_39 *v66;
    struct s_140c23f20_40 *v83;
    struct s_140c23f20_43 *v84;
    struct s_1450703d0_0 *v86;
    void *v88, *v92, *v95;
    bool v94;
    uint8_t local_580[4];
    uint8_t local_579;
    uint8_t local_578[8];
    uint64_t local_570;
    uint8_t local_564[4];
    uint64_t local_560;
    uint8_t local_558[8];
    uint32_t local_54c;
    uint8_t local_548[8];
    uint64_t local_540;
    uint128_t local_538;
    uint64_t local_520;
    uint128_t local_518;
    uint128_t local_508;
    uint128_t local_4f8;
    uint128_t local_4e8;
    uint8_t local_4d8[16];
    uint8_t local_4c8[148];
    uint8_t local_340[14];
    uint8_t local_328[16];
    uint8_t local_1a0[216];

    v1 = (struct s_140c23f20_32 *)a1->f0x8_64;
    v2 = (struct s_1450703d0_0 *)sub_144f99170(v1->f0x9c_32);
    v3 = sub_1450718b0(v1, 1);
    v4 = (struct s_140c23f20_32 *)sub_144fca250(sub_145073c10());
    if (v4 == NULL) {
        v5 = 0;
        v4 = v1;
    } else {
        v5 = *(uint64_u *)(sub_145073c10() + 2320) == (uint64_t)v4;
    }
    v6 = (struct s_140079270_0 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x8_64 + 156));
    v7 = sub_140c24cb0(a1);
    if ((uint8_t)v7 == 0) {
        if (v2 != NULL) {
            v7 = sub_140d90500(v2, a1->f0xf4_32);
            if ((uint8_t)v7 != 0) {
                return sub_1450703d0(v2, (void *)a1 + 244, 150);
            }
        }
    } else {
        v8 = v3 == 0;
        if (((v5 ^ 1) | v8) != 0) {
            return (v7 & 0xffffffffffffff00) | v8;
        }
        v9 = *(uint16_u *)(v3 + 0x2b54);
        v10 = *(uint8_t *)(v3 + 0x2b56);
        v11 = v3 + 776;
        v12 = *(uint64_u *)v11;
        v13 = v3 + 0x2a45;
        v14 = *(uint8_t *)v13;
        *(ptr_u *)local_578 = v2;
        sub_14501bda0(v12, v14, &local_520, v9, v10);
        sub_14501bda0(*(uint64_u *)v11, *(uint8_t *)v13, &local_540, *(uint16_u *)(v3 + 0x2b58), *(uint8_t *)(v3 + 0x2b5a));
        v15 = *(uint32_u *)&g_14a9b3f50;
        ((uint64_t (*)(FD_ANYARGS))sub_1453d54a0)(sub_14501bc50(local_520), v15,   &v16);
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v16 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v16)))) {
            v17 = 1;
        } else {
            ((uint64_t (*)(FD_ANYARGS))sub_1453d54a0)(sub_14501bc50(local_540), v15,   &v18);
            v17 = !(1e-6f > f32_max_x86(as_f32((uint32_t)(v18 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v18)));
        }
        v19 = (struct s_140c23f20_32 *)a1->f0x8_64;
        v20 = v19->f0x9c_32;
        v21 = (struct s_140c23f20_34 *)sub_144dd7540(v20);
        if (__builtin_expect(!!(v21 == NULL), 1)) {
            *(uint32_u *)local_580 = ((uint64_t)v21 & 0xffffffffffffff00) | 1;
            local_570 = 0;
            v22 = NULL;
            v23 = 0;
            v24 = 0;
        } else {
            v25 = v21->f0x11_8 & 8;
            *(uint32_u *)local_580 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            if (v25 != 0) {
                v26 = v21->f0x8e8_64;
                local_570 = v26;
                if (v26 != 0) {
                    v22 = (struct s_140079270_0 *)sub_144d9f7c0(*(uint32_u *)(local_570 + 156));
                    *(uint32_u *)local_580 = 0;
                } else {
                    local_570 = 0;
                    v22 = NULL;
                }
            } else {
                local_570 = 0;
                v22 = NULL;
            }
            if (v21->f0x898_64 != 0) {
                ((void (*)(FD_ANYARGS))sub_144e40a00)(sub_144e63d10(v20), local_328,   &v27);
                v28 = *(uint128_t *)local_328;
                v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v19 = (struct s_140c23f20_32 *)a1->f0x8_64;
                v23 = (v27 & 0xffffffffffffff00) | (uint8_t)(0.040000003f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))));
                v24 = ((uint64_t)v20 & 0xffffffffffffff00) | 1;
            } else {
                v23 = 0;
                v24 = 0;
            }
        }
        v31 = v19->f0x9c_32;
        *(uint64_u *)local_558 = v23;
        v32 = (struct s_140c23f20_35 *)sub_144e23bb0(v31);
        if (v32 != NULL) {
            v33 = ((uint64_t)v19 & 0xffffffffffffff00) | (v32->f0x10_8 & 1);
        } else {
            v33 = 0;
        }
        v34 = *(float_u *)&g_14abbef4c;
        v35 = ((uint8_t)v23 ^ 1) & (uint8_t)v24;
        if ((((uint8_t)v24 ^ 1) | *(uint8_t *)local_558) != 1) {
            a1->f0xf8_f32 = v34 + a1->f0xf8_f32;
        } else if ((uint8_t)v33 != 0) {
            a1->f0xf8_f32 = v34 + a1->f0xf8_f32;
        } else {
            if (v22 != NULL) {
                if ((uint8_t)sub_144eea730(v22, 1, 0) == 0) {
                    a1->f0xf8_f32 = v34 + a1->f0xf8_f32;
                    goto L_b21;
                }
            }
            if (v6 == NULL) {
                a1->f0xf8_32 = 0;
            } else if ((uint8_t)sub_144eea730(v6, 1, 0) != 0) {
                a1->f0xf8_32 = 0;
            } else if (v17 == 1) {
                a1->f0xf8_f32 = v34 + a1->f0xf8_f32;
            } else {
                a1->f0xf8_32 = 0;
            }
        }
    L_b21:
        v36 = v6 == NULL;
        v37 = v35 ^ 1;
        local_579 = v37;
        local_54c = v33;
        if (__builtin_expect(!!((v36 | v37) == 0), 0)) {
            v38 = (struct s_140c23f20_41 *)sub_145073c10();
            v39 = v38->f0x20_32;
            v40 = v38->f0x40_32;
            v41 = v38->f0x38_f32;
            v33 = *(uint64_u *)atan2f;
            v42 = ((fn_t)v33)(v37, v38->f0x34_32);
            v43 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v41) ^ 0x80000000), v41) + -1.0f), ((fn_t)v33)(v40, v39), v42);
            v44 = (struct s_140c23f20_42 *)sub_144ecfea0(v6);
            v45 = v44->f0x10_32;
            local_508 = *(uint128_t *)v44;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_508, v45, 1,   &v46);
            v47 = as_f32((uint32_t)v43) - as_f32((uint32_t)v46);
            v48 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v47), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v49 = fmodf(v48 + v47, 6.2831855f);
            v50 = as_f32((uint32_t)v49) - v48;
            v51 = v_select32x4(insert128(v49, (uint32_t)-(int32_t)(v50 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v49, as_u32(v50), 0, 32));
            *(uint32_u *)local_564 = (__clobbered_rax & 0xffffffffffffff00) | (uint8_t)(0.43633232f > f32_max_x86(as_f32((uint32_t)(v51 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v51)));
        } else {
            *(uint32_u *)local_564 = 0;
        }
        v52 = *(uint8_t *)local_580;
        *(uint64_u *)local_548 = v24;
        if (v52 == 0) {
            v53 = sub_140c24af0(local_570);
            v54 = (struct s_140c23f20_32 *)a1->f0x8_64;
        } else {
            v54 = (struct s_140c23f20_32 *)a1->f0x8_64;
            if ((v36 | (uint8_t)v24) != 0) {
                v53 = ((uint64_t)(uint32_t)v24 & 0xffffffffffffff00) | ((uint8_t)v24 & *(uint8_t *)local_558);
            } else {
                v53 = sub_140c24af0(v54);
            }
        }
        *(uint8_t *)local_580 = v53;
        v55 = v54->f0x9c_32;
        if ((*(uint8_t *)(sub_144fa1860(v55) + 3675) & 0x40) != 0) {
            v56 = 1;
        } else {
            v56 = *(uint8_t *)(sub_144e63d10(v55) + 548) >> 7;
        }
        v57 = sub_1450a0e20(v54, 0);
        local_560 = (uint64_t)v6;
        if ((v36 | (uint8_t)v57) != 0) {
            v58 = v57;
        } else {
            v59 = (struct s_140c23f20_38 *)sub_145073c10();
            v60 = v59->f0x20_32;
            v61 = v59->f0x40_32;
            v62 = v59->f0x38_f32;
            v63 = *(uint64_u *)atan2f;
            v64 = ((fn_t)v63)(*(uint128_u *)((void *)v59 + 48) ^ u128(0x8000000080000000, 0x8000000080000000), v59->f0x34_32);
            v65 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v62) ^ 0x80000000), v62) + -1.0f), ((fn_t)v63)(v61, v60), v64);
            v66 = (struct s_140c23f20_39 *)sub_144ecfea0(v6);
            v67 = v66->f0x10_32;
            local_518 = *(uint128_t *)v66;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_518, v67, 1,   &v68);
            v69 = as_f32((uint32_t)v65) - as_f32((uint32_t)v68);
            v70 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v69), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v71 = fmodf(v70 + v69, 6.2831855f);
            v72 = as_f32((uint32_t)v71) - v70;
            v73 = as_f32((uint32_t)v_select32x4(insert128(v71, (uint32_t)-(int32_t)(v72 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v71, as_u32(v72), 0, 32)));
            v58 = !(2.443461f > f32_max_x86(as_f32(as_u32(v73) ^ 0x80000000), v73)) ? (uint32_t)(uint8_t)v57 : 1;
        }
        v74 = a1->f0xf8_f32;
        sub_14501bda0(*(uint64_u *)v11, *(uint8_t *)v13, local_328, *(uint16_u *)(v3 + 0x2a68), *(uint8_t *)(v3 + 0x2a6a));
        v75 = *(uint32_u *)&g_14a9b3f50;
        ((uint64_t (*)(FD_ANYARGS))sub_1453d54a0)(sub_14501bc50(*(uint64_u *)local_328), v75,   &v76);
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v76 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v76)))) {
            a1->f0xfc_f32 = v34 + a1->f0xfc_f32;
            v77 = 1;
        } else {
            sub_14501bda0(*(uint64_u *)v11, *(uint8_t *)v13, local_4c8, *(uint16_u *)(v3 + 0x2a6c), *(uint8_t *)(v3 + 0x2a6e));
            ((uint64_t (*)(FD_ANYARGS))sub_1453d54a0)(sub_14501bc50(*(uint64_u *)local_4c8), v75,   &v78);
            if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v78 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v78)))) {
                a1->f0xfc_f32 = v34 + a1->f0xfc_f32;
                v77 = 1;
            } else {
                a1->f0xfc_32 = 0;
                v77 = 0;
            }
        }
        v79 = sub_144eb9ab0(sub_145073c10());
        v80 = (struct s_140c23f20_32 *)a1->f0x8_64;
        if ((uint8_t)v79 != 0) {
            v81 = sub_144f47310(v80->f0x9c_32, 0);
            v82 = (uint8_t)v81 ^ 1;
        } else {
            v82 = 0;
        }
        v83 = (struct s_140c23f20_40 *)sub_140c24aa0(v80);
        if (v83 != NULL) {
            v84 = (struct s_140c23f20_43 *)v83->f0x60_64;
            if (v84 == NULL) {
                v85 = 0;
            } else {
                v85 = (v84->f0xda_8 & 0x10) >> 4;
            }
        } else {
            v85 = 0;
        }
        sub_1452a2590(local_4c8);
        *(uint32_u *)&local_4c8[144] = 0xb937be80;
        if ((v56 | v82) == 0 && v85 == 0) {
            v86 = *(ptr_u *)local_578;
            v87 = local_54c;
            if (*(uint8_t *)local_564 != 0) {
                if (v86 != NULL) {
                    v88 = (void *)a1 + 244;
                    v89 = 150;
                    sub_1450703d0(v86, v88, v89);
                    a1->f0xfc_32 = 0;
                    v7 = sub_1452a2430(local_340);
                    return v7;
                }
            } else {
                v90 = v35 | v58;
                if ((v87 & v90) == 1) {
                    if (!(a1->f0xfc_f32 >= 0.25f)) {
                        v7 = sub_1452a2430(local_340);
                        return v7;
                    }
                    *(uint32_u *)&local_4c8[144] = 0x2817dc78;
                    *(uint32_u *)local_578 = 2200;
                    goto L_140c24898;
                }
                if ((v90 & v77) == 1) {
                    v91 = *(uint8_t *)local_580 | (v74 > 1.0f);
                    *(uint8_t *)local_580 = v91;
                    if (v91 != 0) {
                        if (v35 != 0) {
                            *(uint32_u *)&local_4c8[144] = 0xf4f2c7a3;
                        }
                        if (a1->f0xfc_f32 >= 0.2f) {
                            if (local_560 == 0) {
                                *(uint32_u *)local_578 = 1200;
                                goto L_140c24898;
                            }
                        } else {
                            v92 = *(ptr_u *)local_578;
                            if (v92 == NULL) {
                                v7 = sub_1452a2430(local_340);
                                return v7;
                            }
                            v93 = sub_140d90500(v92, a1->f0xf4_32);
                            if (local_560 == 0 || (uint8_t)v93 == 0) {
                                if (__builtin_expect(!!((uint8_t)v93 == 0), 1)) {
                                    v7 = sub_1452a2430(local_340);
                                    return v7;
                                }
                                *(uint32_u *)local_578 = 1200;
                                goto L_140c24898;
                            }
                        }
                        *(uint32_u *)local_578 = (uint8_t)sub_144eea730(local_560, 1, 0) != 0 ? (uint32_t)1200 : 300;
                        goto L_140c24898;
                    }
                }
                v94 = v86 == NULL;
                if (!v94 && local_579 == 0) {
                    if (0.0f >= a1->f0xfc_f32) {
                        sub_1450703d0(v86, (void *)a1 + 244, 200);
                        v7 = sub_1452a2430(local_340);
                        return v7;
                    }
                }
                if (v94 || v58 != 0) {
                    v7 = sub_1452a2430(local_340);
                    return v7;
                }
                v95 = (void *)a1 + 244;
                v96 = 500;
                sub_1450703d0(v86, v95, v96);
            }
            a1->f0xfc_32 = 0;
            v7 = sub_1452a2430(local_340);
            return v7;
        }
        *(uint32_u *)local_578 = 300;
        if (*(uint8_t *)local_548 != 0) {
            if (*(uint8_t *)local_558 == 0) {
                *(uint32_u *)&local_4c8[144] = 0x90d0d43f;
            } else {
                *(uint32_u *)&local_4c8[144] = 0x563b884e;
            }
        }
    L_140c24898:
        if (v58 == 0) {
            *(uint32_u *)&local_4c8[144] = 0x2ca37668;
        }
        sub_1451fccf0(local_4d8);
        sub_140566610(&local_538, a1->f0x8_64, local_4d8, 200.0f);
        if (v35 == 0) {
            local_4f8 = local_538;
            sub_145338810(local_4c8, &local_4f8);
        } else {
            v97 = (struct s_140c23f20_32 *)a1->f0x8_64;
            v98 = *(uint128_t *)((void *)v97 + 112);
            v99 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v98, v98, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v100 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v99, v99, 1, 3)), 0x4200000042000000, v_fneg32x4(v98)), local_538);
            v101 = v_shuffle32x4(v_fmul32x4(v100, *(uint128_u *)((void *)v97 + 64)), 0, 0, 1, 2, 7);
            v102 = v_shuffle32x4(v_fmul32x4(v100, *(uint128_u *)((void *)v97 + 80)), 0, 0, 1, 2, 7);
            v103 = v_shuffle32x4(v_fmul32x4(v100, *(uint128_u *)((void *)v97 + 96)), 0, 0, 1, 2, 7);
            v104 = v_fadd32x4(v_shuffle32x4(v103, v102, 0, 2, 4, 6), v_shuffle32x4(v103, v102, 1, 3, 5, 7));
            v105 = v_fadd32x4(v_shuffle32x4(v101, v102, 0, 2, 4, 6), v_shuffle32x4(v101, v102, 1, 3, 5, 7));
            local_4e8 = v_fadd32x4(v_shuffle32x4(v105, v104, 0, 2, 4, 6), v_shuffle32x4(v105, v104, 1, 3, 5, 7));
            sub_14096b6e0(local_4c8, v97, &local_4e8, 0);
        }
        *(uint8_t *)&local_340[13] = *(uint8_t *)&local_340[13] | 1;
        sub_140908a10(local_328, 0, v82 != 0 ? 67 : (v85 != 0 ? (uint32_t)67 : 13), *(uint32_u *)local_578, local_4c8, 1, 0);
        sub_1452a2530(a1->f0x8_64, (void *)a1 + 244, local_328, 1);
        sub_1452a2430(local_1a0);
        v7 = sub_1452a2430(local_340);
    }
    return v7;
}

void *sub_140c24aa0(struct s_140c24aa0_0 *a1)
{
    struct s_140c24aa0_32 *v1;
    struct s_140c24aa0_33 *v2;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = (struct s_140c24aa0_32 *)sub_14504fd60(a1->f0x9c_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_140c24aa0_33 *)v1->f0x70_64;
    if (v2 != NULL && (v2->f0xa9_8 & 2) != 0) {
        return (void *)v2;
    }
    v2 = (struct s_140c24aa0_33 *)v1->f0x78_64;
    if (v2 != NULL && (v2->f0xa9_8 & 2) != 0) {
        return (void *)v2;
    }
    return NULL;
}

int32_t sub_140c24af0(struct s_140c24af0_0 *a1)
{
    uint32_t v1;
    struct s_140c24b40_2 *v2;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140c24b40_2 *)sub_144dd7540(v1);
    return sub_140c24b30(a1, sub_144fa1860(v1), v2);
}

int32_t sub_140c24b30(struct s_140c24b40_0 *a1, struct s_140c24b40_1 *a2, struct s_140c24b40_2 *a3)
{
    return sub_140c24b40(a1, a2, a3);
}

int32_t sub_140c24b40(struct s_140c24b40_0 *a1, struct s_140c24b40_1 *a2, struct s_140c24b40_2 *a3)
{
    struct s_140c24b40_32 *v1;
    struct s_140c24b40_33 *v2;
    uint32_t v3, v6, v9;
    float v4, v11, v12, v14;
    struct s_140c24b40_34 *v5;
    uint128_t v7, v10, v13;
    struct s_140c24b40_35 *v8;
    uint128_t local_68;
    uint128_t local_58;

    if (a3 != NULL && a3->f0x8e8_64 != 0) {
        if ((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0) {
            v1 = (struct s_140c24b40_32 *)a2->f0xe88_64;
            if (__builtin_expect(!!(v1 != NULL && (v1->f0x38_8 & 1) != 0), 0)) {
                return 0;
            }
        }
    }
    v2 = (struct s_140c24b40_33 *)sub_144d9f7c0(a1->f0x9c_32);
    v3 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v2 == NULL || v2->f0xf40_32 == 1), 0)) {
        return v3;
    }
    if ((int8_t)a2->f0xfed_8 > -1) {
        return 0;
    }
    if (!(0.1f > v2->f0xf08_f32)) {
        return 0;
    }
    if ((v2->f0xf44_8 & 0x10) == 0) {
        return v3;
    }
    v4 = v2->f0xf00_f32;
    v5 = (struct s_140c24b40_34 *)sub_144ecfea0(v2);
    v6 = v5->f0x10_32;
    local_58 = *(uint128_t *)v5;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_58, v6, 1,   &v7);
    v8 = (struct s_140c24b40_35 *)sub_145033e90(v2);
    v9 = v8->f0x10_32;
    local_68 = *(uint128_t *)v8;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_68, v9, 1,   &v10);
    v11 = as_f32((uint32_t)v10) - as_f32((uint32_t)v7);
    v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v13 = fmodf(v12 + v11, 6.2831855f);
    v14 = as_f32((uint32_t)v13) - v12;
    if (!(as_f32((uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v13, as_u32(v14), 0, 32))) > v4)) {
        return v3;
    }
    return 0;
}

int8_t sub_140c24cb0(struct s_140c24cb0_0 *a1)
{
    uint32_t v1, v3, v10;
    uint64_t v2, v8, v13;
    struct s_140c24cb0_33 *v4;
    struct s_140c24cb0_34 *v5;
    struct s_140c24cb0_38 *v6;
    struct s_140c24cb0_39 *v7;
    struct s_140c24cb0_32 *v9;
    struct s_140c24cb0_35 *v11;
    struct s_140c24cb0_36 *v12;
    struct s_140c24cb0_37 *v14;
    struct s_1452feca0_0 *v15;

    v1 = *(uint32_u *)(a1->f0x8_64 + 156);
    v2 = sub_144e6ea40(v1);
    if (v2 == 0) {
        v3 = v1;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_140066b50(sub_144e6e9f0(v2), 0x9ab8342c) != 0), 0)) {
            return 0;
        }
        v3 = *(uint32_u *)(a1->f0x8_64 + 156);
    }
    v4 = (struct s_140c24cb0_33 *)sub_144f3a1d0(v3);
    if (__builtin_expect(!!(v4 != NULL), 1)) {
        v5 = (struct s_140c24cb0_34 *)sub_144f3a100(v4, 0, 0);
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            v6 = (struct s_140c24cb0_38 *)v5->f0x10_64;
            v7 = (struct s_140c24cb0_39 *)v5->f0x28_64;
            v8 = sub_1450aae20(v5->f0xc4_32);
            if ((v7 != NULL && v7->f0x4_32 == 9) || (v6 != NULL && ((uint8_t)v8 & (((v6->f0x4_32 - 9) & 0xfffffff7) == 0)) != 0)) {
                return 0;
            }
            if (v4->f0x1879_8 != 0) {
                return 0;
            }
        }
    }
    v9 = (struct s_140c24cb0_32 *)a1->f0x8_64;
    v10 = v9->f0x9c_32;
    v11 = (struct s_140c24cb0_35 *)sub_144dd7540(v10);
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        v12 = (struct s_140c24cb0_36 *)v11->f0x898_64;
        if (v12 != NULL) {
            v13 = sub_1450e1ce0(v12->f0x9c_32, v9, 1, 1, 0);
            if ((uint32_t)v13 != -1) {
                if ((uint8_t)sub_145305050(v12, (uint32_t)v13) != 0) {
                    return 0;
                }
            }
        }
    }
    v14 = (struct s_140c24cb0_37 *)sub_144f3e9a0(v10, 0, 0xffffffff);
    if (__builtin_expect(!!(v14 == NULL), 1)) {
        return 1;
    }
    v15 = (struct s_1452feca0_0 *)v14->f0x1e0_64;
    if ((uint8_t)sub_1452fec40(v14->f0xd0_32, v15, 0) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_1412a8910(v14, 1, 1) == 0), 0)) {
            return 0;
        }
        v15 = (struct s_1452feca0_0 *)v14->f0x1e0_64;
    }
    v14 = (struct s_140c24cb0_37 *)sub_1409cca30(v15, v14->f0x3f0_64);
    if ((uint8_t)(uint64_t)v14 != 0) {
        return 0;
    }
    return 1;
}
