#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140bde490.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140004380.h"
#include "unsorted/140005970.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007210.h"
#include "unsorted/140007340.h"
#include "unsorted/140007980.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000a5e0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140069d60.h"
#include "unsorted/140080400.h"
#include "unsorted/140080df0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14011c6a0.h"
#include "unsorted/140127220.h"
#include "unsorted/1401338a0.h"
#include "unsorted/140134e10.h"
#include "unsorted/1401774e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401ad270.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/140263e20.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1402ee070.h"
#include "unsorted/1403e4590.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140421850.h"
#include "unsorted/1404732d0.h"
#include "unsorted/14048a1e0.h"
#include "unsorted/1404e2c40.h"
#include "unsorted/14050f7f0.h"
#include "unsorted/14062c2a0.h"
#include "unsorted/1406492d0.h"
#include "unsorted/1406e55d0.h"
#include "unsorted/1407e3090.h"
#include "unsorted/1407f2530.h"
#include "unsorted/1408087c0.h"
#include "unsorted/1408afd00.h"
#include "unsorted/140955bc0.h"
#include "unsorted/140ac0700.h"
#include "unsorted/140d11850.h"
#include "unsorted/140dbd340.h"
#include "unsorted/140f36b30.h"
#include "unsorted/140f4a1b0.h"
#include "unsorted/140fb21f0.h"
#include "unsorted/1410eabc0.h"
#include "unsorted/141460120.h"
#include "unsorted/1414f54d0.h"
#include "unsorted/141636520.h"
#include "unsorted/14176bba0.h"
#include "unsorted/141b7b630.h"
#include "unsorted/141b9f370.h"
#include "unsorted/141fea770.h"
#include "unsorted/14270c890.h"
#include "unsorted/142787660.h"
#include "unsorted/142d55c10.h"
#include "unsorted/142dfc200.h"
#include "unsorted/143b7e0b0.h"
#include "unsorted/144723030.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144db7b40.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e37130.h"
#include "unsorted/144e3bf50.h"
#include "unsorted/144e3fa30.h"
#include "unsorted/144e72170.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144ed0b20.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/144ef6160.h"
#include "unsorted/144ef6310.h"
#include "unsorted/144f02c90.h"
#include "unsorted/144f20050.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144f98300.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144faa920.h"
#include "unsorted/144fcdfb0.h"
#include "unsorted/144fce000.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/144ffa120.h"
#include "unsorted/14503f360.h"
#include "unsorted/14505a3a0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/1451ad2b0.h"
#include "unsorted/14529f910.h"
#include "unsorted/1452a2760.h"
#include "unsorted/1453df200.h"
#include "unsorted/1453e5f20.h"
#include "unsorted/1455db8cc.h"

int32_t class_14666eb90::vf28()
{
    struct s_140bde490_32 *v1;
    uint32_t v2, v7, v10, v11, v14;
    struct s_140bde490_33 *v3;
    uint8_t v4;
    bool v5;
    struct s_140bde490_34 *v6;
    uint64_t v8, v12, v13;
    struct s_140bde490_35 *v9;
    struct s_140bde490_37 *v15;
    void *v16, *v17;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    v1 = (struct s_140bde490_32 *)this->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_140bde490_33 *)sub_144ef6310(v2);
    v4 = 1;
    v5 = v3 == NULL;
    if (v5) {
        v6 = NULL;
    } else {
        v6 = (struct s_140bde490_34 *)sub_144fce000(v3->f0x14_32);
        if (v6 != NULL) {
            if ((v6->f0xa7_8 & 1) != 0) {
                v7 = 0;
                sub_144ecf9b0();
                return v7;
            }
            v4 = 0;
        }
    }
    v8 = sub_140bde950(v2);
    if (v8 != 0) {
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v10 = (uint32_t)((v8 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        this->f0x4b0_32 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
    }
    if (__builtin_expect(!!((uint8_t)sub_140bde6b0(v1, (uint32_t)((int32_t)(this->f0xd0_32 << 7) >> 25)) == 0), 0)) {
        if (v4 == 0) {
            if ((uint8_t)sub_1403f15c0(v6->f0x58_32, v6->f0x88_32) != 0) goto L_140bde547;
        }
        if (__builtin_expect(!!((uint8_t)sub_144e72530(v1->f0x9c_32) == 0), 1)) {
            if ((uint8_t)sub_1453e5f20(((struct s_1401774e0_36 *)(this)), 114) != 0) {
                v7 = 1;
                sub_144ecf9b0();
                return v7;
            }
            if ((uint8_t)sub_143b7f580(((struct class_1463fa7c0 *)(this))) != 0) {
                sub_144723030(this);
            }
        }
        v7 = 0;
        sub_144ecf9b0();
        return v7;
    }
L_140bde547:
    sub_140bdf270(this);
    sub_140bde760(this);
    sub_140bdf040(this);
    sub_140bde6e0(this);
    sub_140bdeee0(this);
    sub_140bde8a0(this);
    sub_140bdf4b0(this);
    v11 = v1->f0x9c_32;
    v12 = sub_144fa1860(v11);
    v13 = ((uint64_t)(((char *)(sub_144e371c0(v11))) + 20));
    v14 = *(uint32_u *)v13 & 0xfffffff9;
    *(uint32_u *)v13 = v14;
    v15 = (struct s_140bde490_37 *)sub_144dd7510(v1->f0x9c_32);
    if (v15 != NULL && (uint8_t)(v15->f0xfa_8 - 5) <= 1) {
        if (sub_144eb3750(v15->f0x9c_32) == (uint64_t)v1) {
            v16 = (void *)(v12 + 3686);
            *(uint8_t *)v16 = *(uint8_t *)v16 | 0x40;
        }
    }
    *(uint32_u *)v13 = v14 | 0x10;
    if (!v5) {
        if (__builtin_expect(!!((uint8_t)sub_140bdead0(v3) != 0), 0)) {
            *(uint8_t *)v13 = *(uint8_t *)v13 & 0xf7;
        }
    }
    v17 = (void *)(v12 + 3683);
    *(uint8_t *)v17 = *(uint8_t *)v17 | 0x40;
    if (__builtin_expect(!!(this->f0x58c_8 != 1), 1)) {
        v7 = 0;
        sub_144ecf9b0();
        return v7;
    }
    if ((uint8_t)sub_1414629f0(v1) != 0) {
        v7 = 0;
        sub_144ecf9b0();
        return v7;
    }
    this->f0x58c_8 = 0;
    v7 = 0;
    sub_144ecf9b0();
    return v7;
}

int32_t sub_140bde6b0(struct s_140bdfaf0_0 *a1, uint64_t a2)
{
    uint64_t rax;
    uint32_t v1;

    v1 = (rax & 0xffffffffffffff00) | 1;
    if ((uint32_t)(a2 - 17) <= 1) {
        return v1;
    }
    if (__builtin_expect(!!((int32_t)a2 > 10), 0)) {
        if (__builtin_expect(!!((uint32_t)a2 == 11), 1)) {
            return sub_140bdfaf0(a1);
        }
        if ((uint32_t)a2 == 33) {
            return v1;
        }
    } else {
        if ((uint32_t)a2 == 6) {
            return v1;
        }
        if ((uint32_t)a2 == 1) {
            return v1;
        }
    }
    return 0;
}

void sub_140bde6e0(struct class_14666eb90 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_140bdea10(*(uint32_u *)(a1->f0x10_64 + 156)) == 0), 0)) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        a1->f0x4d0_f32 = a1->f0x4d0_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    } else {
        a1->f0x4d0_32 = 0;
    }
    return;
}

void sub_140bde760(struct class_14666eb90 *a1)
{
    uint32_t v1, v8;
    uint16_t v2, v4;
    struct s_140bde760_32 *v3, *v5;
    struct s_140bde760_33 *v6;
    uint64_t v7;

    v1 = a1->f0x660_32;
    if (__builtin_expect(!!((v1 >> 8) & 1), 0)) {
        if ((v1 >> 12) & 1) {
            v2 = v1 & 0xefff;
            a1->f0x660_16 = v2;
        }
    } else {
        v3 = (struct s_140bde760_32 *)a1->f0x10_64;
        if (v3 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_144e72530(v3->f0x9c_32) != 0 && !((v1 >> 12) & 1)), 0)) {
                v4 = v1 | 0x1000;
                a1->f0x660_16 = v4;
            }
        }
    }
    v5 = (struct s_140bde760_32 *)a1->f0x10_64;
    v6 = (struct s_140bde760_33 *)sub_140bde810(v5);
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        return;
    }
    v7 = ((uint64_t)(sub_1404e2c40(v6->f0x19e0_32)));
    if (v7 != 0) {
        if ((uint8_t)sub_14176ffd0(((struct s_14176ffd0_0 *)(v6)), v5, v7) != 0) {
            v8 = a1->f0x660_32;
            if (!((v8 >> 12) & 1)) {
                a1->f0x660_16 = v8 | 0x1000;
            }
        }
    }
    return;
}

void *sub_140bde810(void *a1)
{
    struct s_140bde810_32 *v1;
    int32_t v2, v11;
    void *v3, *v4, *v10;
    int32_t v5, v6, v7, v8, v14;
    uint64_t v9, v12;
    struct s_140bde810_33 *v13;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1492dcda8));
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        return NULL;
    }
    v3 = (void *)v1->f0x0_64;
    if (v3 == NULL) {
        return NULL;
    }
    v4 = (void *)v1->f0x28_64;
    v5 = v1->f0x30_32;
    v6 = v1->f0x8_32;
    v7 = 0;
    do {
        v8 = v7 & 0x1ffff;
        if ((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)v8 << 2)) & v5) != 0) goto continue_140bde854;
        v9 = v8 * v6;
        v10 = ((char *)(v3)) + v9;
        v11 = *(uint32_u *)(((char *)(v10)) + 20);
        if (v11 < 1) goto continue_140bde854;
        v12 = 0;
        do {
            v13 = ((struct s_140001830_35 *)(*(ptr_u *)(((char *)(v3)) + 24 + v9 + (v12 << 3))));
            if (v13 != NULL && v13->f0x10_64 == (uint64_t)a1) {
                return v10;
            }
            v12 = v12 + 1;
        } while ((uint32_t)v11 != v12);
    continue_140bde854:
        v14 = v7 + 1;
        v7 = v14;
    } while (v7 != (uint32_t)v2);
    return NULL;
}

void sub_140bde8a0(struct class_14666eb90 *a1)
{
    struct s_140bde8a0_32 *v1;
    struct s_140bdec50_1 *v2;
    void *v3;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_140bde8a0_32 *)a1->f0x10_64;
    v2 = (struct s_140bdec50_1 *)sub_140bde950(v1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL || v2 == NULL), 0)) {
        return;
    }
    if ((uint8_t)sub_144ef6160(v1) != 0) {
        v3 = ((char *)((void *)a1)) + 1216;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v3)) & 7) == 0), 0)) {
            local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_58, &local_38);
            *(uint128_t *)v3 = local_38;
        }
        local_48 = *(uint128_t *)v3;
        sub_140bdec50(v1, v2, ((char *)((void *)a1)) + 1421, &local_48);
    }
    return;
}

uint64_t sub_140bde950(uint32_t a1)
{
    return ((uint64_t)(sub_140bde960(a1)));
}

void *sub_140bde960(uint32_t a1)
{
    struct s_140bde960_32 *v1;
    void *v2, *v10;
    struct s_140bde960_33 *v3;
    struct s_140bde960_34 *v4;
    uint32_t v5, v8, v9;
    uint64_t v6;
    struct s_140bde960_35 *v7;

    v1 = (struct s_140bde960_32 *)sub_144ef6310(a1);
    if (v1 == NULL) {
        v2 = NULL;
    L_b5:
        return v2;
    }
    v3 = (struct s_140bde960_33 *)sub_144fce000(v1->f0x14_32);
    if (v3 == NULL) {
        return NULL;
    }
    v4 = (struct s_140bde960_34 *)sub_144fcdfb0(v3->f0x88_32);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return NULL;
    }
    v5 = v4->f0x2a78_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 == 0x1ffff) {
        return NULL;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
    if (v7 == NULL) {
        return NULL;
    }
    v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
    if (((v8 >> 17) & 0x3ff) != v5 >> 22) {
        return NULL;
    }
    v9 = v7->f0x30_32;
    if ((v8 & v9) == v9) {
        v10 = (void *)v7->f0x0_64;
        if (v10 != NULL) {
            v2 = ((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32;
            if (*(uint8_t *)(((char *)(v2)) + 48) == 3) goto L_b5;
        }
    }
    return NULL;
}

int32_t sub_140bdea10(uint32_t a1)
{
    uint64_t rsi;
    struct s_140bdea10_32 *v1;
    uint32_t v2, v6;
    struct s_140bdea10_33 *v3, *v5;
    uint64_t v4;
    struct s_140bdea10_34 *v7;
    struct s_140bdea10_35 *v8;

    v1 = (struct s_140bdea10_32 *)sub_144dd7510(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return v2;
    }
    v3 = (struct s_140bdea10_33 *)sub_1410eabc0(v1->f0x9c_32, 0, 0, 0);
    if (v3 == NULL) {
        v4 = sub_144eb3780(v1->f0x9c_32);
        if (v4 == 0) {
            return 0;
        }
        v5 = (struct s_140bdea10_33 *)sub_14503f360(((struct s_1404e0980_0 *)(v4 + 64)));
        if (v5 == NULL) {
            return 0;
        }
    } else {
        v5 = v3;
    }
    v6 = v5->f0x9c_32;
    if ((uint8_t)sub_144e3fa30(v6) != 0) {
        v2 = 0;
    } else {
        v7 = (struct s_140bdea10_34 *)sub_144ef6310(v6);
        if (v7 == NULL) {
            v2 = 0;
        } else {
            v8 = (struct s_140bdea10_35 *)sub_144fce000(v7->f0x14_32);
            if (v8 == NULL) {
                v2 = 0;
            } else if ((uint8_t)VCALL(v8, 3)(v8)   == 0) {
                v2 = 0;
            } else if (v3 == NULL) {
                if (__builtin_expect(!!((uint8_t)sub_140bdfad0(v8->f0x100_32) == 0), 0)) {
                    v2 = 0;
                }
            }
        }
    }
    return v2;
}

int8_t sub_140bdead0(struct s_140bdead0_0 *a1)
{
    struct s_140bdead0_32 *v1;
    uint8_t v2;
    struct s_140bdead0_33 *v3;
    void *v4, *v6;
    uint64_t v5;
    uint32_t v7, v11;
    struct s_140bdead0_34 *v8;
    struct s_140bdead0_35 *v9;
    struct s_140bdead0_36 *v10;
    uint128_t v12, v13, v14;
    struct s_144ffa120_0 *v15;
    struct s_140bdead0_37 *v16;
    uint128_t local_58;
    uint8_t local_48[16];
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_140bdead0_32 *)sub_144fce000(a1->f0x14_32);
    if (v1 == NULL) {
        v2 = 0;
    L_b12:
        return v2;
    }
    if ((uint8_t)VCALL(v1, 3)(v1)   != 0 && v1->f0x328_32 != 0) {
        return 0;
    }
    v3 = (struct s_140bdead0_33 *)sub_144fcdfb0(v1->f0x88_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (void *)sub_1451ad2b0(v3->f0x2a78_32);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return 0;
    }
    v5 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v5 == 0 || *(uint8_t *)(v5 + 48) != 3) {
        return 0;
    }
    v6 = (void *)(v5 + 156);
    v7 = *(uint32_u *)v6;
    v8 = (struct s_140bdead0_34 *)sub_144dd7510(v7);
    if (v8 != NULL) {
        if (sub_144eb3750(v8->f0x9c_32) == v5) {
            return 0;
        }
        if ((uint8_t)sub_14505aa40(v8, 1) != 0) {
            return 0;
        }
    } else {
        v9 = (struct s_140bdead0_35 *)sub_144edb7b0(v7);
        if (v9 == NULL) {
            return 0;
        }
        v10 = (struct s_140bdead0_36 *)v9->f0x1b80_64;
        if (v10 == NULL || (v10->f0x18_8 & 1) == 0) {
            return 0;
        }
    }
    local_28 = *(uint128_t *)(v5 + 112);
    sub_144dc3790(&local_28, local_48);
    sub_144f2b0e0(&local_58);
    v11 = *(uint32_u *)local_48;
    local_38 = *(uint64_u *)&local_48[4];
    if ((uint8_t)sub_144e3bf50(v11, &local_38, 10.0f) != 0) {
        return 0;
    }
    v12 = v_fsub32x4(local_58, *(uint128_u *)local_48);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    if (!(1600.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))))) {
        v15 = (struct s_144ffa120_0 *)sub_144f20050(*(uint32_u *)v6);
        if (v15 != NULL) {
            v16 = (struct s_140bdead0_37 *)sub_144ffa120(v15, v4);
            if (v16 != NULL) {
                v2 = ((int32_t)v16->f0x208_32 > 2) | ((v16->f0x215_8 & 2) == 0);
                goto L_b12;
            }
        }
    }
    return 0;
}

void sub_140bdec50(struct s_140bdec50_0 *a1, struct s_140bdec50_1 *a2, void *a3, void *a4)
{
    uint32_t v1, v2;
    struct s_1450cb0e0_0 *v3;
    uint128_t local_1e8;
    uint8_t local_1d8[16];
    uint128_t local_1c8;
    uint8_t local_1b0[56];
    uint64_t local_178;
    uint64_t local_78;

    local_1c8 = *(uint128_t *)a4;
    local_1e8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_1e8, local_1d8);
    sub_140bded90(a2, local_1d8, &local_1c8);
    if (__builtin_expect(!!(*(uint8_t *)a3 == 1), 0)) {
        if ((~a2->f0xa4_32 & 0x7ffe) != 0) {
            v1 = a2->f0xa0_32;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v1, v1 >> 16) != 0) {
                return;
            }
        }
        *(uint8_t *)a3 = 0;
    }
    v2 = a1->f0xa0_32;
    if ((uint8_t)sub_1408087c0(v2, a1->f0xa4_32, a2->f0xa0_32, a2->f0xa4_32, 1) == 0) {
        return;
    }
    ((struct class_146261810 *)((struct class_146261810 *)&local_178))->ctor_2(a1, (uint32_t)(int16_t)v2, a2);
    sub_140dbdf50(((struct s_140185da0_0 *)(local_1b0)));
    sub_140dbe000(((struct class_14625c0a0 *)(&local_178)), ((struct s_140057960_0 *)(local_1b0)));
    sub_142d55c10(a1->f0x9c_32, a2);
    *(uint8_t *)a3 = 1;
    local_178 = (uint64_t)&g_1467149b0;
    v3 = (struct s_1450cb0e0_0 *)local_78;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, &local_78);
    }
    local_78 = 0;
    class_146209880__dtor((struct class_146209880 *)&local_178);
    return;
}

void sub_140bded90(void *a1, void *a2, void *a3)
{
    int32_t v1;
    uint64_t v2;
    struct s_140bded90_32 *v3;
    struct s_140bded90_33 *v4;
    uint32_t v5, v6, v7;
    uint8_t local_68[8];
    uint8_t local_60[32];

    v1 = *(uint32_u *)&g_14ab76970;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = ((struct s_140bded90_32 *)(*(ptr_u *)(g_14ab767f0 + v2)));
        if ((uint32_t)sub_1401b0db0(v3, 5) != 0) goto continue_b8;
        if ((uint32_t)sub_1401b0db0(v3, 6) != 0) goto continue_b8;
        if ((uint8_t)sub_1406e5e60(((void *)(v3->f0xf0_64)), v3->f0xf8_16, a1, 0, 0) == 0) goto continue_b8;
        if ((uint8_t)sub_140fb21f0(((struct s_1401b13b0_0 *)(v3)), a3) != 0) goto continue_b8;
        if ((uint8_t)sub_140fb21f0(((struct s_1401b13b0_0 *)(v3)), a2) != 0) {
            v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v5 = v3->f0x184_32;
            v6 = (uint32_t)(((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
            v7 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v6 << 2));
            *(ptr_u *)local_60 = local_68;
            *(ptr_u *)&local_60[8] = (void *)sub_142e035c0;
            *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
            *(uint32_u *)local_68 = (v7 & 0xfffe0000) | v6;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            *(uint32_u *)&local_68[4] = v5;
            sub_1402e5b80(5, ((struct s_140007b80_0 *)(local_60)));
        }
    continue_b8:
        v2 = v2 + 8;
    } while ((uint64_t)((int64_t)v1 << 3) != v2);
    return;
}

void sub_140bdeee0(struct class_14666eb90 *a1)
{
    struct s_140bdeee0_32 *v1;
    struct s_140bdeee0_34 *v2;
    uint32_t v3, v7, v8;
    uint8_t v4;
    struct s_1407e3090_0 *v5;
    struct s_140bdeee0_35 *v6;
    uint64_t v9, v10;
    uint8_t local_4c[12];
    uint8_t local_40[32];

    v1 = (struct s_140bdeee0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) != 0) {
        return;
    }
    v2 = (struct s_140bdeee0_34 *)sub_144fab120(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_14062de20(*(uint32_u *)v2->f0x1a0_64) == 0) {
        return;
    }
    v3 = *(uint32_u *)&g_14abbef40;
    if ((uint8_t)sub_144f98300(a1->f0x4dc_32, v3) == 0) {
        v4 = v1->f0x30_8;
        v5 = (struct s_1407e3090_0 *)sub_1453df200(v4);
        if (v5 != NULL) {
            v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
            v7 = (uint32_t)(((uint64_t)v1 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            *(ptr_u *)local_40 = local_4c;
            *(ptr_u *)&local_40[8] = (void *)sub_144723220;
            *(uint32_u *)&local_4c[4] = (((uint32_t)v4 & 0x1f) << 17) | v7 | ((v8 << 5) & 0xffc00000);
            *(ptr_u *)&local_40[16] = (void *)sub_140ac0700;
            *(uint32_u *)&local_4c[8] = 0;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            sub_1407e3090(v5, v1, 0xe61709e7, local_40);
        }
        v9 = *(uint64_u *)&g_146df5b88;
        v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
        *(uint64_u *)&g_146df5b88 = v10;
        a1->f0x4dc_32 = v3 + (uint64_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v10 & 0x7fff) * 0.045776367f) + 1000;
    }
    return;
}

void sub_140bdf040(struct class_14666eb90 *a1)
{
    uint32_t v1, v7, v9, v14, v16;
    struct s_140bdf040_32 *v2;
    struct s_140bdf040_33 *v3;
    struct s_140bdf040_34 *v4;
    struct s_140bdf040_35 *v5;
    struct s_140bdf040_36 *v6;
    uint8_t v8, v13;
    uint64_t v10, v12;
    uint16_t v11, v15;
    uint8_t local_78[24];
    uint8_t local_60[32];

    if ((uint8_t)sub_1407f2530(a1) == 0) {
        v1 = a1->f0x660_32;
        if ((v1 >> 9) & 1) {
            a1->f0x660_16 = v1 & 0xfdff;
        }
        v2 = (struct s_140bdf040_32 *)a1->f0x10_64;
        v3 = (struct s_140bdf040_33 *)sub_141460980(v2->f0x9c_32);
        if (v3 == NULL) {
            return;
        }
        v4 = (struct s_140bdf040_34 *)sub_144fce000(v3->f0x14_32);
        if (v4 == NULL) {
            return;
        }
        if ((uint8_t)VCALL(v4, 3)(v4)   == 0) {
            return;
        }
        if ((uint8_t)VCALL(v4, 4)(v4)   != 0) {
            return;
        }
        if (!((v1 >> 9) & 1)) {
            if ((uint16_t)((uint32_t)a1->f0x660_16 & 0x1100) != 256) {
                return;
            }
            v5 = (struct s_140bdf040_35 *)sub_140f371e0(v4->f0x88_32);
            if (v5 == NULL || v5->f0x2b58_32 != 1) {
                return;
            }
            v6 = (struct s_140bdf040_36 *)sub_1451ad2b0(v5->f0x2a78_32);
            if (v6 == NULL) {
                return;
            }
            if ((uint8_t)VCALL(v5, 17)(v5)   != 0) {
                return;
            }
            v7 = v6->f0x9c_32;
            if ((uint8_t)sub_144db7b40(v7) != 0) {
                return;
            }
            v8 = v5->f0xaca8_8 & 1;
            if (v8 == 0) {
                v9 = v7;
            } else {
                if ((uint8_t)sub_140263e20(v2, v6) != 0) {
                    v4->f0x100_32 = 7;
                    return;
                }
                v9 = v6->f0x9c_32;
            }
            if ((uint8_t)sub_1414f54d0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v9) == 0) {
                v10 = sub_141b9f510(v2, v6, v5);
                v11 = a1->f0x660_16;
                v12 = sub_140005970(v11);
                v13 = 1;
                if ((uint8_t)v12 == 0) {
                    if ((uint8_t)sub_14050f8e0(v11) == 0) {
                        v13 = (uint8_t)sub_140f4e290(v5);
                    }
                }
                if (((uint8_t)v10 & v13) != 1) {
                    return;
                }
            }
            v4->f0x100_32 = 7;
            if (v8 != 0) {
                return;
            }
            *(ptr_u *)local_60 = local_78;
            *(ptr_u *)&local_60[8] = (void *)sub_144723310;
            *(ptr_u *)local_78 = v2;
            *(ptr_u *)&local_78[8] = v5;
            *(ptr_u *)&local_60[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_78[16] = v6;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
            return;
        }
        v4->f0x100_32 = 7;
        v14 = a1->f0x660_32;
        if (!((v14 >> 12) & 1)) {
            return;
        }
        v15 = v14 & 0xefff;
    } else {
        if ((uint8_t)sub_144723300(a1->f0x618_32) != 0) {
            return;
        }
        v16 = a1->f0x660_32;
        if (!((v16 >> 9) & 1)) {
            return;
        }
        v15 = v16 & 0xfdff;
    }
    a1->f0x660_16 = v15;
    return;
}

void sub_140bdf270(struct class_14666eb90 *a1)
{
    uint32_t v1, v8, v18, v20, v22, v24, v26, v27, v29, v30, v32, v34, v36, v37;
    uint64_t v2, v9;
    uint8_t v3, v10, v11, v12, v15, v17, v21, v31;
    struct s_144ffa120_0 *v4;
    struct s_141637680_0 *v5;
    struct s_140bdf270_35 *v6;
    struct s_140bdf270_33 *v7;
    struct s_140bdf270_34 *v13;
    struct s_140bdf270_36 *v14;
    uint16_t v16, v23, v25, v28, v33, v35;
    void *v19;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = sub_140bde950(v1);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = (struct s_144ffa120_0 *)sub_144f20050(v1);
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            v5 = (struct s_141637680_0 *)sub_141460b70(v1);
            if (v5 == NULL) {
                v3 = 0;
            } else {
                v6 = (struct s_140bdf270_35 *)sub_141637680(v5);
                if (v6 == NULL) {
                    v3 = 0;
                } else {
                    v3 = (uint8_t)sub_144fd5390(v6->f0x50_32);
                }
            }
        } else {
            v7 = (struct s_140bdf270_33 *)sub_144ffa120(v4, ((void *)(v2)));
            if (__builtin_expect(!!(v7 != NULL), 1)) {
                v8 = v7->f0x50_32;
                v9 = sub_144fd5390(v8);
                v10 = v7->f0x215_8;
                v3 = v9;
                v11 = ((int32_t)v7->f0x208_32 < 3) & (v10 >> 1);
                v12 = (uint8_t)sub_1404221d0(v8, v7->f0xb0_32);
                v13 = (struct s_140bdf270_34 *)v7->f0x178_64;
                if (__builtin_expect(!!(v13 != NULL), 0)) {
                    v14 = (struct s_140bdf270_36 *)sub_144ed0b20(v13->f0xc_32);
                    if (v14 == NULL) {
                        v15 = 0;
                    } else if (sub_144ef4620(((struct class_1462ea990 *)(v14))) == 0) {
                        v15 = 0;
                    } else {
                        v15 = ((int32_t)v14->f0x208_32 < 3) & (v14->f0x215_8 >> 1);
                    }
                } else {
                    v15 = 0;
                }
                v16 = a1->f0x660_16;
                v17 = (v10 & 0x10) >> 4;
                if (v11 == ((uint8_t)v16 & 1)) {
                    v18 = v16;
                    v19 = ((char *)((void *)a1)) + 1632;
                    goto L_b6;
                }
                v20 = v16;
                v21 = v11;
                v19 = ((char *)((void *)a1)) + 1632;
                v22 = v21 | (v20 & 0xfffffffe);
                *(uint16_u *)v19 = v22;
                v18 = v22;
                goto L_b6;
            }
            v3 = 0;
        }
    }
    v23 = a1->f0x660_16;
    if (((uint8_t)v23 & 1) == 0) {
        if (__builtin_expect(!!(((uint8_t)v23 & 0x40) != 0), 1)) {
            v24 = v23;
            v25 = 0;
            v19 = ((char *)((void *)a1)) + 1632;
            v15 = 0;
            v12 = 0;
            v26 = v25 | (v24 & 0xffffffbf);
            *(uint16_u *)v19 = v26;
            v18 = v26;
            goto L_b7;
        }
        if ((int8_t)v23 > -1) {
            v18 = v23;
            v19 = ((char *)((void *)a1)) + 1632;
            v12 = 0;
            goto L_b8;
        }
        v27 = v23;
        v28 = 0;
        v19 = ((char *)((void *)a1)) + 1632;
        v12 = 0;
        v29 = v28 | (v27 & 0xffffff7f);
        *(uint16_u *)v19 = v29;
        v18 = v29;
        goto L_b8;
    }
    v30 = v23;
    v31 = 0;
    v19 = ((char *)((void *)a1)) + 1632;
    v17 = 0;
    v15 = 0;
    v12 = 0;
    v32 = v31 | (v30 & 0xfffffffe);
    *(uint16_u *)v19 = v32;
    v18 = v32;
L_b6:
    if ((v17 & 1) != (uint8_t)((v18 & 0x40) >> 6)) {
        v33 = ((uint32_t)v17 & 1) << 6;
        v34 = v33 | (v18 & 0xffffffbf);
        *(uint16_u *)v19 = v34;
        v18 = v34;
    }
L_b7:
    if ((v15 & 1) != (uint8_t)((int8_t)v18 < 0)) {
        v35 = ((uint32_t)v15 & 1) << 7;
        v36 = v35 | (v18 & 0xffffff7f);
        *(uint16_u *)v19 = v36;
        v18 = v36;
    }
L_b8:
    if (v3 != (uint8_t)((v18 >> 8) & 1)) {
        v37 = ((uint32_t)v3 << 8) | (v18 & 0xfffffeff);
        *(uint16_u *)v19 = v37;
        v18 = v37;
    }
    if (v12 != (uint8_t)((v18 >> 10) & 1)) {
        *(uint16_u *)v19 = ((uint32_t)v12 << 10) | (v18 & 0xfffffbff);
    }
    return;
}

void sub_140bdf4b0(struct class_14666eb90 *a1)
{
    struct s_140bdf4b0_33 *v1;
    struct s_1408b0940_2 *v2;
    struct s_140bdf4b0_34 *v3;
    struct s_140bdf4b0_37 *v4, *v18, *v28, *v37, *v45, *v47;
    struct s_140bdf4b0_38 *v5;
    uint32_t v6, v7, v8, v13, v16, v17, v51, v52, v53;
    uint64_t v9, v10, v11, v19, v21, v22, v23, v25, v30, v31, v32, v34, v39, v40, v41, v43, v49, v50,
        v54, v55, v56;
    bool v12, v24, v33, v42, v57;
    struct s_1408b0940_1 *v14;
    struct s_140bdf4b0_36 *v15;
    struct s_140bdf4b0_39 *v20;
    void *v26, *v27, *v35, *v36, *v44, *v46;
    struct s_140bdf4b0_42 *v29;
    struct s_140bdf4b0_44 *v38;
    struct s_140bdf4b0_46 *v48;
    uint8_t local_68[24];
    uint8_t local_50[32];

    v1 = (struct s_140bdf4b0_33 *)a1->f0x10_64;
    v2 = (struct s_1408b0940_2 *)sub_144f20050(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140bdf4b0_34 *)sub_140955bc0(v1);
    if (v3 != NULL) {
        if (v3->f0x2b58_32 == 1) {
            if ((uint8_t)sub_141fea770(v3, *(uint32_u *)(v1->f0x20_64 + 612)) == 0) {
                v4 = (struct s_140bdf4b0_37 *)a1->f0x4a8_64;
                if (v4 == NULL) {
                    a1->f0x4a8_64 = 0;
                    return;
                }
                sub_14048aae0(v4);
                v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
                v6 = ((uint64_t)v4 - v5->f0x0_64) / v5->f0x8_32;
                v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
                v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
                v9 = v5->f0x20_64;
                v5->f0x10_32 = v5->f0x10_32 - 1;
                v10 = v8 & 0x1ffff;
                for (;;) {
                    *(uint32_u *)(v5->f0x28_64 + (v10 << 2)) = ((uint32_t)v9 & 0x1ffff) | (v8 & 0xfffe0000);
                    v11 = v5->f0x20_64;
                    v12 = v9 == v11;
                    v5->f0x20_64 = v12 ? ((v9 & 0xffffffff00000000) + 0x100000000) | v10 : v11;
                    if (v12) goto L_b11;
                    v9 = v12 ? v9 : v11;
                }
            }
            v13 = v3->f0xac34_32;
            if (v13 == 0x1ffff) {
                v14 = NULL;
            } else {
                v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                v16 = v13 & 0x1ffff;
                v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
                if ((~v17 & v15->f0x30_32) != 0) {
                    v14 = NULL;
                } else if ((v17 & 0x7fe0000) != (v13 & 0xfffe0000)) {
                    v14 = NULL;
                } else {
                    v14 = (struct s_1408b0940_1 *)(v16 * v15->f0x8_32 + v15->f0x0_64);
                }
            }
            v18 = (struct s_140bdf4b0_37 *)a1->f0x4a8_64;
            if (v18 == NULL) {
                v19 = 0;
            } else {
                v19 = ((uint64_t)(sub_142787660(v18)));
            }
            if ((uint64_t)v14 == v19) {
                if (sub_144ffa120(((struct s_144ffa120_0 *)(v2)), v14) != 0) goto L_b66;
                v18 = (struct s_140bdf4b0_37 *)a1->f0x4a8_64;
            }
            if (v18 == NULL) {
                v20 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
                v21 = v20->f0x20_64;
                for (;;) {
                    if ((uint32_t)v21 == 0x1fffe) break;
                    v22 = (uint64_t)(uint32_t)v21 << 2;
                    v23 = v20->f0x20_64;
                    v24 = v21 == v23;
                    v20->f0x20_64 = v24 ? (*(uint32_u *)(v20->f0x28_64 + v22) & 0x1ffff) | (v21 & 0xffffffff00000000) : v23;
                    if (v21 == v23) {
                        v20->f0x10_32 = v20->f0x10_32 + 1;
                        v25 = v20->f0x28_64 + v22;
                        *(uint32_u *)v25 = *(uint32_u *)v25 | v20->f0x30_32;
                        v26 = (void *)v20->f0x0_64;
                        if (v26 == NULL) break;
                        v18 = ((struct s_14011c6a0_32 *)(((char *)(v26)) + v20->f0x8_32 * (uint32_t)v21));
                        if (v20->f0x18_64 != 0) {
                            sub_14004c030(v20, v18);
                        }
                        *(uint64_u *)v18 = 0xffffffffffffffff;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                            *(uint32_u *)(((char *)((void *)v18)) + 8) = 0;
                        }
                        *(uint64_u *)&v18->f0xc_32 = 0x1ffff0001ffff;
                        *(uint32_u *)(((char *)((void *)v18)) + 20) = 0x1ffff;
                        v27 = ((char *)((void *)v18)) + 24;
                        *(uint8_t *)v27 = *(uint8_t *)v27 & 0xfc;
                        a1->f0x4a8_64 = (uint64_t)v18;
                        goto L_b39;
                    }
                    v21 = v24 ? v21 : v23;
                }
                __trap("bp");
            }
        L_b39:
            sub_14062ea80(v18, 4);
            v28 = (struct s_140bdf4b0_37 *)a1->f0x4a8_64;
            if (v28 == NULL) {
                v29 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
                v30 = v29->f0x20_64;
                for (;;) {
                    if ((uint32_t)v30 == 0x1fffe) break;
                    v31 = (uint64_t)(uint32_t)v30 << 2;
                    v32 = v29->f0x20_64;
                    v33 = v30 == v32;
                    v29->f0x20_64 = v33 ? (*(uint32_u *)(v29->f0x28_64 + v31) & 0x1ffff) | (v30 & 0xffffffff00000000) : v32;
                    if (v30 == v32) {
                        v29->f0x10_32 = v29->f0x10_32 + 1;
                        v34 = v29->f0x28_64 + v31;
                        *(uint32_u *)v34 = *(uint32_u *)v34 | v29->f0x30_32;
                        v35 = (void *)v29->f0x0_64;
                        if (v35 == NULL) break;
                        v28 = ((struct s_14011c6a0_32 *)(((char *)(v35)) + v29->f0x8_32 * (uint32_t)v30));
                        if (v29->f0x18_64 != 0) {
                            sub_14004c030(v29, v28);
                        }
                        *(uint64_u *)v28 = 0xffffffffffffffff;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                            *(uint32_u *)(((char *)((void *)v28)) + 8) = 0;
                        }
                        *(uint64_u *)&v28->f0xc_32 = 0x1ffff0001ffff;
                        *(uint32_u *)(((char *)((void *)v28)) + 20) = 0x1ffff;
                        v36 = ((char *)((void *)v28)) + 24;
                        *(uint8_t *)v36 = *(uint8_t *)v36 & 0xfc;
                        a1->f0x4a8_64 = (uint64_t)v28;
                        goto L_b52;
                    }
                    v30 = v33 ? v30 : v32;
                }
                __trap("bp");
            }
        L_b52:
            sub_1408b0940(((struct s_14010fb80_33 *)(v28)), v14, v2, 6);
            v37 = (struct s_140bdf4b0_37 *)a1->f0x4a8_64;
            if (v37 == NULL) {
                v38 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
                v39 = v38->f0x20_64;
                for (;;) {
                    if ((uint32_t)v39 == 0x1fffe) break;
                    v40 = (uint64_t)(uint32_t)v39 << 2;
                    v41 = v38->f0x20_64;
                    v42 = v39 == v41;
                    v38->f0x20_64 = v42 ? (*(uint32_u *)(v38->f0x28_64 + v40) & 0x1ffff) | (v39 & 0xffffffff00000000) : v41;
                    if (v39 == v41) {
                        v38->f0x10_32 = v38->f0x10_32 + 1;
                        v43 = v38->f0x28_64 + v40;
                        *(uint32_u *)v43 = *(uint32_u *)v43 | v38->f0x30_32;
                        v44 = (void *)v38->f0x0_64;
                        if (v44 == NULL) break;
                        v45 = ((struct s_14011c6a0_32 *)(((char *)(v44)) + v38->f0x8_32 * (uint32_t)v39));
                        if (v38->f0x18_64 != 0) {
                            sub_14004c030(v38, v45);
                        }
                        *(uint64_u *)v45 = 0xffffffffffffffff;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                            *(uint32_u *)(((char *)((void *)v45)) + 8) = 0;
                        }
                        *(uint64_u *)&v45->f0xc_32 = 0x1ffff0001ffff;
                        *(uint32_u *)(((char *)((void *)v45)) + 20) = 0x1ffff;
                        v46 = ((char *)((void *)v45)) + 24;
                        *(uint8_t *)v46 = *(uint8_t *)v46 & 0xfc;
                        a1->f0x4a8_64 = (uint64_t)v45;
                        sub_1452a29d0(v45, 1);
                        goto L_b66;
                    }
                    v39 = v42 ? v39 : v41;
                }
                __trap("bp");
            }
            sub_1452a29d0(v37, 1);
        L_b66:
            v47 = (struct s_140bdf4b0_37 *)a1->f0x4a8_64;
            if (v47 == NULL) {
                return;
            }
            v48 = (struct s_140bdf4b0_46 *)sub_144ed0b20(v47->f0xc_32);
            if (v48 == NULL || (~v48->f0x215_8 & 0x42) != 0 || (int32_t)v48->f0x208_32 > 2) {
                return;
            }
            v49 = ((uint64_t)(sub_142787660(v47)));
            if (v49 == 0) {
                return;
            }
            v50 = a1->f0x10_64;
            *(ptr_u *)local_50 = local_68;
            *(uint64_u *)local_68 = v50;
            *(ptr_u *)&local_68[8] = v3;
            *(uint64_u *)&local_68[16] = v49;
            *(ptr_u *)&local_50[8] = (void *)sub_144723200;
            *(ptr_u *)&local_50[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_50[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
            return;
        }
    }
    v4 = (struct s_140bdf4b0_37 *)a1->f0x4a8_64;
    if (v4 == NULL) {
        a1->f0x4a8_64 = 0;
        return;
    }
    sub_14048aae0(v4);
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
    v51 = ((uint64_t)v4 - v5->f0x0_64) / v5->f0x8_32;
    v52 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v51 << 2)) & 0xfffe0000) | v51;
    v53 = v52 < 0xfffe0000 ? v52 + 0x20000 : (v51 & 0x1ffff) | 0x20000;
    v54 = v5->f0x20_64;
    v5->f0x10_32 = v5->f0x10_32 - 1;
    v55 = v53 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v55 << 2)) = ((uint32_t)v54 & 0x1ffff) | (v53 & 0xfffe0000);
        v56 = v5->f0x20_64;
        v57 = v54 == v56;
        v5->f0x20_64 = v57 ? ((v54 & 0xffffffff00000000) + 0x100000000) | v55 : v56;
        if (v54 != v56) {
            v54 = v57 ? v54 : v56;
        } else {
            break;
        }
    }
L_b11:
    if (v5->f0x18_64 != 0) {
        sub_140189080(v5, v4);
    }
    a1->f0x4a8_64 = 0;
    return;
}

uint64_t sub_140bdfad0(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)0x280524 >> ((uint8_t)a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 22));
}

int32_t sub_140bdfaf0(struct s_140bdfaf0_0 *a1)
{
    struct s_140bdfaf0_32 *v1;
    uint32_t v2, v4, v6, v7, v11, v15, v16, v17;
    struct s_140d14d60_0 *v3;
    struct s_140bdfaf0_33 *v5;
    struct s_140bdfaf0_34 *v8;
    struct s_140bdfaf0_35 *v9;
    uint64_t v10, v13;
    struct s_144f02e30_0 *v12;
    struct s_140bdfaf0_36 *v14;
    void *v18, *v19;
    struct s_140bdfaf0_37 *v20;

    v1 = (struct s_140bdfaf0_32 *)sub_144dd7510(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)(v1->f0xfa_8 - 5) > 1) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_140d14d60_0 *)sub_14518cf60(v2);
    if (v3 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_140d14d60(v3) != 0), 0)) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
        v4 = v1->f0x9c_32;
    } else {
        v4 = v2;
    }
    v5 = (struct s_140bdfaf0_33 *)sub_144eb3780(v4);
    v6 = (uint32_t)sub_144db6280(v5->f0x8_64);
    if (v6 >= 2) {
        v7 = 1;
        do {
            v8 = (struct s_140bdfaf0_34 *)sub_144db6390(((char *)((void *)v5)) + 64, v7);
            if (v8 == NULL) goto continue_140bdfb89;
            v9 = (struct s_140bdfaf0_35 *)sub_144fa1860(v8->f0x9c_32);
            if (v9 != NULL && (v9->f0xe5b_8 & 0x20) != 0) {
                v10 = v6;
                return (v10 & 0xffffffffffffff00) | 1;
            }
        continue_140bdfb89:
            v11 = v7 + 1;
            v7 = v11;
        } while (v6 != v7);
    }
    v12 = (struct s_144f02e30_0 *)sub_144f02de0(a1->f0x9c_32);
    if (v12 == NULL) {
        return 0;
    }
    v13 = sub_144f02e30(v12, 0);
    if (v13 == 0) {
        return 0;
    }
    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v10 = 64;
    do {
        v15 = *(uint32_u *)(v13 + v10);
        if (v15 == 0x1ffff) goto continue_140bdfc0e;
        v16 = v15 & 0x1ffff;
        v17 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v16 << 2));
        if ((~v17 & v14->f0x30_32) != 0 || (v17 & 0x7fe0000) != (v15 & 0xfffe0000)) goto continue_140bdfc0e;
        v18 = (void *)v14->f0x0_64;
        if (v18 == NULL) goto continue_140bdfc0e;
        v19 = ((char *)(v18)) + v16 * v14->f0x8_32;
        if (v19 == a1) goto continue_140bdfc0e;
        v20 = (struct s_140bdfaf0_37 *)sub_144fa1860(*(uint32_u *)(((char *)(v19)) + 156));
        if (v20 != NULL && (v20->f0xe5b_8 & 0x20) != 0) {
            return (v10 & 0xffffffffffffff00) | 1;
        }
    continue_140bdfc0e:
        v10 = v10 + 192;
    } while (v10 != 3904);
    return 0;
}
