#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140005970.h"
#include "unsorted/140007b80.h"
#include "unsorted/14000a5e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140013a90.h"
#include "unsorted/140019da0.h"
#include "unsorted/140019db0.h"
#include "unsorted/14001a900.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002dec0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14003f420.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140051d40.h"
#include "unsorted/140063c30.h"
#include "unsorted/140064010.h"
#include "unsorted/140066af0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/14017eb10.h"
#include "unsorted/1401ff510.h"
#include "unsorted/14032ad40.h"
#include "unsorted/140334100.h"
#include "unsorted/140358c00.h"
#include "unsorted/1404da710.h"
#include "unsorted/1405c7d50.h"
#include "unsorted/140655950.h"
#include "unsorted/140655f90.h"
#include "unsorted/14082c910.h"
#include "unsorted/1408e7310.h"
#include "unsorted/14095c4a0.h"
#include "unsorted/140c29a10.h"
#include "unsorted/140cb5b20.h"
#include "unsorted/140f36b30.h"
#include "unsorted/141712360.h"
#include "unsorted/14188ee20.h"
#include "unsorted/141952c80.h"
#include "unsorted/141bbd220.h"
#include "unsorted/141fc4d80.h"
#include "unsorted/141fc4e90.h"
#include "unsorted/141fc4f60.h"
#include "unsorted/142789af0.h"
#include "unsorted/142950c50.h"
#include "unsorted/142aff900.h"
#include "unsorted/142aff910.h"
#include "unsorted/142affb40.h"
#include "unsorted/142affe20.h"
#include "unsorted/142affe40.h"
#include "unsorted/142b004b0.h"
#include "unsorted/142f04300.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144da42e0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd12a0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e66d30.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ea72a0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144edf270.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f1f5f0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144f68b80.h"
#include "unsorted/144f924c0.h"
#include "unsorted/145059410.h"
#include "unsorted/14506f090.h"
#include "unsorted/1450a0c20.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/14519f120.h"
#include "unsorted/1451a5a90.h"
#include "unsorted/1451fccf0.h"
#include "unsorted/1452588f0.h"
#include "unsorted/145258940.h"
#include "unsorted/145258af0.h"
#include "unsorted/1452d2e60.h"
#include "unsorted/1452fb8a0.h"
#include "unsorted/1453481f0.h"
#include "unsorted/145469090.h"
#include "unsorted/145475f90.h"
#include "unsorted/1454b2fb0.h"
#include "unsorted/1454bfc10.h"
#include "unsorted/1455b4420.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1456bd9f0.h"

void sub_14040ebd0(uint64_t a1, struct s_14040ebd0_1 *a2)
{
    struct s_14040ec60_0 *v1;
    struct s_14040ebd0_32 *v2;
    uint64_t v3, v4;
    uint8_t local_48[32];

    v1 = (struct s_14040ec60_0 *)a2->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14040ebd0_32 *)sub_140655950(a2->f0x38_32);
    if (v2 != NULL) {
        v3 = ((uint64_t)(sub_144f93d60(v2->f0x24_32, ((void *)(v2->f0x28_64)), 55)));
        if (v3 != 0) {
            v4 = sub_14040ec50(*(uint32_u *)(a2->f0x30_64 + 16));
            if (v4 != 0) {
                *(uint64_u *)local_48 = v4;
                *(ptr_u *)&local_48[8] = v2;
                *(uint64_u *)&local_48[16] = v3;
                *(uint64_u *)&local_48[24] = a1;
                sub_14040ec60(v1, ((struct s_14040ec60_1 *)(local_48)));
            }
        }
    }
    return;
}

uint64_t sub_14040ec50(uint32_t a1)
{
    return ((uint64_t)(sub_1450fb340(a1)));
}

void sub_14040ec60(struct s_14040ec60_0 *a1, struct s_14040ec60_1 *a2)
{
    struct s_14040ec60_32 *v1, *v5, *v13, *v22;
    uint32_t v2;
    uint64_t v3, v4, v6, v8, v12, v18, v23;
    struct s_14040ec60_33 *v7, *v11;
    uint128_t v9, v10, v14, v15, v17, v19, v20;
    float v16;
    uint8_t v21;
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

    v1 = (struct s_14040ec60_32 *)a2->f0x10_64;
    if (__builtin_expect(!!(v1->f0x24_8 == 1), 0)) {
        v2 = a1->f0xc_32;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            v3 = 0;
            do {
                if (*(uint8_t *)(((char *)((void *)a1)) + v3 + 44) == 1) {
                    sub_140410740(a1, ((struct s_140410740_1 *)(((char *)((void *)a1)) + 16 + v3)));
                }
                v3 = v3 + 32;
            } while ((uint64_t)v2 << 5 != v3);
            v1 = (struct s_14040ec60_32 *)a2->f0x10_64;
        }
        if (v1->f0x25_8 != 0) goto L_b4;
    }
    if (a1->f0x121_8 != 0) {
        return;
    }
    if ((uint8_t)sub_14040ef80(v1->f0xc_32, v1->f0x14_32) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_14040efb0(v1) != 0), 0)) {
            a1->f0x121_8 = 1;
            return;
        }
    }
L_b4:
    v4 = sub_14040ef90(a2);
    local_48 = *(uint128_t *)(a2->f0x0_64 + 112);
    sub_144dc3790(&local_48, &local_108);
    v5 = (struct s_14040ec60_32 *)a2->f0x10_64;
    if ((uint8_t)v4 == 0 || v5->f0x20_8 != 1) {
        v6 = (uint64_t)&local_48;
    } else {
        v7 = (struct s_14040ec60_33 *)a2->f0x8_64;
        local_e8 = local_108;
        v8 = v7->f0x18_64;
        if (v8 == 0) {
            v6 = (uint64_t)&local_48;
        } else {
            v9 = *(uint128_t *)(((char *)((void *)v7)) + 144);
            v10 = local_e8;
            local_68 = *(uint128_t *)(((char *)((void *)v7)) + 160);
            local_58 = v9;
            local_78 = v10;
            local_88 = v10;
            if (__builtin_expect(!!((uint8_t)sub_144ea88c0(&local_58, &local_68, &local_78, &local_88) != 0), 0)) {
                if (__builtin_expect(!!((uint8_t)VCALL(v8, 8)(v8, &local_e8, &local_78, &local_88)   != 0), 1)) {
                    sub_1456bd9f0(a1, a2);
                    return;
                }
                v5 = (struct s_14040ec60_32 *)a2->f0x10_64;
                v6 = __clobbered_rcx;
            } else {
                v6 = (uint64_t)&local_58;
            }
        }
    }
    v11 = (struct s_14040ec60_33 *)a2->f0x8_64;
    if (__builtin_expect(!!(v5->f0x30_f32 > 0.0f), 0)) {
        v6 = v11->f0x18_64;
        if (v6 == 0) {
            v12 = 0;
        } else if ((uint8_t)VCALL(v6, 13)(v6, &local_108, &local_d8)   == 0) {
            v6 = __clobbered_rcx;
            v12 = 0;
        } else {
            v13 = (struct s_14040ec60_32 *)a2->f0x10_64;
            v14 = v_fsub32x4(local_108, local_d8);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v13->f0x30_f32;
            v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v12 = ((uint64_t)v13 & 0xffffffffffffff00) | (uint8_t)(v16 * v16 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))));
            v6 = __clobbered_rcx;
        }
    } else {
        local_f8 = local_108;
        v18 = v11->f0x18_64;
        if (v18 == 0) {
            v12 = 0;
        } else {
            v19 = *(uint128_t *)(((char *)((void *)v11)) + 144);
            v20 = local_f8;
            local_a8 = *(uint128_t *)(((char *)((void *)v11)) + 160);
            local_98 = v19;
            local_b8 = v20;
            local_c8 = v20;
            if (__builtin_expect(!!((uint8_t)sub_144ea88c0(&local_98, &local_a8, &local_b8, &local_c8) != 0), 0)) {
                v12 = VCALL(v18, 8)(v18, &local_f8, &local_b8, &local_c8);
                v6 = __clobbered_rcx;
            } else {
                v6 = (uint64_t)&local_98;
                v12 = 0;
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x120_8 != (uint8_t)v12), 0)) {
        if (__builtin_expect(!!((uint8_t)v12 == 0), 1)) {
            sub_140655f90(a1);
            v6 = __clobbered_rcx;
        } else {
            sub_1404109b0(a1, ((struct s_1404109b0_1 *)(a2->f0x10_64)));
            v6 = __clobbered_rcx;
        }
    }
    if (a1->f0x120_8 != 1) {
        return;
    }
    v21 = (uint8_t)sub_140005970((v6 & 0xffffffffffffff00) | *(uint8_t *)(a2->f0x10_64 + 36));
    sub_14040f110(a1, (uint8_t)v4 | v21);
    if (__builtin_expect(!!(v21 != 0), 0)) {
        v22 = (struct s_14040ec60_32 *)a2->f0x10_64;
        a1->f0x122_8 = (uint8_t)sub_14040f0d0(a1, v22->f0x34_32);
        v23 = sub_140410700(v22->f0x24_8, ((struct s_14040f1d0_34 *)(a2->f0x18_64)));
    } else {
        if (__builtin_expect(!!((uint8_t)v4 == 0), 1)) {
            return;
        }
        v23 = sub_14040f0d0(a1, *(uint32_u *)(a2->f0x10_64 + 52));
    }
    if ((uint8_t)v23 == 0) {
        return;
    }
    sub_1456bd9f0(a1, a2);
    return;
}

int8_t sub_14040ef80(uint32_t a1, uint32_t a2)
{
    return (a1 | a2) != 0;
}

int8_t sub_14040ef90(struct s_14040f1d0_0 *a1)
{
    bool v1;

    v1 = (uint32_t)sub_14040f1d0(a1) == 0;
    return v1;
}

int8_t sub_14040efb0(struct s_14040efb0_0 *a1)
{
    uint64_t rax;
    uint32_t v1, v2;
    void *v3;
    uint64_t v4, v5;

    v1 = a1->f0xc_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        rax = sub_14040f010(v1);
        if ((uint8_t)rax == 0) {
            return 0;
        }
    }
    v2 = a1->f0x14_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v3 = (void *)a1->f0x18_64;
    v4 = 0;
    for (;;) {
        v5 = sub_14040f010(*(uint32_u *)(((char *)(v3)) + v4));
        if (__builtin_expect(!!((uint8_t)v5 == 0), 0)) {
            return v5;
        }
        if (__builtin_expect(!!(((uint64_t)v2 << 2) - 4 == v4), 1)) {
            return v5;
        }
        v4 = v4 + 4;
    }
}

int8_t sub_14040f010(uint32_t a1)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v13;
    void *v2, *v6, *v12;
    uint128_t v3, v7;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_149e25070;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_149e25078;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = ((char *)(v2)) + (uint64_t)v5 * 3344;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + 16 + (uint64_t)v10 * 208) != a1) goto continue_14040f083;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return 0;
                }
                v12 = ((char *)(v2)) + (uint64_t)(v11 >> 4) * 3344;
                return *(uint8_t *)(((char *)(v12)) + (uint64_t)(v10 & 0xf) * 208 + 40) & 1;
            continue_14040f083:
                v13 = (v9 - 1) & v9;
                v9 = v13;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return 0;
}

int8_t sub_14040f0d0(struct s_14040f0d0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint8_t v2, v4;
    uint64_t v3;

    v1 = a1->f0xc_32;
    v2 = a2 == 1;
    if (v1 == 0) {
        return 1;
    }
    v3 = 0;
    for (;;) {
        if (*(uint8_t *)(((char *)((void *)a1)) + v3 + 45) != v2) {
            v4 = a2 != 1;
            break;
        }
        v3 = v3 + 32;
        if ((uint64_t)v1 << 5 == v3) {
            v4 = v2;
            break;
        }
    }
    return v4;
}

void sub_14040f110(struct s_14040f110_0 *a1, uint8_t a2)
{
    uint32_t v1, v9, v10, v11, v12;
    uint64_t v2, v3, v8;
    void *v4;
    struct s_14040f110_32 *v5;
    struct s_144edf270_0 *v6;
    uint8_t v7, v13;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 << 5;
    if (a2 == 0) {
        v3 = 0;
        for (;;) {
            v4 = ((char *)((void *)a1)) + v3;
            *(uint32_u *)(((char *)(v4)) + 40) = 0;
            *(uint8_t *)(((char *)(v4)) + 45) = 0;
            v3 = v3 + 32;
            if (v2 == v3) {
                return;
            }
        }
    }
    v5 = ((struct s_14040f110_32 *)(((char *)((void *)a1)) + 16));
    do {
        v6 = (struct s_144edf270_0 *)v5->f0x0_64;
        if (v6 == NULL) {
            v5->f0x18_32 = 0;
            v7 = 0;
        } else if ((uint8_t)sub_1454b2fb0(v6) == 0) {
            v5->f0x18_32 = 0;
            v7 = 0;
        } else {
            v8 = sub_144edf270(v6);
            if ((int32_t)v8 >= (int32_t)v5->f0x10_32) {
                if (__builtin_expect(!!(v5->f0x1c_8 == 1), 0)) {
                    if ((uint8_t)sub_140410740(a1, ((struct s_140410740_1 *)(v5))) == 0) {
                        v5->f0x18_32 = 0;
                        v7 = 0;
                        goto L_b7;
                    }
                }
                v9 = v5->f0x18_32;
                v10 = *(uint32_u *)&g_14abbef40;
                if (v9 - 1 >= v10) {
                    v5->f0x18_32 = v10;
                    v11 = v10;
                } else {
                    v11 = v9;
                }
                v12 = v10 - v11;
                if (v12 < v5->f0x14_32) goto continue_b8;
                v13 = 1;
                v5->f0x1d_8 = v13;
                goto continue_b8;
            }
            v5->f0x18_32 = 0;
            v7 = 0;
        }
    L_b7:
        v5->f0x1d_8 = v7;
    continue_b8:
        v5 = ((struct s_14040f110_32 *)(((char *)((void *)v5)) + 32));
        v2 = v2 - 32;
    } while (v2 != 0);
    return;
}

int32_t sub_14040f1d0(struct s_14040f1d0_0 *a1)
{
    struct s_14040f1d0_33 *v1;
    uint32_t v2, v3, v5, v8, v9, v12, v13, v14, v15, v16, v17, v20, v21, v24, v25, v26, v27, v29, v31,
        v34;
    uint64_t v4, v32, v36;
    void *v6, *v10, *v18, *v22, *v28, *v35;
    uint128_t v7, v11, v19, v23;
    struct s_14040f1d0_35 *v30;
    struct s_14040f1d0_36 *v33;
    uint32_t local_164;
    uint64_t local_160;
    uint128_t local_158;
    uint8_t local_140;
    uint8_t local_128[258];

    v1 = (struct s_14040f1d0_33 *)a1->f0x10_64;
    v2 = v1->f0x8_32;
    if (__builtin_expect(!!((uint8_t)sub_14040f680(v2) != 0), 0)) {
        v3 = 10;
    } else if ((uint8_t)sub_14040f640(((void *)(*(uint64_u *)(a1->f0x18_64 + 152))), v2) == 0) {
        v3 = 3;
    } else {
        if (v1->f0x50_32 != 0 || v1->f0x54_32 != 0 || v1->f0x58_32 != 0 || v1->f0x5c_32 != 0) {
            local_158 = *(uint128_u *)&v1->f0x50_32;
            sub_145258940(&local_158, &local_160);
            v4 = local_160;
            v5 = *(uint32_u *)&g_14a922d08;
            if (v5 != 0) {
                v6 = *(ptr_u *)&g_14a922d10;
                v7 = (uint8_t)v4 & 0x7f;
                v8 = (uint32_t)v4 >> 7;
                for (;;) {
                    v9 = v8 & (v5 - 1);
                    v10 = ((char *)(v6)) + (uint64_t)v9 * 272;
                    v11 = *(uint128_t *)v10;
                    v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v12 != 0) {
                        v13 = (uint16_t)v12;
                        for (;;) {
                            v14 = ctz32(v13);
                            if (*(uint64_u *)(((char *)(v10)) + 16 + (v14 << 4)) == v4) {
                                v15 = (v9 << 4) | v14;
                                if (v15 == -1) goto break_b23;
                                if (*(uint64_u *)(((char *)(v6)) + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 24) != 0) goto L_b6;
                                goto break_b23;
                            }
                            v16 = (v13 - 1) & v13;
                            if (v16 == 0) break;
                            v13 = v16;
                        }
                    }
                    if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
                    v8 = v9 + 1;
                }
            }
        break_b23:
            v17 = *(uint32_u *)&g_14a922c08;
            if (v17 != 0) {
                v18 = *(ptr_u *)&g_14a922c10;
                v19 = (uint8_t)v4 & 0x7f;
                v20 = (uint32_t)v4 >> 7;
                for (;;) {
                    v21 = v20 & (v17 - 1);
                    v22 = ((char *)(v18)) + (uint64_t)v21 * 272;
                    v23 = *(uint128_t *)v22;
                    v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v24 != 0) {
                        v25 = (uint16_t)v24;
                        do {
                            v26 = ctz32(v25);
                            if (*(uint64_u *)(((char *)(v22)) + 16 + (v26 << 4)) != v4) goto continue_14040f513;
                            v27 = (v21 << 4) | v26;
                            if (v27 == -1) goto L_b6;
                            v28 = *(ptr_u *)(((char *)(v18)) + (uint64_t)(v27 >> 4) * 272 + ((v26 & 0xf) << 4) + 24);
                            if (v28 == NULL) goto L_b6;
                            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                                sub_1455db994();
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                            }
                            sub_14040f6d0(((struct s_140410080_0 *)(local_128)), v28, 0);
                            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                                sub_1455db994();
                            }
                            local_164 = 1;
                            sub_145258af0(((struct s_1407ba790_0 *)(&local_140)), ((struct s_14040f7e0_0 *)(local_128)), &local_164);
                            if (local_140 == 1) {
                                v1 = (struct s_14040f1d0_33 *)a1->f0x10_64;
                                goto L_b6;
                            }
                            return 4;
                        continue_14040f513:
                            v29 = (v25 - 1) & v25;
                            v25 = v29;
                        } while (v25 != 0);
                    }
                    if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
                    v20 = v21 + 1;
                }
            }
        }
    L_b6:
        if (v1->f0x22_8 == 1) {
            if (*(uint8_t *)(a1->f0x18_64 + 208) != 1) {
                return 5;
            }
        }
        v30 = (struct s_14040f1d0_35 *)a1->f0x0_64;
        if (__builtin_expect(!!(v30->f0x30_8 == 3), 1)) {
            v31 = v30->f0x9c_32;
            v32 = sub_144ef6280(v31);
            if (v32 != 0) {
                if ((*(uint8_t *)(v32 + 111) & 8) != 0 || (*(uint8_t *)(v32 + 251) & 8) != 0) {
                    return 7;
                }
            }
            if (__builtin_expect(!!(v1->f0x21_8 == 0), 1)) {
                v33 = (struct s_14040f1d0_36 *)sub_144dd7540(v31);
                if (v33 != NULL && (v33->f0x10_8 & 0x20) != 0 && v33->f0x898_64 != 0) {
                    return 8;
                }
            }
        }
        if (v1->f0x28_64 != 0) {
            *(uint16_u *)local_128 = 0;
            *(uint8_t *)&local_128[2] = 1;
            *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_128[72] = 0;
            *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_128[112] = 0;
            *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
            sub_144ed0120(local_128, 0, v30);
            if (__builtin_expect(!!((uint8_t)sub_14519fae0(((struct class_146600350 *)(*(uint64_u *)(a1->f0x10_64 + 40))), ((struct s_1400704c0_1 *)(local_128))) == 0), 1)) {
                return 9;
            }
            v1 = (struct s_14040f1d0_33 *)a1->f0x10_64;
        }
        if (__builtin_expect(!!((uint8_t)sub_14040f660(v1->f0xc_32) != 0), 0)) {
            return 2;
        }
        v34 = v1->f0x14_32;
        if (v34 == 0) {
            return 0;
        }
        v35 = (void *)v1->f0x18_64;
        v36 = 0;
        for (;;) {
            if ((uint8_t)sub_14040f660(*(uint32_u *)(((char *)(v35)) + v36)) != 0) break;
            v36 = v36 + 4;
            if (__builtin_expect(!!((uint64_t)v34 << 2 == v36), 1)) {
                return 0;
            }
        }
        v3 = 2;
    }
    return v3;
}

int8_t sub_14040f640(void *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 > 6), 0)) {
        return 0;
    }
    return !((*(uint32_u *)a1 >> (a2 & 0x1f)) & 1);
}

int8_t sub_14040f660(uint32_t a1)
{
    struct s_14040f660_32 *v1;
    uint8_t v2;

    v1 = (struct s_14040f660_32 *)sub_142f04fe0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x10_8 & 2) >> 1;
    }
    return v2;
}

int8_t sub_14040f680(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;
    uint32_t local_14;

    sub_140019da0(*(uint32_u *)(*(uint64_u *)&g_14aae3b70 + 64), &local_14);
    v1 = ((uint64_t)(sub_14040f700(local_14)));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(uint32_u *)(v1 + ((uint64_t)(a1 >> 5) << 2));
        v3 = (v2 >> (a1 & 0x1f)) & 1;
    } else {
        v3 = 0;
    }
    return v3;
}

struct s_140410080_0 *sub_14040f6d0(struct s_140410080_0 *a1, void *a2, uint32_t a3)
{
    sub_140410080(a1);
    sub_1452588f0(((struct s_14040f7e0_0 *)(a1)), a2, a3);
    return a1;
}

void *sub_14040f700(uint32_t a1)
{
    uint32_t v1, v6, v8, v9, v12, v13, v14, v15, v16;
    void *v2, *v4, *v7, *v10;
    uint128_t v3, v11;
    struct s_14040f700_32 *v5;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_149e25434;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_149e25438;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = v2;
    do {
        v5 = ((struct s_1400262f0_0 *)(*(ptr_u *)v4));
        if (v5 == NULL) goto L_14040f7aa;
        v6 = v5->f0x0_32;
        if (v6 == 0) goto L_14040f7aa;
        v7 = (void *)v5->f0x8_64;
        v8 = a1 >> 7;
        for (;;) {
            v9 = v8 & (v6 - 1);
            v10 = ((char *)(v7)) + (uint64_t)v9 * 144;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 3) + 16) != a1) goto continue_14040f784;
                    v15 = (v9 << 4) | v14;
                    if (v15 == -1) goto L_14040f7aa;
                    return ((char *)(v7)) + (uint64_t)(v15 >> 4) * 144 + ((uint64_t)(v14 & 0xf) << 3) + 20;
                continue_14040f784:
                    v16 = (v13 - 1) & v13;
                    v13 = v16;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    L_14040f7aa:
        v4 = ((char *)(v4)) + 16;
    } while ((uint64_t)v4 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    return NULL;
}

uint64_t sub_14040f7e0(struct s_14040f7e0_0 *a1, uint64_t a2, struct s_14040f7e0_2 *a3)
{
    uint64_t v1, v3, v4, v5, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v23, v24,
        v25, v26, v27, v28, v29, v34, v35, v36, v37, v38, v39, v40, v43, v44, v56, v57, v58, v59, v60,
        v61, v62, v65, v66, v67, v68, v71, v73, v74, v75, v76, v77, v79, v89, v91, v92, v93, v94, v96,
        v97, v98, v99, v101, v103, v107, v108, v109, v110, v115, v116, v117, v118;
    uint32_t v2, v41, v42, v47, v48, v51, v52, v53, v54, v55, v63, v69, v78, v82, v83, v86, v87, v88,
        v90, v105;
    struct s_14040f7e0_38 *v6;
    struct s_14040f7e0_35 *v7;
    uint8_t v17, v22, v106, v111, v112;
    void *v30, *v45, *v49, *v64, *v70, *v72, *v80, *v84, *v95, *v102;
    uint128_t v31, v32, v33, v46, v50, v81, v85, v114;
    uint16_t v100;
    struct s_145059410_1 *v104;
    struct s_14188ee20_1 *v113;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint16_t local_ba;
    uint128_t local_b8;
    uint128_t local_a8;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x18_64;
    local_c8 = a2;
    local_d8 = v1;
    v2 = a1->f0x30_32;
    *(uint64_u *)local_d0 = v2;
    if (v2 == 0) {
        v3 = a3->f0x0_64;
        v4 = a3->f0x8_64;
        v5 = (a1->f0x2a_8 & 1) == 0;
        if (v3 == 0) {
            v6 = (struct s_14040f7e0_38 *)((fn_t)v4)(1, 0, v5);
        } else {
            v6 = (struct s_14040f7e0_38 *)((fn_t)v4)(v3, 1, 0, v5);
        }
        if ((uint8_t)(uint64_t)v6 == 0) {
            return (uint64_t)v6;
        }
        if (a1->f0x30_32 == 0) {
            if (__builtin_expect(!!((uint8_t)sub_1455b4420() == 0), 0)) {
                v7 = (struct s_14040f7e0_35 *)a1->f0x0_64;
                if (v7 != NULL) {
                    v8 = sub_144e23920(v7->f0x9c_32);
                    v9 = a3->f0x0_64;
                    v10 = (uint8_t)v8 ^ 1;
                    v11 = a3->f0x8_64;
                    if (v9 == 0) {
                        v6 = (struct s_14040f7e0_38 *)((fn_t)v11)(3, 0, v10);
                    } else {
                        v6 = (struct s_14040f7e0_38 *)((fn_t)v11)(v9, 3, 0, v10);
                    }
                    if ((uint8_t)(uint64_t)v6 == 0) {
                        return (uint64_t)v6;
                    }
                }
            }
        }
    }
    v12 = *(uint64_u *)local_d0;
    v13 = *(uint64_t __seg_gs *)0x58;
    v14 = v12 != 2 ? local_d8 + (v12 << 4) + 64 : (uint64_t)&g_147bd6018;
    if (*(uint8_t *)(*(uint64_u *)(v13 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = *(uint64_t __seg_gs *)0x58;
        v15 = *(uint64_u *)v14;
        if (*(uint8_t *)(*(uint64_u *)(v13 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v13 = __clobbered_rcx;
        }
    } else {
        v15 = *(uint64_u *)v14;
    }
    v16 = *(uint64_u *)(v14 + 8);
    v17 = (uint32_t)v15 == 0;
    if ((v17 & (v15 >> 32 == 0)) != 0) {
        v18 = (v13 & 0xffffffffffffff00) | v17;
    } else {
        v19 = a3->f0x0_64;
        v20 = a3->f0x8_64;
        v21 = ((~a1->f0x2c_32 & (uint32_t)(v15 >> 32)) | (~a1->f0x28_32 & (uint32_t)v15)) == 0;
        if (v19 == 0) {
            v6 = (struct s_14040f7e0_38 *)((fn_t)v20)(4, 0, v21);
        } else {
            v6 = (struct s_14040f7e0_38 *)((fn_t)v20)(v19, 4, 0, v21);
        }
        if ((uint8_t)(uint64_t)v6 == 0) {
            return (uint64_t)v6;
        }
        v18 = __clobbered_rcx;
    }
    v22 = (uint32_t)v16 == 0;
    if ((v22 & (v16 >> 32 == 0)) != 0) {
        v23 = (v18 & 0xffffffffffffff00) | v22;
    } else {
        v24 = a3->f0x0_64;
        v25 = a3->f0x8_64;
        v26 = (((uint32_t)(v16 >> 32) & a1->f0x2c_32) | (a1->f0x28_32 & (uint32_t)v16)) == 0;
        if (v24 == 0) {
            v6 = (struct s_14040f7e0_38 *)((fn_t)v25)(5, 0, v26);
        } else {
            v6 = (struct s_14040f7e0_38 *)((fn_t)v25)(v24, 5, 0, v26);
        }
        if ((uint8_t)(uint64_t)v6 == 0) {
            return (uint64_t)v6;
        }
        v23 = __clobbered_rcx;
    }
    if (__builtin_expect(!!(*(uint32_u *)local_d0 != 2), 0)) {
        if ((*(uint8_t *)(local_d8 + 36) & 1) != 0) {
            v27 = (uint8_t)sub_1454bfc10(a1->f0x20_64);
            v28 = a3->f0x0_64;
            v29 = a3->f0x8_64;
            if (v28 == 0) {
                v6 = (struct s_14040f7e0_38 *)((fn_t)v29)(6, 0, v27);
            } else {
                v6 = (struct s_14040f7e0_38 *)((fn_t)v29)(v28, 6, 0, v27);
            }
            if ((uint8_t)(uint64_t)v6 == 0) {
                return (uint64_t)v6;
            }
            v23 = __clobbered_rcx;
        }
        v30 = (void *)local_d8;
        if (__builtin_expect(!!(*(uint64_u *)local_d0 == 0), 1)) {
            if (*(uint8_t *)(((char *)(v30)) + 32) == 2) {
                if ((*(uint8_t *)(((char *)(v30)) + 38) & 0x10) != 0) goto L_b75;
                sub_1453481f0(((void *)(a1->f0x10_64)), ((void *)(a1->f0x18_64)), &local_a8);
                v31 = v_fsub32x4(local_a8, *(uint128_u *)(((char *)((void *)a1)) + 64));
                v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v34 = a3->f0x0_64;
                v35 = a3->f0x8_64;
                v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) > *(float_u *)(g_146165770 + ((uint64_t)((*(uint8_t *)(local_d8 + 37) & 0x10) == 0) << 2));
                if (v34 == 0) {
                    v6 = (struct s_14040f7e0_38 *)((fn_t)v35)(15, 0, v36);
                } else {
                    v6 = (struct s_14040f7e0_38 *)((fn_t)v35)(v34, 15, 0, v36);
                }
                if ((uint8_t)(uint64_t)v6 != 0) goto L_b75;
                return (uint64_t)v6;
            }
        }
        if (*(uint64_u *)local_d0 != 0) goto L_b44;
    L_b75:
        local_68 = *(uint128_u *)local_d8;
        v37 = sub_1452d2e60(&local_68);
        v38 = a3->f0x0_64;
        v39 = (uint8_t)v37 ^ 1;
        v40 = a3->f0x8_64;
        if (v38 == 0) {
            v6 = (struct s_14040f7e0_38 *)((fn_t)v40)(2, 0, v39);
        } else {
            v6 = (struct s_14040f7e0_38 *)((fn_t)v40)(v38, 2, 0, v39);
        }
        if (__builtin_expect(!!((uint8_t)(uint64_t)v6 == 0), 1)) {
            return (uint64_t)v6;
        }
        v41 = *(uint32_u *)local_c8;
        if (((uint8_t)v41 & 8) == 0) {
            v42 = *(uint32_u *)&g_14a922d08;
            if (v42 == 0) {
                v43 = 0;
            } else {
                v44 = a1->f0x20_64;
                v45 = *(ptr_u *)&g_14a922d10;
                v46 = (uint8_t)v44 & 0x7f;
                v47 = (uint32_t)v44 >> 7;
                for (;;) {
                    v48 = v47 & (v42 - 1);
                    v49 = ((char *)(v45)) + (uint64_t)v48 * 272;
                    v50 = *(uint128_t *)v49;
                    v51 = movemask8x16(v_eq8x16(v50, v_shuffle8x16(v46, v46, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v51 != 0), 0)) {
                        v52 = (uint16_t)v51;
                        for (;;) {
                            v53 = ctz32(v52);
                            if (*(uint64_u *)(((char *)(v49)) + 16 + (v53 << 4)) == v44) {
                                v54 = (v48 << 4) | v53;
                                if (v54 == -1) {
                                    v43 = 0;
                                    goto break_b96;
                                }
                                v43 = *(uint64_u *)(((char *)(v45)) + (uint64_t)(v54 >> 4) * 272 + ((v53 & 0xf) << 4) + 24);
                                goto break_b96;
                            }
                            v55 = (v52 - 1) & v52;
                            if (v55 == 0) break;
                            v52 = v55;
                        }
                    }
                    if (movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0)) != 0) {
                        v43 = 0;
                        break;
                    }
                    v47 = v48 + 1;
                }
            }
        break_b96:
            v56 = a3->f0x0_64;
            v57 = a3->f0x8_64;
            v58 = v43 == 0;
            if (v56 == 0) {
                v6 = (struct s_14040f7e0_38 *)((fn_t)v57)(10, 0, v58);
            } else {
                v6 = (struct s_14040f7e0_38 *)((fn_t)v57)(v56, 10, 0, v58);
            }
            if ((uint8_t)(uint64_t)v6 == 0) {
                return (uint64_t)v6;
            }
        }
        v59 = sub_145469090(((struct s_145469090_0 *)(local_d8)), (uint8_t)((v41 & 8) >> 3));
        v60 = a3->f0x0_64;
        v61 = (uint8_t)v59 ^ 1;
        v62 = a3->f0x8_64;
        if (v60 == 0) {
            v6 = (struct s_14040f7e0_38 *)((fn_t)v62)(8, 0, v61);
        } else {
            v6 = (struct s_14040f7e0_38 *)((fn_t)v62)(v60, 8, 0, v61);
        }
        if ((uint8_t)(uint64_t)v6 == 0) {
            return (uint64_t)v6;
        }
        v63 = *(uint32_u *)(local_d8 + 100);
        if (v63 != 0) {
            v64 = (void *)local_d8;
            if ((uint8_t)sub_142aff900(*(uint8_t *)(((char *)(v64)) + 32)) == 0) {
                ((int32_t (*)(FD_ANYARGS))sub_142affaf0)(v63, *(uint8_t *)(((char *)(v64)) + 104), *(uint8_t *)(((char *)(v64)) + 105),   &v65);
            } else {
                ((int32_t (*)(FD_ANYARGS))sub_142aff910)(v63, 0, 0,   &v65);
            }
            v66 = a3->f0x0_64;
            v67 = (uint8_t)v65 ^ 1;
            v68 = a3->f0x8_64;
            if (v66 == 0) {
                v6 = (struct s_14040f7e0_38 *)((fn_t)v68)(11, 0, v67);
            } else {
                v6 = (struct s_14040f7e0_38 *)((fn_t)v68)(v66, 11, 0, v67);
            }
            if ((uint8_t)(uint64_t)v6 == 0) {
                return (uint64_t)v6;
            }
        }
        v69 = *(uint32_u *)(local_d8 + 116);
        if (v69 == 0) {
            v23 = __clobbered_rcx;
            goto L_b44;
        }
        v70 = *(ptr_u *)(local_d8 + 120);
        v71 = 0;
        for (;;) {
            v72 = ((char *)(v70)) + v71;
            if (*(uint8_t *)(((char *)(v72)) + 4) == 1) goto continue_b116;
            if ((uint8_t)sub_142affb40(*(uint32_u *)v72) != 0) {
                v73 = 0;
                break;
            }
        continue_b116:
            v71 = v71 + 8;
            if (__builtin_expect(!!((uint64_t)v69 << 3 == v71), 1)) {
                v73 = 1;
                break;
            }
        }
        v74 = a3->f0x0_64;
        v75 = a3->f0x8_64;
        if (v74 == 0) {
            v76 = 12;
            v6 = (struct s_14040f7e0_38 *)((fn_t)v75)(v76, 0, (uint32_t)v73, v73);
        } else {
            v77 = 12;
            v6 = (struct s_14040f7e0_38 *)((fn_t)v75)(v74, v77, 0, v73);
        }
    } else {
        v78 = *(uint32_u *)&g_14a922ce8;
        if (v78 != 0) {
            v79 = a1->f0x20_64;
            v80 = *(ptr_u *)&g_14a922cf0;
            v81 = (uint8_t)v79 & 0x7f;
            v82 = (uint32_t)v79 >> 7;
            for (;;) {
                v83 = v82 & (v78 - 1);
                v84 = ((char *)(v80)) + (uint64_t)v83 * 144;
                v85 = *(uint128_t *)v84;
                v86 = movemask8x16(v_eq8x16(v85, v_shuffle8x16(v81, v81, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v86 != 0) {
                    v87 = (uint16_t)v86;
                    do {
                        v88 = ctz32(v87);
                        if (*(uint64_u *)(((char *)(v84)) + ((uint64_t)v88 << 3) + 16) == v79) {
                            v89 = (v88 | (v83 << 4)) == -1;
                            goto break_b26;
                        }
                        v90 = (v87 - 1) & v87;
                        v87 = v90;
                    } while (v87 != 0);
                }
                if (movemask8x16(v_select8x16(v85, v_neg8x16(v85), v85) & v_ne8x16(v85, 0)) != 0) {
                    v89 = 1;
                    break;
                }
                v82 = v83 + 1;
            }
        } else {
            v89 = 1;
        }
    break_b26:
        v91 = a3->f0x0_64;
        v92 = a3->f0x8_64;
        if (v91 == 0) {
            v93 = 7;
            v6 = (struct s_14040f7e0_38 *)((fn_t)v92)(v93, 0, (uint32_t)v89, v89);
        } else {
            v94 = 7;
            v6 = (struct s_14040f7e0_38 *)((fn_t)v92)(v91, v94, 0, v89);
        }
    }
    if ((uint8_t)(uint64_t)v6 == 0) {
        return (uint64_t)v6;
    }
    v23 = __clobbered_rcx;
L_b44:
    if (a1->f0x30_32 != 2) {
        v95 = (void *)a1->f0x18_64;
        if ((*(uint8_t *)(((char *)(v95)) + 37) & 0x20) != 0) {
            sub_1453481f0(((void *)(a1->f0x10_64)), v95, &local_b8);
            if (a1->f0x30_32 == 0) {
                if ((uint8_t)sub_142affe20(*(uint8_t *)(a1->f0x18_64 + 32)) != 0) {
                    local_b8 = *(uint128_t *)(((char *)((void *)a1)) + 64);
                }
            }
            v96 = sub_145475f90(0, ((uint64_t)(&local_b8)), 0x1ffff);
            v97 = a3->f0x0_64;
            v98 = (uint8_t)v96 ^ 1;
            v99 = a3->f0x8_64;
            if (v97 == 0) {
                v6 = (struct s_14040f7e0_38 *)((fn_t)v99)(14, 0, v98);
            } else {
                v6 = (struct s_14040f7e0_38 *)((fn_t)v99)(v97, 14, 0, v98);
            }
            if ((uint8_t)(uint64_t)v6 == 0) {
                return (uint64_t)v6;
            }
            v23 = __clobbered_rcx;
        }
    }
    v6 = (struct s_14040f7e0_38 *)local_d8;
    v100 = v6->f0x88_16;
    if (v100 != 0) {
        v101 = *(uint64_u *)local_d0;
        v102 = *(ptr_u *)(local_d8 + 128);
        v103 = 0;
        v23 = v101;
        v6 = (struct s_14040f7e0_38 *)1;
        do {
            v104 = ((struct s_14295b950_35 *)(*(ptr_u *)(((char *)(v102)) + v103)));
            if (v104 == NULL || (*(uint32_u *)(((char *)((void *)v104)) + ((uint64_t)((uint32_t)v101 >> 5) << 2) + 8) & ((uint32_t)1 << ((uint8_t)v101 & 0x1f))) == 0) goto continue_b66;
            v105 = *(uint32_u *)local_c8;
            if (((uint8_t)v105 & 4) == 0) {
                v106 = v105;
            } else {
                v6 = (struct s_14040f7e0_38 *)sub_142affe40(v104);
                if ((uint8_t)(uint64_t)v6 != 0) {
                    v23 = __clobbered_rcx;
                    goto continue_b66;
                }
                v106 = *(uint32_u *)local_c8;
            }
            if ((v106 & 1) != 0) {
                v6 = (struct s_14040f7e0_38 *)sub_140334100(v104);
                if ((uint8_t)(uint64_t)v6 != 0) {
                    v23 = __clobbered_rcx;
                    goto continue_b66;
                }
            }
            v107 = sub_145059410(((struct s_1400f0f10_33 *)(a1)), v104);
            v108 = a3->f0x0_64;
            v109 = a3->f0x8_64;
            if (v108 == 0) {
                v6 = (struct s_14040f7e0_38 *)((fn_t)v109)(16, v104, (uint32_t)v107);
            } else {
                v6 = (struct s_14040f7e0_38 *)((fn_t)v109)(v108, 16, v104, (uint32_t)v107);
            }
            if ((uint8_t)(uint64_t)v6 == 0) {
                return (uint64_t)v6;
            }
            v23 = __clobbered_rcx;
        continue_b66:
            v103 = v103 + 8;
        } while ((uint32_t)v100 << 3 != v103);
    }
    if (*(uint64_u *)local_d0 != 0) {
        return (uint64_t)v6;
    }
    v6 = (struct s_14040f7e0_38 *)local_c8;
    if ((*(uint8_t *)v6 & 0x10) != 0) {
        return (uint64_t)v6;
    }
    v6 = (struct s_14040f7e0_38 *)sub_144da4370((v23 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14aae3b70 + 256));
    if ((uint8_t)(uint64_t)v6 != 0) {
        return (uint64_t)v6;
    }
    v110 = local_d8;
    v111 = *(uint8_t *)(v110 + 32);
    v112 = (*(uint8_t *)(v110 + 38) & 4) >> 2;
    if (((v111 == 8) | v112) != 0) {
        return (v110 & 0xffffffffffffff00) | v112;
    }
    v113 = (struct s_14188ee20_1 *)local_d8;
    v114 = *(uint128_t *)v113;
    local_78 = v114;
    sub_145258940(&local_78, &local_90);
    sub_141712360(local_90, &local_ba);
    v115 = *(uint64_u *)&g_14a922f78;
    local_88 = v114;
    sub_141fc4d80(&local_a8, &local_88, v111);
    v116 = (uint8_t)sub_14188ee20(v115, v113, local_ba, 0, ((uint64_t)(&local_a8)));
    v117 = a3->f0x0_64;
    v118 = a3->f0x8_64;
    if (__builtin_expect(!!(v117 == 0), 0)) {
        v6 = (struct s_14040f7e0_38 *)((fn_t)v118)(13, 0, v116);
        return (uint64_t)v6;
    }
    v6 = (struct s_14040f7e0_38 *)((fn_t)v118)(v117, 13, 0, v116);
    return (uint64_t)v6;
}

struct s_140410080_0 *sub_140410080(struct s_140410080_0 *a1)
{
    uint64_t v1, v2, v3, v12, v16, v17, v18, v20, v21, v28;
    struct s_140410080_36 *v4, *v30;
    struct s_140410080_37 *v5;
    uint32_t v6, v8, v10, v11, v13, v14, v15, v19, v24, v25, v29, v31, v32, v33, v40, v41, v42, v44, v46,
        v47, v48, v49, v51, v52;
    struct s_140410080_38 *v7;
    struct s_140410080_39 *v9, *v22;
    struct s_140066b50_0 *v23;
    uint128_t v26, v27, v36, v37, v38, v57;
    struct s_140410080_41 *v34;
    uint8_t v35, v45;
    float v39, v56;
    struct s_140410080_43 *v43;
    struct s_140410080_44 *v50;
    struct s_140410080_45 *v53;
    struct s_140410080_46 *v54;
    struct s_140410080_47 *v55;
    uint32_t local_8c;
    uint128_t local_88;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    a1->f0x0_64 = *(uint64_u *)&g_14ab56e38;
    *(v256_u *)&a1->f0x8_64 = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x28_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x34_32 = 0;
    }
    v3 = *(uint64_u *)&g_14a922eb0;
    a1->f0x28_64 = v3;
    v4 = (struct s_140410080_36 *)a1->f0x0_64;
    if (v4 != NULL) {
        local_68 = *(uint128_t *)(((char *)((void *)v4)) + 112);
        sub_144dc3790(&local_68, &local_48);
        *(uint128_t *)(((char *)((void *)a1)) + 64) = local_48;
        v5 = ((struct s_140083200_32 *)(*(ptr_u *)&g_14ab769a0));
        if (v5 == NULL) {
            v6 = 0;
        } else if ((uint8_t)sub_140083270(v5->f0x18c_32) != 0) {
            v6 = 2048;
        } else {
            v7 = (struct s_140410080_38 *)sub_1408e7d50(v5->f0x184_32);
            if (v7 == NULL) {
                v6 = 0;
            } else {
                v6 = (uint32_t)((int32_t)v7->f0x204_32 > 0) << 11;
            }
        }
        v8 = ((uint32_t)v3 & 0xfffff7ff) | v6;
        a1->f0x28_32 = v8;
        v9 = (struct s_140410080_39 *)sub_144dd7510(v4->f0x9c_32);
        a1->f0x8_64 = (uint64_t)v9;
        v10 = (v8 & 0xffffff7f) | ((uint32_t)(v9 != NULL) << 7);
        a1->f0x28_32 = v10;
        if (v9 == NULL) {
            v11 = v10;
        } else {
            v12 = sub_144eb3750(v9->f0x9c_32);
            if (v12 == 0) {
                v11 = v10;
            } else {
                v13 = (v10 & 0xffdfffff) | ((uint32_t)(v12 != (uint64_t)v4) << 21);
                a1->f0x28_32 = v13;
                v11 = v13;
            }
        }
        if ((~v4->f0xa4_32 & 0x7ffe) == 0) {
            v14 = 0;
        } else {
            v15 = v4->f0xa0_32;
            v14 = (uint32_t)(uint8_t)sub_144d9d7a0((uint16_t)v15, v15 >> 16) << 5;
        }
        a1->f0x28_32 = (v11 & 0xffffffdf) | v14;
        v16 = sub_1450a0e20(v4, 0);
        a1->f0x28_32 = (a1->f0x28_32 & 0xffffffef) | ((uint32_t)(uint8_t)v16 << 4);
        v17 = sub_1419554f0(*(uint32_u *)(a1->f0x0_64 + 156));
        a1->f0x28_32 = (a1->f0x28_32 & 0xffffbfff) | ((uint32_t)(uint8_t)v17 << 14);
        v18 = sub_141fc4e90(((struct s_1400016d0_33 *)(a1->f0x0_64)));
        a1->f0x28_32 = (a1->f0x28_32 & 0xffff7fff) | ((uint32_t)(uint8_t)v18 << 15);
        v19 = *(uint32_u *)(a1->f0x0_64 + 156);
        v20 = sub_144e6ea40(v19);
        if (v20 == 0) {
            v21 = v19;
            v22 = (struct s_140410080_39 *)a1->f0x8_64;
            v20 = 0;
        } else {
            v23 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v20)));
            if ((uint8_t)sub_140066b50(v23, 0xf6ae325e) == 0) {
                v24 = a1->f0x28_32;
                v25 = 0;
            } else {
                v26 = sub_1401ff510(v23, 0xc43ddcf8);
                v27 = sub_142789b90();
                v24 = a1->f0x28_32;
                if (!(as_f32((uint32_t)v26) > as_f32((uint32_t)v27))) {
                    v25 = 0;
                } else {
                    v25 = 0x100000;
                }
            }
            a1->f0x28_32 = (v24 & 0xffefffff) | v25;
            v21 = *(uint32_u *)(a1->f0x0_64 + 156);
            v22 = (struct s_140410080_39 *)a1->f0x8_64;
        }
        v28 = sub_141fc4f60(v21, ((struct s_140080cb0_32 *)(v22)), v20);
        v29 = (a1->f0x28_32 & 0xfff7ffff) | ((uint32_t)(uint8_t)v28 << 19);
        a1->f0x28_32 = v29;
        v30 = (struct s_140410080_36 *)a1->f0x0_64;
        if ((uint8_t)sub_144e67180(v30->f0x9c_32) == 0) {
            *(uint8_t *)&g_147bd67c8 = 0;
            *(uint8_t *)&g_147bd67c9 = 0;
            v31 = v29;
            v32 = 0;
            v33 = 0;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v34 = ((struct s_14002dec0_36 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4072)));
            if (__builtin_expect(!!(v34 == NULL), 0)) {
                v30 = (struct s_140410080_36 *)a1->f0x0_64;
            } else {
                v30 = (struct s_140410080_36 *)a1->f0x0_64;
                if (v34->f0x80_64 == *(uint64_u *)&g_1499aad40) {
                    v35 = v30->f0x30_8;
                    if ((uint8_t)sub_144dd12a0(v35, v30->f0x9c_32, &local_8c) == 0) {
                        local_88 = 0;
                        goto L_b35;
                    }
                    local_88 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v35 << 3)) + 8) + ((uint64_t)local_8c << 4));
                    goto L_b35;
                }
            }
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v30->f0x9c_32))), &local_88);
            v30 = (struct s_140410080_36 *)a1->f0x0_64;
        L_b35:
            v36 = local_88;
            v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
            v40 = *(uint8_t *)&g_147bd67c8 != 0 ? (uint32_t)(v39 > 1600.0f) : (uint32_t)(v39 > 1849.0f);
            *(uint8_t *)&g_147bd67c8 = v40;
            v41 = *(uint8_t *)&g_147bd67c9 != 0 ? (uint32_t)(v39 > 2500.0f) : (uint32_t)(v39 > 2809.0f);
            *(uint8_t *)&g_147bd67c9 = v41;
            v31 = a1->f0x28_32;
            v32 = -v41;
            v33 = v40 << 8;
        }
        v42 = ((v32 ^ v31) & 0x800000) ^ ((v31 & 0xfffffeff) | v33);
        a1->f0x28_32 = v42;
        v43 = (struct s_140410080_43 *)sub_144f68b80(v30->f0x9c_32);
        if (v43 == NULL) {
            v44 = v42 & 0xbefffffd;
        } else {
            v45 = (uint8_t)sub_14095c4a0(v30, (uint16_t)v43->f0x10_32, v43->f0x56f0_32);
            v46 = (a1->f0x28_32 & 0xfffffffd) + ((uint64_t)v45 << 1);
            a1->f0x28_32 = v46;
            if (v45 != 0) {
                v47 = v46;
                v48 = 0;
            } else {
                sub_140019da0(v43->f0xcc00_32, &local_6c);
                v49 = *(uint32_u *)sub_140081740(v43, local_6c);
                v48 = (uint32_t)(sub_1452fb8a0(v49, 1) != 0) << 24;
                v47 = a1->f0x28_32;
            }
            a1->f0x28_32 = (v47 & 0xfeffffff) | v48;
            v50 = (struct s_140410080_44 *)sub_1452fb8a0(v43->f0x56f0_32, 0);
            if (v50 == NULL) {
                v51 = 0;
            } else {
                v51 = (uint32_t)(int8_t)(v50->f0xb26e_8 << 5) & 0x40000000;
            }
            v30 = (struct s_140410080_36 *)a1->f0x0_64;
            v44 = (a1->f0x28_32 & 0xbfffffff) | v51;
        }
        a1->f0x28_32 = v44;
        v52 = (v44 & 0xfbffffff) | ((uint32_t)(uint8_t)sub_1451a5a90(v30) << 26);
        a1->f0x28_32 = v52;
        v53 = (struct s_140410080_45 *)sub_144dd7540(v30->f0x9c_32);
        if (v53 != NULL) {
            v54 = (struct s_140410080_46 *)v53->f0x898_64;
            if (v54 != NULL) {
                v55 = (struct s_140410080_47 *)sub_14082c910(v54->f0x9c_32, v54->f0xfa_8, 0);
                if (v55 != NULL) {
                    a1->f0x28_32 = (v52 & 0xf7ffffff) | ((uint32_t)(v55->f0x2d4_8 == 2) << 27);
                }
            }
        }
    }
    if ((uint8_t)sub_142b004b0(&local_88) != 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 64) = local_88;
    }
    a1->f0x28_32 = (a1->f0x28_32 & 0xffffffbf) | ((uint32_t)(*(uint32_u *)&g_149df7a3c != 0) << 6);
    v56 = *(float_u *)&g_14ab46204;
    if (v56 >= 0.05f) {
        a1->f0x34_8 = a1->f0x34_8 | 1;
    }
    if (v56 > 0.0f && 0.4f > v56) {
        a1->f0x34_8 = a1->f0x34_8 | 0x40;
    }
    if (v56 > 0.4f) {
        a1->f0x34_8 = a1->f0x34_8 | 0x80;
    }
    if ((uint8_t)sub_1405c7d50() != 0) {
        a1->f0x34_8 = a1->f0x34_8 | 2;
    }
    if (*(float_u *)&g_14ab46214 > 0.1f) {
        a1->f0x34_8 = a1->f0x34_8 | 4;
    }
    if (*(float_u *)&g_14ab46200 > 0.25f) {
        a1->f0x34_8 = a1->f0x34_8 | 8;
    }
    if (a1->f0x0_64 != 0) {
        local_58 = *(uint128_t *)(((char *)((void *)a1)) + 64);
        ((void (*)(FD_ANYARGS))sub_14506f480)(&local_58, 0,   &v57);
        if (as_f32((uint32_t)v57) > 25.0f) {
            a1->f0x34_8 = a1->f0x34_8 | 0x10;
        }
    }
    if (*(float_u *)&g_149aacaf0 > 0.0f) {
        a1->f0x34_8 = a1->f0x34_8 | 0x20;
    }
    return a1;
}

int8_t sub_140410700(uint8_t a1, struct s_140410720_1 *a2)
{
    bool v1;

    v1 = (uint32_t)sub_140410720(a1, a2) == 0;
    return v1;
}

int32_t sub_140410720(uint8_t a1, struct s_140410720_1 *a2)
{
    if ((a1 & 1) != 0) {
        if (a2->f0xd1_8 != 1) {
            return 6;
        }
    }
    return 0;
}

int8_t sub_140410740(void *a1, struct s_140410740_1 *a2)
{
    uint128_t v1, v3, v5;
    struct s_140410740_32 *v2;
    uint32_t v4;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    local_8c = 0;
    sub_144f2b0e0(&local_88);
    sub_1451fccf0(&local_58);
    v1 = local_88;
    v2 = (struct s_140410740_32 *)a2->f0x8_64;
    v3 = v_fmul32x4(u128(0x43fa000043fa0000, 0x43fa000043fa0000), local_58);
    if (v2 == NULL) {
        v4 = 0;
    } else {
        v5 = local_88;
        local_68 = v_fadd32x4(v1, v3);
        local_78 = v5;
        v2 = (struct s_140410740_32 *)sub_140410810(((void *)(v2->f0x18_64)), ((uint64_t)(&local_78)), ((uint64_t)(&local_68)), &local_8c);
        if ((uint8_t)(uint64_t)v2 == 0) {
            return 0;
        }
        v4 = local_8c;
    }
    *(uint128_t *)(((char *)(a1)) + 272) = v_fmuladd32x4(v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0), v3, v1);
    return 1;
}

void *sub_140410810(void *a1, uint64_t a2, uint64_t a3, void *a4)
{
    void *v1;
    uint64_t v2;

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        v2 = VCALL(a1, 8)(a1);
        if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
            return ((void *)(VCALL(a1, 15)(a1, a2, a3, a4)));
        }
        *(uint32_u *)a4 = 0;
        v1 = (void *)((v2 & 0xffffffffffffff00) | 1);
    }
    return v1;
}

int32_t class_1466cdac0::vf15(void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint32_t v6;
    float v8;

    v1 = *(uint128_t *)a2;
    v2 = v_fsub32x4(*(uint128_t *)a3, v1);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(0, v5) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v6 = 0;
    } else {
        v7 = v_fsub32x4(v1, *(uint128_u *)(((char *)((void *)this)) + 16));
        v8 = this->f0x20_f32;
        v9 = (uint128_t)as_u32(v8 * v8);
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v10, v13) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return 0;
        }
        v14 = v_shuffle32x4(v_fmul32x4(v7, v2), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fmuladd32x4(v5, v_fsub32x4(v10, v13), v_fmul32x4(v16, v16));
        if ((uint8_t)movemask32x4(v_fcmp_uge32x4(v17, 0)) == 0) {
            return 0;
        }
        v18 = rcpps(v5);
        v19 = rsqrtps(v17);
        v20 = v_fmul32x4(v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v17), v16), v_fmuladd32x4(v_fmuladd32x4(v18, v5, u128(0xbf800000bf800000, 0xbf800000bf800000)), v18, v_fneg32x4(v18)));
        if ((v_fcmp_uge32x4(v20, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (uint8_t)movemask32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v20)) == 0) {
            v6 = 0;
        } else if (a4 == NULL) {
            v6 = 1;
        } else {
            *(uint32_u *)a4 = v20;
            v6 = 1;
        }
    }
    return v6;
}

uint64_t sub_1404109b0(struct s_1404109b0_0 *a1, struct s_1404109b0_1 *a2)
{
    uint64_t v1, v7, v9, v17;
    uint32_t v2, v5, v10, v16;
    void *v3, *v6, *v18;
    uint8_t v4, v19;
    float v8, v13;
    struct s_1404109b0_37 *v11;
    struct s_140f3aef0_0 *v12;
    int32_t v14;
    int64_t v15;
    uint32_t local_84;
    uint64_t local_80;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) != 0) {
        v3 = (void *)92;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        } else {
            v4 = v2;
        }
        if ((v4 & 0x20) == 0) {
            v3 = (void *)88;
        } else {
            v3 = (void *)92;
        }
    }
    v5 = a2->f0x3c_32;
    if (v5 == 0) {
        a1->f0x120_8 = 1;
        return (uint64_t)v3;
    }
    if (a1->f0xc_32 == a1->f0x8_32) {
        a1->f0x120_8 = 1;
        return (uint64_t)v3;
    }
    v6 = (void *)a2->f0x40_64;
    v7 = (int64_t)*(int32_u *)(g_14a210cb8 + (uint64_t)v3) * 1840;
    v8 = (float)(int32_t)(f32_to_i32_trunc(0.5f + *(float_u *)(g_14a94c2d0 + v7)) * f32_to_i32_trunc(0.5f + *(float_u *)(g_14a94c2d4 + v7))) * 0.01f;
    v9 = 0;
    do {
        v10 = a1->f0xc_32;
        if (v10 == a1->f0x8_32) {
            v3 = (void *)(uint64_t)v10;
            goto continue_b13;
        }
        v3 = (void *)sub_144f1f810(*(uint32_u *)(((char *)(v6)) + v9));
        if (v3 == NULL) goto continue_b13;
        v11 = (struct s_1404109b0_37 *)sub_144f93d60(*(uint32_u *)(((char *)(v3)) + 36), ((void *)(*(uint64_u *)(((char *)(v3)) + 40))), 58);
        if (v11 == NULL) {
            v3 = (void *)v11;
            goto continue_b13;
        }
        v12 = (struct s_140f3aef0_0 *)sub_140f3ae40(0xffffffff);
        if (v12 == NULL) {
            v3 = (void *)v12;
        } else {
            sub_141bbd220(v12, ((struct s_141bbd220_1 *)(v3)));
            v13 = 1000.0f * v11->f0xc_f32;
            v14 = f32_to_i32_trunc(v8 * v11->f0x8_f32);
            local_84 = v14;
            v15 = f32_to_i64_trunc(v13);
            local_80 = v15;
            v16 = a1->f0xc_32;
            a1->f0xc_32 = v16 + 1;
            v17 = (uint64_t)a1 + 16 + ((uint64_t)v16 << 5);
            v18 = (void *)(v17 + 8);
            v19 = a2->f0x23_8;
            *(ptr_u *)v17 = v12;
            *(ptr_u *)v18 = v3;
            sub_1450caf90(((struct s_1400016d0_33 *)(v3)), v18);
            *(uint32_u *)(v17 + 16) = v14;
            *(uint32_u *)(v17 + 20) = v15;
            *(uint32_u *)(v17 + 24) = 0;
            *(uint8_t *)(v17 + 28) = v19;
            *(uint8_t *)(v17 + 29) = 0;
            v3 = (void *)(uint64_t)v15;
        }
    continue_b13:
        v9 = v9 + 4;
    } while ((uint64_t)v5 << 2 != v9);
    a1->f0x120_8 = 1;
    return (uint64_t)v3;
}
