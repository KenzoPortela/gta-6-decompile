#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410c6480.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140006180.h"
#include "unsorted/140007980.h"
#include "unsorted/140008a30.h"
#include "unsorted/140014c60.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140051d40.h"
#include "unsorted/14005feb0.h"
#include "unsorted/1400637d0.h"
#include "unsorted/140064010.h"
#include "unsorted/140090e10.h"
#include "unsorted/140096e60.h"
#include "unsorted/1401013c0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140323580.h"
#include "unsorted/1404f7c50.h"
#include "unsorted/1405780c0.h"
#include "unsorted/1408ad090.h"
#include "unsorted/140968760.h"
#include "unsorted/1409a4d50.h"
#include "unsorted/140f43870.h"
#include "unsorted/1410772d0.h"
#include "unsorted/1417c9360.h"
#include "unsorted/141f81e00.h"
#include "unsorted/141fd73f0.h"
#include "unsorted/141fd7460.h"
#include "unsorted/1422b2820.h"
#include "unsorted/142d70550.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd12a0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144ea72a0.h"
#include "unsorted/144f917a0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145118560.h"
#include "unsorted/145302dc0.h"
#include "unsorted/145311e80.h"
#include "unsorted/145338810.h"
#include "unsorted/145430100.h"
#include "unsorted/1454387b0.h"
#include "unsorted/145456db0.h"
#include "unsorted/145503b80.h"
#include "unsorted/1455060a0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14572ef10.h"

void sub_1410c6480(void)
{
    sub_1410c6490(*(uint64_u *)&g_147c32c28); return;
}

void sub_1410c6490(struct s_1410c64b0_0 *a1)
{
    sub_1410c67d0(a1);
    sub_1410c6530();
    sub_1410c64b0(a1); return;
}

void sub_1410c64b0(struct s_1410c64b0_0 *a1)
{
    uint32_t v1;
    int8_t v2, v3, v6, v7;
    uint64_t v4, v5;

    v1 = a1->f0x1844_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = a1->f0x18e8_8;
    if (__builtin_expect(!!(v1 <= v2), 0)) {
        a1->f0x18e8_8 = 0;
        v3 = 0;
    } else {
        v3 = v2;
    }
    v4 = (uint64_t)a1 + v3 + 6216;
    v5 = sub_1410c65f0(a1, *(uint8_t *)v4);
    v6 = a1->f0x18e8_8;
    if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
        sub_1410c75a0(a1, *(uint8_t *)v4, v6);
        v7 = a1->f0x18e8_8 - 1;
    } else {
        v7 = v6 + 1;
    }
    a1->f0x18e8_8 = v7;
    return;
}

void sub_1410c6530(void)
{
    uint32_t v1, v2, v4, v7, v9;
    uint64_t v3, v5;
    struct s_1410c6530_32 *v6;
    struct s_1410c6530_33 *v8;

    v1 = *(uint32_u *)&g_147c327b4;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = (v3 << 3) + (uint64_t)g_147c327b8;
        v6 = *(ptr_u *)v5;
        v7 = v6->f0x44_32;
        if (v7 == 0 || v7 >= v2) {
            if ((uint8_t)sub_145311e80(v6) != 0) {
                v3 = v3 + 1;
                if (v3 >= v4) break;
                continue;
            }
        }
        v8 = *(ptr_u *)&g_147c327a8;
        sub_1455060a0(v8, v6);
        if (v8->f0x18_64 != 0) {
            sub_140189080(v8, v6);
            v4 = *(uint32_u *)&g_147c327b4;
        }
        v9 = v4 - 1;
        if (v3 != v9) {
            *(uint64_u *)v5 = *(uint64_u *)(g_147c327b8 + ((uint64_t)v9 << 3));
        }
        *(uint32_u *)&g_147c327b4 = v9;
        if (v3 >= v9) break;
        v4 = v9;
    }
    return;
}

int32_t sub_1410c65f0(struct s_1410c65f0_0 *a1, uint8_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    void *v2, *v6, *v7, *v9, *v11, *v14;
    uint128_t v3, v4, v5, v8, v10, v12, v13, v15, v16, v17;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = (void *)a1 + ((uint32_t)((uint64_t)a2 * 3) << 5);
    if (*(uint8_t *)(v2 + 156) != 0) {
        return v1;
    }
    if (__builtin_expect(!!(*(uint16_u *)(v2 + 144) == 0), 0)) {
        sub_144fa06a0(v2 + 80, &local_108);
        sub_140f44240(&local_48);
        v3 = v_fsub32x4(local_108, local_48);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) >= *(float_u *)&g_149dc5c18) {
            return v1;
        }
    }
    if ((uint8_t)sub_145430100(v2 + 64) == 0) {
        return v1;
    }
    v6 = (void *)a1->f0x18f8_64;
    if (v6 != NULL) {
        v7 = *(ptr_u *)&g_14ab56e38;
        if (v7 != NULL) {
            v8 = *(uint128_t *)(v7 + 112);
            local_58 = v8;
            sub_144dc3790(&local_58, &local_108);
            local_68 = v8;
            sub_144dc3790(&local_68, &local_f8);
            v9 = v6 + 144;
            v10 = *(uint128_t *)v9;
            v11 = v6 + 160;
            v12 = local_f8;
            v13 = local_108;
            local_88 = *(uint128_t *)v11;
            local_78 = v10;
            local_98 = v12;
            local_a8 = v13;
            if ((uint8_t)sub_144ea88c0(&local_78, &local_88, &local_98, &local_a8) != 0) {
                v14 = v2 + 80;
                sub_144fa06a0(v14, &local_108);
                sub_144fa06a0(v14, &local_f8);
                v15 = *(uint128_t *)v9;
                v16 = local_f8;
                v17 = local_108;
                local_c8 = *(uint128_t *)v11;
                local_b8 = v15;
                local_d8 = v16;
                local_e8 = v17;
                if ((uint8_t)sub_144ea88c0(&local_b8, &local_c8, &local_d8, &local_e8) == 0) {
                    return v1;
                }
            }
        }
    }
    return 0;
}

void sub_1410c67d0(struct s_1410c67d0_0 *a1)
{
    int8_t v1, v4, v5, v18, v21, v22, v32, v54, v60;
    int32_t v2, v6, v8, v9, v10, v23, v48, v52;
    float v3, v19, v30, v44;
    struct s_1410c67d0_37 *v7;
    uint64_t v11, v12, v13, v17, v24, v38, v39, v40, v41, v49, v50, v53, v56;
    struct s_1410c67d0_34 *v14, *v29, *v33, *v42;
    uint128_t v15, v16, v20, v25, v26, v27, v28, v31, v34, v37, v43, v46, v55, v58, v59;
    struct s_14057c6d0_0 *v35;
    void *v36, *v45;
    struct s_14057c6d0_0 *v47;
    struct s_1410c67d0_33 *v51;
    struct s_1410c67d0_36 *v57;
    uint8_t local_4f8[64];
    uint8_t local_4b8[16];
    uint8_t local_4a8[32];
    uint128_t local_488;
    uint128_t local_478;
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint8_t local_338[32];
    uint128_t local_318;
    uint128_t local_308;
    uint8_t local_2f8[32];
    uint8_t local_2d8[32];
    uint8_t local_2b8[104];

    v1 = a1->f0x0_8;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (uint32_t)v1 - 1;
        if (v2 > 4) {
            return;
        }
        switch ((uint64_t)v2) {
        case 0:
            a1->f0x24_32 = 0;
            a1->f0x0_8 = 2;
            sub_140f44240(local_2b8);
            *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)local_2b8;
            v3 = *(float_u *)&g_149dc5c00;
            *(float_u *)&g_149dc5c18 = v3 * v3;
            break;
        case 1:
            break;
        case 2:
            v4 = a1->f0x18e9_8;
            v5 = 248;
            for (;;) {
                if (__builtin_expect(!!(a1->f0x24_32 <= v4), 1)) {
                    if (a1->f0x18f8_64 == 0) {
                        sub_14572ef10(a1);
                        break;
                    }
                    a1->f0x0_8 = 4;
                    a1->f0x18e9_8 = 0;
                    break;
                }
                v6 = *(uint32_u *)(a1->f0x28_64 + ((uint64_t)v4 << 2));
                if (v6 == 0x1ffff) goto continue_b70;
                v7 = *(ptr_u *)&g_14ab7f648;
                v8 = v6 & 0x1ffff;
                v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                if ((v6 ^ v9) > 0x1ffff) goto continue_b70;
                v10 = v7->f0x30_32;
                if ((v9 & v10) != v10) goto continue_b70;
                v11 = v7->f0x0_64;
                if (v11 == 0) goto continue_b70;
                v12 = v11 + v8 * v7->f0x8_32;
                sub_144f92060(v12, local_2b8);
                local_308 = *(uint128_t *)local_2b8;
                v13 = sub_1410c73c0(a1, &local_308);
                if (__builtin_expect(!!((uint8_t)v13 == 0), 0)) {
                    v14 = (struct s_1410c67d0_34 *)a1->f0x18f8_64;
                    if (v14 != NULL) {
                        v15 = *(uint128_t *)((void *)v14 + 144);
                        v16 = *(uint128_t *)local_2b8;
                        local_378 = *(uint128_t *)((void *)v14 + 160);
                        local_368 = v15;
                        local_388 = v16;
                        local_398 = v16;
                        v17 = sub_144ea88c0(&local_368, &local_378, &local_388, &local_398);
                        if ((uint8_t)v17 == 0) {
                            v4 = a1->f0x18e9_8;
                            goto continue_b70;
                        }
                    }
                    local_318 = *(uint128_t *)local_2b8;
                    sub_1410c7d20(a1, &local_318, v12, 1, 0);
                    v4 = a1->f0x18e9_8;
                } else {
                    v4 = a1->f0x18e9_8;
                }
            continue_b70:
                v18 = v4 + 1;
                a1->f0x18e9_8 = v18;
                if (v5 == 255) break;
                v4 = v18;
                v5 = v5 + 1;
            }
            if (a1->f0x18d0_32 != 0) {
                return;
            }
            sub_14572ef10(a1); return;
        case 3:
            if (a1->f0x18f8_64 == 0) {
                sub_14572ef10(a1); return;
            }
            v19 = as_f32((uint32_t)sub_1410c7230());
            sub_140f44240(local_2b8);
            v20 = *(uint128_t *)local_2b8;
            v21 = a1->f0x18e9_8;
            v22 = 248;
            for (;;) {
                v23 = (uint32_t)sub_1410c7130();
                if ((v23 > 253 ? 254 : v23) <= v21) break;
                ((void (*)(FD_ANYARGS))sub_1410c7240)(local_4b8, v21,   &v24);
                v25 = *(uint128_t *)local_4b8;
                v26 = v_fsub32x4(v25, v20);
                v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                if (!(v19 * v19 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))))) goto continue_b31;
                v29 = (struct s_1410c67d0_34 *)a1->f0x18f8_64;
                v30 = *(float_u *)&local_4b8[8];
                v31 = *(uint128_t *)((void *)v29 + 144);
                local_468 = *(uint128_t *)((void *)v29 + 160);
                local_458 = v31;
                local_478 = v25;
                local_488 = v25;
                v24 = sub_144ea88c0(&local_458, &local_468, &local_478, &local_488);
                if ((uint8_t)v24 == 0) goto continue_b31;
                local_408 = *(uint128_t *)local_4b8;
                v24 = sub_1410c73c0(a1, &local_408);
                if ((uint8_t)v24 == 0) {
                    *(float_u *)&local_4b8[8] = f32_max_x86(v30, as_f32((uint32_t)v_shuffle64x2(v20, v20, 1, 2)));
                    local_418 = *(uint128_t *)local_4b8;
                    ((void (*)(FD_ANYARGS))sub_1410c7d20)(a1, &local_418, 0, 0, 0,   &v24);
                }
            continue_b31:
                v32 = a1->f0x18e9_8 + 1;
                a1->f0x18e9_8 = v32;
                if (v22 == 255) {
                    if (a1->f0x18d0_32 != 0) {
                        return;
                    }
                    sub_14572ef10(a1);
                    return;
                }
                v21 = v32;
                v22 = v22 + 1;
            }
            if (__builtin_expect(!!(a1->f0x18d0_32 == 0), 1)) {
                sub_14572ef10(a1);
                return;
            }
            a1->f0x0_8 = 5;
            a1->f0x18e9_8 = 0;
            return;
        case 4:
            v33 = (struct s_1410c67d0_34 *)a1->f0x18f8_64;
            if (v33 == NULL) {
                sub_14572ef10(a1); return;
            }
            v34 = v33->f0x88_32;
            v35 = *(ptr_u *)&g_14ab5d000;
            *(ptr_u *)local_4a8 = local_4b8;
            *(ptr_u *)&local_4a8[8] = (void *)sub_141fd7460;
            *(ptr_u *)&local_4a8[16] = (void *)sub_1401167b0;
            *(v256_u *)local_338 = v256(0, 0, 0, 0);
            *(ptr_u *)local_4b8 = a1;
            *(ptr_u *)&local_4a8[24] = (void *)sub_140004380;
            v36 = (void *)v33->f0x18_64;
            if (v36 == NULL) {
                local_428 = 0;
                v37 = 0;
            } else {
                VCALL(v36, 4)(v36, &local_428, sub_1401167b0);
                v37 = local_428;
            }
            local_358 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
            local_348 = v37;
            v38 = sub_1410c7490(v35, &local_348, &local_358, local_2b8, 64, local_4a8, local_338);
            a1->f0x30_32 = v38;
            if ((uint32_t)v38 == 0) {
                sub_14572ef10(a1);
                return;
            }
            v39 = 0;
            for (;;) {
                v40 = (uint64_t)local_4f8 + (v39 << 3) + 576;
                v41 = *(uint64_u *)v40;
                if (v41 != 0) {
                    sub_144f92060(v41, local_4b8);
                    sub_145456db0(*(uint64_u *)v40, &local_448);
                    local_438 = v_fadd32x4(v_fadd32x4(u128(0x3fa00000, 0x0), local_448), *(uint128_u *)local_4b8);
                    sub_1410c7d20(a1, &local_438, 0, 0, 1);
                    v38 = a1->f0x30_32;
                }
                v39 = v39 + 1;
                if (v39 >= (uint32_t)v38) {
                    sub_14572ef10(a1);
                    return;
                }
            }
            break;
        default:
            __unreachable();
        }
        v42 = (struct s_1410c67d0_34 *)a1->f0x18f8_64;
        if (v42 == NULL) {
            sub_14572ef10(a1); return;
        }
        v43 = sub_1410c7230();
        v44 = v42->f0x88_f32;
        if (__builtin_expect(!!(as_f32((uint32_t)v43) > v44), 0)) {
            v45 = (void *)v42->f0x18_64;
            if (v45 == NULL) {
                v46 = 0;
            } else {
                VCALL(v45, 4)(v45, local_2b8);
                v46 = *(uint128_t *)local_2b8;
            }
        } else {
            v44 = as_f32((uint32_t)v43);
            v46 = *(uint128_t *)((void *)a1 + 16);
        }
        v47 = *(ptr_u *)&g_14ab5d000;
        *(ptr_u *)local_2d8 = local_4b8;
        *(ptr_u *)&local_2d8[8] = (void *)sub_141fd73f0;
        *(v256_u *)local_2f8 = v256(0, 0, 0, 0);
        *(uint8_t *)local_4b8 = 0;
        *(ptr_u *)&local_2d8[16] = (void *)sub_1422b2820;
        *(ptr_u *)&local_2d8[24] = (void *)sub_140004380;
        local_3b8 = v_shuffle32x4((uint128_t)as_u32(v44), (uint128_t)as_u32(v44), 0, 0, 0, 0);
        local_3a8 = v46;
        v48 = (uint32_t)sub_1410c7490(v47, &local_3a8, &local_3b8, local_2b8, 64, local_2d8, local_2f8);
        a1->f0x30_32 = v48;
        if (__builtin_expect(!!(v48 != 0), 0)) {
            v49 = (uint64_t)local_2b8;
            v50 = 0;
            for (;;) {
                sub_142d711d0((void *)a1 + 32, v49);
                v50 = v50 + 1;
                if (v50 >= a1->f0x30_32) break;
                v49 = v49 + 8;
            }
        }
        a1->f0x0_8 = 3;
        a1->f0x18e9_8 = 0;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_1410c7180(a1->f0x1904_8) != 0), 1)) {
            sub_1410c7140(a1); return;
        }
        v51 = *(ptr_u *)&g_14ab56e38;
        if (__builtin_expect(!!(v51 == NULL || (~v51->f0xa4_32 & 0x7ffe) == 0), 1)) {
            if (a1->f0x1905_8 == 0) goto L_1410c687a;
        } else {
            v52 = v51->f0xa0_32;
            v53 = sub_144d9d7a0((uint16_t)v52, v52 >> 16);
            if (a1->f0x1905_8 == 0) {
                if ((uint8_t)v53 == 0) goto L_1410c687a;
                a1->f0x1905_8 = 1;
                v54 = 1;
                goto L_b19;
            }
            if ((uint8_t)v53 != 0) goto L_1410c687a;
        }
        a1->f0x1905_8 = 0;
        sub_1410c7140(a1);
    L_1410c687a:
        if ((uint32_t)sub_144dc06c0(a1->f0x18ec_32) <= 1499) {
            return;
        }
        v54 = 0;
    L_b19:
        a1->f0x18ec_32 = *(uint32_u *)&g_14abbef40;
        sub_140f44240(local_4b8);
        v55 = *(uint128_t *)local_4b8;
        *(v256_u *)local_2b8 = v256(0, 0, 0, 0);
        *(uint128_t *)&local_2b8[32] = v55;
        *(uint64_u *)&local_2b8[48] = 0x141c80000;
        *(uint8_t *)&local_2b8[56] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v56 = *(uint64_u *)&g_14ab76ea8;
        *(uint64_u *)&local_2b8[88] = 0x20000006d;
        *(uint128_t *)&local_2b8[64] = 0;
        *(uint64_u *)&local_2b8[80] = 0;
        *(uint32_u *)&local_2b8[60] = 0x40000000;
        *(uint64_u *)&local_2b8[96] = v56;
        v57 = (struct s_1410c67d0_36 *)sub_1417c9d20(local_2b8);
        if (v57 != NULL) {
            v58 = *(uint128_t *)((void *)v57 + 144);
            v59 = *(uint128_t *)local_4b8;
            local_3d8 = *(uint128_t *)((void *)v57 + 160);
            local_3c8 = v58;
            local_3e8 = v59;
            local_3f8 = v59;
            if ((uint8_t)sub_144ea88c0(&local_3c8, &local_3d8, &local_3e8, &local_3f8) != 0) {
                if (a1->f0x1904_8 == 1) {
                    if (a1->f0x1900_32 == v57->f0x14_32) {
                        return;
                    }
                }
                sub_145302dc0((void *)a1 + 6392, v57);
                a1->f0x1904_8 = 1;
                a1->f0x1900_32 = v57->f0x14_32;
                a1->f0x0_8 = 1;
                return;
            }
        }
        sub_1410c7380(a1);
        if (v54 != 0) {
            a1->f0x0_8 = 1;
        } else {
            v60 = a1->f0x18f0_8 + 1;
            a1->f0x18f0_8 = v60;
            if (v60 >= 3) {
                if ((uint8_t)sub_1410c7510(a1) != 0) {
                    a1->f0x0_8 = 1;
                }
            }
        }
    }
    return;
}

int32_t sub_1410c7130(void)
{
    return *(uint32_u *)&g_149e24c9c;
}

void sub_1410c7140(struct s_1410c7140_0 *a1)
{
    uint64_t r8;
    uint32_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x1844_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (r8 & 0xffffffffffffff00) | 1;
        for (;;) {
            v3 = (uint64_t)a1 + 64 + ((uint32_t)((uint64_t)*(uint8_t *)((void *)a1 + (uint8_t)(v2 - 1) + 6216) * 3) << 5) + 92;
            *(uint8_t *)v3 = 1;
            if (v1 <= (uint8_t)v2) break;
            v2 = (uint64_t)(uint8_t)v2 + 1;
        }
    }
    return;
}

int32_t sub_1410c7180(uint8_t a1)
{
    struct s_1410c7180_32 *v1;
    uint32_t v2;
    struct s_1410c7180_33 *v3;
    uint8_t v4;
    uint128_t v5, v6, v7;
    uint32_t local_1c;

    if ((a1 & 1) != 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1410c7180_33 *)sub_144dd7540(v2);
    if (v3 != NULL && (v3->f0x10_8 & 0x20) != 0) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    }
    v4 = v1->f0x30_8;
    v3 = (struct s_1410c7180_33 *)sub_144dd12a0(v4, v2, &local_1c);
    if ((uint8_t)(uint64_t)v3 == 0) {
        v5 = 0;
    } else {
        v3 = *(ptr_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v4 << 3)) + 8);
        v5 = *(uint128_t *)((void *)v3 + ((uint64_t)local_1c << 4));
    }
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 20.0f)) {
        return sub_1454387b0(v2);
    }
    return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
}

float sub_1410c7230(void)
{
    return *(float_u *)&g_149dc5bf8;
}

void sub_1410c7240(void *a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    uint64_t v8, v10, v12, v13, v14;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_147f00b58;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_147f00b58;
            v3 = v1 == v2;
            *(uint32_u *)&g_147f00b58 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (*(uint32_u *)&g_149e24c9c <= a2) {
                *(uint128_t *)a1 = 0;
            } else {
                *(uint128_t *)a1 = *(uint128_t *)(*(uint64_u *)&g_149e24ca0 + ((uint64_t)a2 << 6) + 16);
            }
            sub_140323580(&g_147f00b58); return;
        }
        v4 = v1;
        v5 = *(uint32_u *)&g_147f00b58;
        v6 = v1 == v5;
        *(uint32_u *)&g_147f00b58 = v6 ? v1 + 256 : v5;
        if (v1 != v5) {
            v1 = v6 ? v4 : (uint64_t)v5;
            continue;
        }
        v7 = ((uint32_t)*(uint64_u *)&g_147f00b60 >> 7) & 0xffffff;
        v8 = *(uint64_u *)&g_147f00b60;
        v9 = v7;
        while (v9 != 0) {
            if (v8 < 4294967296) {
                pause();
                v8 = *(uint64_u *)&g_147f00b60;
            } else {
                v10 = *(uint64_u *)&g_147f00b60;
                v11 = v8 == v10;
                *(uint64_u *)&g_147f00b60 = v11 ? v8 + -4294967296 : v10;
                v12 = v11 ? v8 : v10;
                if (v8 == v12) goto L_b16;
                v8 = v12;
            }
            v9 = v9 - 1;
        }
        v13 = *(uint64_u *)&g_147f00b60;
        do {
            local_40 = v13;
            for (; v13 <= 4294967295; v13 = local_40) {
                if ((uint8_t)sub_140006180(&g_147f00b60, 1, &local_40) != 0) goto L_b16;
            }
            v14 = *(uint64_u *)&g_147f00b60;
            v15 = v13 == v14;
            *(uint64_u *)&g_147f00b60 = v15 ? v13 + -4294967296 : v14;
            v13 = v15 ? v13 : v14;
        } while (local_40 != (uint64_t)v13);
    L_b16:
        v1 = v4;
    }
}

void sub_1410c7380(struct s_1410c7380_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x1904_8 == 1), 0)) {
        sub_145302dc0((void *)a1 + 6392, 0);
        a1->f0x1904_8 = 0;
    }
    return;
}

int8_t sub_1410c73c0(struct s_1410c73c0_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t v2, v3;
    uint32_t v4;
    bool v5;
    uint8_t v6;
    uint128_t local_68;

    if (__builtin_expect(!!(a1->f0x1844_32 != 0), 1)) {
        v1 = 0;
        for (;;) {
            v2 = *(uint128_t *)a2;
            sub_144fa06a0((void *)a1 + 64 + ((uint32_t)((uint64_t)*(uint8_t *)((void *)a1 + v1 + 6216) * 3) << 5) + 16, &local_68);
            v3 = local_68;
            v4 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v3, u128(0xbf000000bf000000, 0xbf000000bf000000)), v2) & v_fcmp_ole32x4(v2, v_fadd32x4(v3, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v5 = ((uint8_t)v4 & 7) == 7;
            v6 = v5;
            if (__builtin_expect(!!(v5), 0)) {
                return v6;
            }
            v1 = v1 + 1;
            if (__builtin_expect(!!(v1 >= a1->f0x1844_32), 1)) {
                return v6;
            }
        }
    }
    return 0;
}

int32_t sub_1410c7490(struct s_14057c6d0_0 *a1, void *a2, void *a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2;
    uint64_t v3;
    uint128_t local_58;
    uint8_t local_48[32];
    uint8_t local_28[32];

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = a5;
    local_58 = v_shuffle32x4(*(uint128_t *)a2, *(uint128_u *)a3, 0, 1, 2, 7);
    *(v256_u *)local_28 = *(v256_u *)v1;
    *(v256_u *)local_48 = *(v256_u *)v2;
    return sub_14057c6d0(a1, &local_58, a4, v3, local_48, local_28, 0);
}

int8_t sub_1410c7510(struct s_1410c7510_0 *a1)
{
    uint64_t v1;
    uint128_t v2, v3, v5;
    float v4;
    uint128_t local_28;

    if (__builtin_expect(!!(a1->f0x18d0_32 == 0 || a1->f0x18f8_64 == 0), 0)) {
        return 0;
    }
    v1 = sub_1410c7180(a1->f0x1904_8);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        if (a1->f0x1844_32 != 0) {
            ((void (*)(FD_ANYARGS))sub_140f44240)(&local_28,   &v1);
            v2 = v_fsub32x4(*(uint128_t *)((void *)a1 + 16), local_28);
            v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v4 = *(float_u *)&g_149dc5bfc;
            v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            if (v4 * v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

void sub_1410c75a0(struct s_1410c75a0_0 *a1, uint8_t a2, uint8_t a3)
{
    void *v1, *v2, *v7, *v12, *v17, *v18, *v20, *v21, *v22, *v27, *v31, *v43, *v47, *v55, *v56, *v61,
        *v62, *v63, *v64, *v66, *v67, *v69, *v72, *v76, *v77, *v79;
    int32_t v3, v83, v85;
    uint32_t v4, v6, v11, v23, v24, v25, v26, v29, v30, v33, v34, v35, v36, v37, v38, v39, v45, v46, v49,
        v50, v51, v52, v58, v59, v68, v70, v73, v80, v82, v84;
    uint8_t v5, v81;
    uint64_t v8, v9, v10, v13, v14, v15, v16, v19, v40, v41, v42, v48, v53, v54, v60, v65, v71, v74, v75,
        v78;
    uint128_t v28, v32, v44, v57;
    uint8_t local_86;
    uint8_t local_85;
    uint8_t local_84[20];
    uint8_t local_70[17];
    uint8_t local_58[8];

    if (a2 > 63) {
        return;
    }
    local_85 = a2;
    v1 = (void *)a1 + ((uint32_t)((uint64_t)a2 * 3) << 5);
    v2 = v1 + 80;
    sub_144fa06a0(v2, local_58);
    sub_145118560(v2);
    *(uint8_t *)(v1 + 156) = 0;
    v3 = f32_to_i32_trunc(f32_round_floor(0.25f * *(float_u *)local_58));
    v4 = (uint16_t)f32_to_i32_trunc(f32_round_floor(0.25f * *(float_u *)&local_58[4])) | (uint32_t)(v3 << 16);
    *(uint32_u *)local_84 = v4;
    sub_1410c7b50((void *)a1 + 6360, local_70, local_84);
    v5 = *(uint8_t *)&local_70[16];
    v6 = *(uint32_u *)&local_70[12];
    local_86 = a3;
    if (v5 != 0) {
        v7 = *(ptr_u *)local_70;
        v8 = v6 & 0xf;
        v9 = v6 >> 4;
        v10 = v9 * 400 + (uint64_t)v7 + v8 * 24;
        *(uint32_u *)(v10 + 16) = v4;
        *(uint128_u *)(v10 + 24) = 0;
    } else {
        v9 = v6 >> 4;
        v8 = v6 & 0xf;
        v7 = *(ptr_u *)local_70;
    }
    if (__builtin_expect(!!(*(uint32_u *)(v7 + v9 * 400 + v8 * 24 + 28) != 1), 0)) {
        sub_1410c7b50((void *)a1 + 6360, local_70, local_84);
        v11 = *(uint32_u *)&local_70[12];
        if (*(uint8_t *)&local_70[16] != 0) {
            v12 = *(ptr_u *)local_70;
            v13 = v11 & 0xf;
            v14 = v11 >> 4;
            v15 = v14 * 400 + (uint64_t)v12 + v13 * 24;
            *(uint32_u *)(v15 + 16) = v4;
            *(uint128_u *)(v15 + 24) = 0;
        } else {
            v14 = v11 >> 4;
            v13 = v11 & 0xf;
            v12 = *(ptr_u *)local_70;
        }
        v16 = v14 * 400 + (uint64_t)v12 + v13 * 24;
        v17 = *(ptr_u *)(v16 + 32);
        v18 = (void *)(v16 + 28);
        v19 = *(uint32_u *)v18;
        v20 = (void *)memchr(v17, a2, v19);
        if (v20 != NULL) {
            v21 = v17 + v19;
            if (v20 != v21) {
                v22 = v20 + 1;
                memmove(v20, v22, v21 - (uint64_t)v22);
                *(uint32_u *)v18 = *(uint32_u *)v18 - 1;
            }
        }
    } else {
        v23 = a1->f0x18d8_32;
        *(ptr_u *)&local_84[12] = (void *)a1 + 6360;
        if (v23 != 0) {
            v24 = ((uint16_t)v3 ^ v4) * 0x85ebca6b;
            v25 = ((v24 >> 13) ^ v24) * 0xc2b2ae35;
            v26 = (v25 >> 16) ^ v25;
            v27 = (void *)a1->f0x18e0_64;
            v28 = (uint8_t)v26 & 0x7f;
            v29 = v26 >> 7;
            for (;;) {
                v30 = v29 & (v23 - 1);
                v31 = v27 + (uint64_t)v30 * 400;
                v32 = *(uint128_t *)v31;
                v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v33 != 0) {
                    v34 = (uint16_t)v33;
                    do {
                        v35 = ctz32(v34);
                        if (*(uint32_u *)(v31 + 16 + (uint64_t)v35 * 24) != v4) goto continue_1410c78b1;
                        v36 = (v30 << 4) | v35;
                        if (v36 == -1) goto break_b40;
                        v37 = v36 >> 4;
                        v38 = v37;
                        v39 = v35 & 0xf;
                        v40 = v23;
                        for (;;) {
                            v41 = v37;
                            v42 = v41 * 400;
                            v43 = v27 + v42;
                            v44 = *(uint128_t *)v43;
                            v45 = movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0));
                            v46 = v45 == 0 ? 16 : ctz32(v45);
                            if (v37 != v38) {
                                if (v46 == 0) break;
                                *(uint64_u *)&local_84[4] = v46;
                                v47 = v43 + 16;
                                v48 = 0;
                                while ((v49 = *(uint32_u *)v47, v50 = ((v49 >> 16) ^ v49) * 0x85ebca6b, v51 = ((v50 >> 13) ^ v50) * 0xc2b2ae35, v52 = ((v51 >> 7) ^ (v51 >> 23)) & (uint32_t)(v40 - 1), (v38 < v52 ? (uint32_t)v40 : 0) + (v38 - v52) > (v37 < v52 ? (uint32_t)v40 : 0) + (v37 - v52))) {
                                    v48 = v48 + 1;
                                    if (__builtin_expect(!!(*(uint64_u *)&local_84[4] == v48), 1)) {
                                        v53 = v46;
                                        goto L_b19;
                                    }
                                    v47 = v47 + 24;
                                }
                                v54 = v39;
                                v55 = v27 + (uint64_t)v38 * 400;
                                *(uint8_t *)(v55 + v54) = *(uint8_t *)(v43 + v48);
                                v56 = v55 + v54 * 24;
                                *(uint32_u *)(v56 + 16) = *(uint32_u *)v47;
                                sub_1410772d0(v56 + 24, v47 + 8);
                                v27 = (void *)a1->f0x18e0_64;
                                v43 = v27 + v42;
                                v57 = *(uint128_t *)v43;
                                v58 = movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0));
                                v53 = v58 != 0 ? ctz32(v58) : 16;
                            } else {
                                v53 = v46;
                                v48 = v39;
                            }
                            v59 = v53 - 1;
                            if (v59 == (uint32_t)v48) {
                                v38 = v41;
                                v39 = v48;
                            } else {
                                v60 = (uint32_t)v48;
                                *(uint8_t *)(v43 + v60) = *(uint8_t *)(v43 + v59);
                                v61 = v43 + (uint64_t)v59 * 24;
                                v62 = v43 + v60 * 24;
                                *(uint32_u *)(v62 + 16) = *(uint32_u *)(v61 + 16);
                                v63 = v62 + 28;
                                *(uint32_u *)v63 = 0;
                                v64 = v62 + 32;
                                v65 = *(uint64_u *)v64;
                                if (v65 != 0) {
                                    sub_144d9c130(v65);
                                }
                                *(uint64_u *)v64 = 0;
                                v66 = v62 + 24;
                                *(uint32_u *)v66 = 0;
                                v67 = v61 + 28;
                                v68 = *(uint32_u *)v67;
                                v69 = v61 + 24;
                                v70 = *(uint32_u *)v69;
                                if (((v70 != 0) | (v68 == 0)) != 1) {
                                    sub_141f81e00(v66, v68);
                                    memcpy(*(uint64_u *)v64, *(uint64_u *)(v61 + 32), *(uint32_u *)v67);
                                    v71 = *(uint64_u *)v64;
                                    *(uint64_u *)v66 = *(uint64_u *)v69;
                                    *(uint64_u *)v69 = 0;
                                    if (v71 != 0) {
                                        sub_144d9c130(v71);
                                    }
                                } else {
                                    *(uint32_u *)v66 = v70;
                                    *(uint32_u *)v63 = v68;
                                    *(uint32_u *)v67 = 0;
                                }
                                *(uint64_u *)v64 = 0;
                                v72 = v61 + 32;
                                *(uint64_u *)v64 = *(uint64_u *)v72;
                                *(uint64_u *)v72 = 0;
                                *(uint32_u *)v69 = 0;
                                v27 = (void *)a1->f0x18e0_64;
                                v38 = v41;
                                v39 = v59;
                            }
                        L_b19:
                            if ((uint32_t)v53 != 16) break;
                            v73 = *(uint32_u *)*(uint64_u *)&local_84[12];
                            v37 = (v37 + 1) & (v73 - 1);
                            v40 = v73;
                        }
                        v74 = (uint64_t)v38 * 400 + (uint64_t)v27;
                        v75 = v39;
                        *(uint8_t *)(v75 + v74) = 128;
                        v76 = (void *)(v74 + v75 * 24);
                        *(uint32_u *)(v76 + 28) = 0;
                        v77 = v76 + 32;
                        v78 = *(uint64_u *)v77;
                        if (v78 != 0) {
                            sub_144d9c130(v78);
                        }
                        *(uint32_u *)(v76 + 24) = 0;
                        *(uint64_u *)v77 = 0;
                        v79 = (void *)a1 + 6364;
                        *(uint32_u *)v79 = *(uint32_u *)v79 - 1;
                        goto break_b40;
                    continue_1410c78b1:
                        v80 = (v34 - 1) & v34;
                        v34 = v80;
                    } while (v34 != 0);
                }
                if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) break;
                v29 = v30 + 1;
            }
        }
    }
break_b40:
    v81 = local_86;
    v82 = a1->f0x1844_32 - 1;
    if (v82 != v81) {
        *(uint8_t *)((void *)a1 + v81 + 6216) = *(uint8_t *)((void *)a1 + v82 + 6216);
    }
    a1->f0x1844_32 = v82;
    v83 = a1->f0x18d0_32;
    if (v83 <= 63) {
        v84 = a1->f0x18c8_32;
        v85 = v84 != 63 ? v84 + 1 : 0;
        *(uint8_t *)((void *)a1 + v85 + 6280) = local_85;
        a1->f0x18c8_32 = v85;
        a1->f0x18d0_32 = v83 + 1;
    }
    return;
}

void sub_1410c7b50(struct s_1410c7b50_0 *a1, struct s_1410c7b50_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v27, v28, v29;
    void *v7, *v10, *v26;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = a1->f0x0_32;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v2 = *(uint32_u *)a3;
            v3 = v1 - 1;
            v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = (v5 >> 16) ^ v5;
            v7 = (void *)a1->f0x8_64;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = (v6 >> 7) & v3;
            for (;;) {
                v10 = v7 + (uint64_t)v9 * 400;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v10 + 16 + (uint64_t)v14 * 24) != v2) goto continue_1410c7c42;
                        v15 = v1 << 4;
                        v16 = v14 | (v9 << 4);
                        if (__builtin_expect(!!(v16 == v15), 1)) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v18 >> 4) * 400 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b10;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b10:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v7;
                        return;
                    continue_1410c7c42:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v21 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v22 = a1->f0x4_32;
            if (v22 == v1 * 1392 / 100) {
                v23 = v22;
                goto continue_b20;
            }
            v24 = ctz32(v21);
            *(uint8_t *)(v10 + v24) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v25 = (v9 << 4) | v24;
            v26 = (void *)a1->f0x8_64;
            v27 = a1->f0x0_32 << 4;
            if (v25 == v27) {
                v28 = v25;
            } else {
                v28 = v25;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 400 + (v28 & 0xf)))) break;
                    v29 = v28 + 1;
                    if (v27 == v29) {
                        v28 = v27;
                        break;
                    }
                    v28 = v29;
                }
            }
            a2->f0x0_64 = (uint64_t)v26;
            a2->f0x8_32 = v27;
            a2->f0xc_32 = v28;
            a2->f0x10_8 = 1;
            break;
        }
        v23 = 0;
    continue_b20:
        sub_1410c7fe0(a1, v23 << 1);
    }
    return;
}

void sub_1410c7d20(struct s_1410c7d20_0 *a1, struct s_1410c7d20_1 *a2, uint64_t a3, uint8_t a4, uint8_t a5)
{
    uint32_t v1, v3, v5, v8, v9, v17, v20, v21;
    uint8_t v2, v6;
    int32_t v4;
    void *v7, *v12, *v15, *v16, *v19, *v22;
    uint64_t v10, v11, v13, v14, v18, v23;
    uint8_t local_75;
    uint32_t local_74;
    uint8_t local_70[17];
    uint128_t local_58;
    uint128_t local_48;

    if (a1->f0x1844_32 == a1->f0x1840_32) {
        return;
    }
    if (__builtin_expect(!!(a4 == 0), 0)) {
        local_48 = *(uint128_t *)a2;
        if ((uint8_t)sub_1410c73c0(a1, &local_48) != 0) {
            return;
        }
    }
    local_75 = 0;
    v1 = a1->f0x18d0_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
        for (;;) {
            if ((uint8_t)sub_142d71270(a1, v2, &local_75) != 0) break;
            if (v2 == 63) {
                return;
            }
            v2 = v2 + 1;
        }
        if ((local_75 & 1) != 0) goto L_b6;
    } else {
        a1->f0x18d0_32 = v1 - 1;
        v3 = a1->f0x18cc_32;
        v4 = v3 != 63 ? v3 + 1 : 0;
        a1->f0x18cc_32 = v4;
        v2 = *(uint8_t *)((void *)a1 + v4 + 6280);
    }
    v5 = a1->f0x1844_32;
    a1->f0x1844_32 = v5 + 1;
    *(uint8_t *)((void *)a1 + v5 + 6216) = v2;
L_b6:
    v6 = a5;
    v7 = (void *)a1 + ((uint32_t)((uint64_t)v2 * 3) << 5);
    sub_145118560(v7 + 80);
    local_58 = *(uint128_t *)a2;
    sub_1410c7f70(v7 + 64, &local_58, a3);
    if (v6 != 0) {
        *(uint32_u *)(v7 + 148) = 2;
    }
    v8 = (uint16_t)f32_to_i32_trunc(f32_round_floor(0.25f * a2->f0x4_f32)) | (f32_to_i32_trunc(f32_round_floor(0.25f * a2->f0x0_f32)) << 16);
    local_74 = v8;
    sub_1410c7b50((void *)a1 + 6360, local_70, &local_74);
    v9 = *(uint32_u *)&local_70[12];
    if (*(uint8_t *)&local_70[16] == 0) {
        v10 = v9 >> 4;
        v11 = v9 & 0xf;
        v12 = *(ptr_u *)local_70;
    } else {
        v12 = *(ptr_u *)local_70;
        v11 = v9 & 0xf;
        v10 = v9 >> 4;
        v13 = v10 * 400 + (uint64_t)v12 + v11 * 24;
        *(uint32_u *)(v13 + 16) = v8;
        *(uint128_u *)(v13 + 24) = 0;
    }
    v14 = v10 * 400 + (uint64_t)v12 + v11 * 24;
    v15 = (void *)(v14 + 24);
    v16 = (void *)(v14 + 28);
    v17 = *(uint32_u *)v16;
    if (v17 != *(uint32_u *)v15) {
        v18 = v17;
        v19 = *(ptr_u *)(v14 + 32);
    } else {
        v20 = (v17 > 1 ? v17 >> 1 : 1) + v17;
        v19 = (void *)sub_144d9c140(1, v20);
        v21 = *(uint32_u *)v16;
        if (v21 != 0) {
            memcpy(v19, *(uint64_u *)(v14 + 32), v21);
        }
        v22 = (void *)(v14 + 32);
        v23 = *(uint64_u *)v22;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
        *(ptr_u *)v22 = v19;
        *(uint32_u *)v15 = v20;
        v18 = *(uint32_u *)v16;
    }
    *(uint32_u *)v16 = v18 + 1;
    *(uint8_t *)(v19 + (uint32_t)v18) = v2;
    return;
}

void sub_1410c7f70(struct s_1410c7f70_0 *a1, void *a2, uint64_t a3)
{
    struct s_1410c7f70_32 *v1;
    uint32_t v2, v3;
    uint128_t local_28;

    local_28 = *(uint128_t *)a2;
    sub_145338810((void *)a1 + 16, &local_28);
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v1 = *(ptr_u *)&g_14ab7f648;
        v2 = (uint32_t)((a3 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        a1->f0x58_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
        v3 = 0;
    } else {
        v3 = 1;
    }
    a1->f0x54_32 = v3;
    return;
}

void sub_1410c7fe0(struct s_1410c7fe0_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v9, *v10, *v18, *v25, *v26, *v27, *v29, *v31, *v33;
    uint32_t v2, v3, v12, v13, v14, v15, v16, v20, v22, v23, v28, v30;
    uint64_t v4, v5, v6, v8, v11, v17, v24, v32;
    uint128_t v19, v21;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 400;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 400;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = v1;
    do {
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b12;
            v10 = (void *)a1->f0x8_64;
            v11 = (uint64_t)v7 + 16 + v8 * 24;
            v12 = *(uint32_u *)v11;
            v13 = a1->f0x0_32 - 1;
            v14 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
            v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
            v16 = (v15 >> 16) ^ v15;
            v17 = (v16 >> 7) & v13;
            v18 = v10 + v17 * 400;
            v19 = *(uint128_t *)v18;
            v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
            if (v20 == 0) {
                for (;;) {
                    v17 = ((uint32_t)v17 + 1) & v13;
                    v18 = v10 + v17 * 400;
                    v21 = *(uint128_t *)v18;
                    v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                    if (v22 != 0) {
                        v23 = v22;
                        break;
                    }
                }
            } else {
                v23 = v20;
            }
            v24 = ctz32(v23);
            *(uint8_t *)(v18 + v24) = (uint8_t)v16 & 0x7f;
            v25 = v18 + v24 * 24;
            *(uint32_u *)(v25 + 16) = *(uint32_u *)v11;
            v26 = v25 + 24;
            *(uint128_u *)v26 = 0;
            v27 = (void *)(v11 + 12);
            v28 = *(uint32_u *)v27;
            v29 = (void *)(v11 + 8);
            v30 = *(uint32_u *)v29;
            if (((v30 != 0) | (v28 == 0)) != 1) {
                sub_141f81e00(v26, v28);
                v31 = v25 + 32;
                memcpy(*(uint64_u *)v31, *(uint64_u *)(v11 + 16), *(uint32_u *)v27);
                v32 = *(uint64_u *)v31;
                *(uint64_u *)v26 = *(uint64_u *)v29;
                *(uint64_u *)v29 = 0;
                if (v32 != 0) {
                    sub_144d9c130(v32);
                }
            } else {
                *(uint32_u *)v26 = v30;
                *(uint32_u *)(v25 + 28) = v28;
                *(uint32_u *)v27 = 0;
            }
            v33 = v25 + 32;
            *(uint64_u *)v33 = 0;
            *(uint64_u *)v33 = *(uint64_u *)(v11 + 16);
            *(uint8_t *)v9 = 128;
            *(uint128_u *)v29 = 0;
        continue_b12:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 400;
    } while ((uint64_t)v7 != (uint64_t)v2 * 400 + (uint64_t)v1);
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
