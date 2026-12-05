#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fbb810.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/140018d40.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140040870.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400552e0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140127220.h"
#include "unsorted/14021d1d0.h"
#include "unsorted/1404ae8f0.h"
#include "unsorted/140521c90.h"
#include "unsorted/1407d3f40.h"
#include "unsorted/1408dbc10.h"
#include "unsorted/1408ec6a0.h"
#include "unsorted/140a61d90.h"
#include "unsorted/140bd27a0.h"
#include "unsorted/140fbb760.h"
#include "unsorted/142962a80.h"
#include "unsorted/1431ad220.h"
#include "unsorted/14430ce60.h"
#include "unsorted/14430cec0.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144db7b20.h"
#include "unsorted/144dd0a60.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f96a30.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145008a70.h"
#include "unsorted/1450e55f0.h"
#include "unsorted/145103000.h"
#include "unsorted/145103010.h"
#include "unsorted/145212d60.h"
#include "unsorted/1452340d0.h"
#include "unsorted/1452dd5f0.h"
#include "unsorted/1452ec100.h"
#include "unsorted/145430e70.h"

int32_t class_1465c6a20::vf4(struct s_14002dec0_36 *a2)
{
    struct s_140fbb810_32 *v1;
    uint32_t v2, v5, v10, v12, v13, v16, v17, v18, v20, v23, v29, v33, v37, v43;
    struct s_140fbb810_33 *v3;
    uint64_t v4, v8, v19, v21, v25, v26, v27, v28, v45;
    struct s_140fbb810_34 *v6;
    struct s_140fbb810_46 *v7;
    struct s_140fbb810_35 *v9;
    void *v11, *v14, *v24, *v44;
    uint128_t v15, v38;
    struct s_140fbb810_37 *v22;
    struct s_140fbbe00_0 *v30;
    struct s_140fbb810_36 *v31;
    struct s_140fbb810_38 *v32;
    struct s_140fbb810_39 *v34;
    bool v35;
    struct s_140fbb810_41 *v36;
    int64_t v39;
    struct s_140fbb810_42 *v40;
    struct s_140fbb810_43 *v41;
    struct s_140fbb810_44 *v42;
    struct s_140fbb810_45 *v46;
    struct s_140fbb810_48 *v47;
    uint8_t local_c4[4];
    uint32_t local_c0;
    uint8_t local_bc[4];
    uint8_t local_b8[41];

    v1 = (struct s_140fbb810_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_140fbb810_33 *)sub_144dd7510(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = sub_144ef6280(v2);
    if (v4 != 0) {
        if ((*(uint8_t *)(v4 + 84) & 0x20) != 0 || (*(uint8_t *)(v4 + 224) & 0x20) != 0) {
            if (__builtin_expect(!!((*(uint8_t *)(sub_144fa1860(v2) + 3652) & 8) == 0), 1)) {
                return 0;
            }
        }
    }
    if ((uint8_t)sub_140fbbd80(((struct s_14004dc20_0 *)(a2))) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144dd0a60(v3->f0x9c_32) != 0) {
        return 0;
    }
    v5 = v1->f0x9c_32;
    if ((uint32_t)sub_144e23940(v5) != 0) {
        return 0;
    }
    if ((uint8_t)sub_145430e70(v5, 45) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1452dd5f0(v5, 0) != 0) {
        return 0;
    }
    v6 = (struct s_140fbb810_34 *)sub_144f3e9a0(v5, 0, 0xffffffff);
    if (v6 != NULL) {
        v7 = (struct s_140fbb810_46 *)v6->f0x3f0_64;
        if (v7 == NULL) {
            return 0;
        }
        if ((v7->f0x3b_8 & 1) == 0) {
            return 0;
        }
    }
    v8 = sub_144e6ea40(v5);
    if (v8 == 0) {
        return 0;
    }
    v9 = (struct s_140fbb810_35 *)sub_144e6e9f0(((void *)(v8)));
    if (__builtin_expect(!!((uint8_t)sub_140066b50(v9, 0x30da3f676) != 0), 0)) {
        return 0;
    }
    v10 = v9->f0x3690_32;
    if (v10 != 0) {
        v11 = (void *)v9->f0x36a0_64;
        v12 = 0x5dc3a;
        for (;;) {
            v13 = v12 & (v10 - 1);
            v14 = ((char *)(v11)) + (uint64_t)v13 * 400;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, u128(0x4444444444444444, 0x4444444444444444)));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                for (;;) {
                    v18 = ctz32(v17);
                    v19 = (uint64_t)v14 + 16 + (uint64_t)v18 * 24;
                    if (*(uint32_u *)(v19 + 4) == 0 && *(uint32_u *)v19 == 0xd58a98c3) {
                        v20 = (v13 << 4) | v18;
                        if (v20 == -1) goto break_b17;
                        v21 = (uint64_t)v11 + (uint64_t)(v20 >> 4) * 400 + (uint64_t)(v18 & 0xf) * 24;
                        if (*(uint16_u *)(v21 + 34) == 0) goto break_b17;
                        v22 = ((struct s_140019090_34 *)(*(ptr_u *)(v21 + 24)));
                        if (v22 == NULL) goto break_b17;
                        if (((uint64_t)(sub_145234970(v3, 0, 0))) != (uint64_t)v1) goto break_b17;
                        v23 = v22->f0x20_32;
                        v24 = (void *)v22->f0x28_64;
                        v25 = ((uint64_t)(sub_140a61d90(v23, v24, 0x2fa32d29)));
                        v26 = sub_140fbbef0(v23, v24, 0x2fa32d29);
                        if (__builtin_expect(!!((uint32_t)v25 == 0x12b859fc), 1)) {
                            return 0;
                        }
                        v27 = sub_140fbbef0(v23, v24, 0xa4b0ff16);
                        v28 = ((uint64_t)(sub_140a61d90(v23, v24, 0xa4b0ff16)));
                        if (__builtin_expect(!!((uint32_t)v27 != 19 && (uint32_t)v28 == 0x8c2c0435), 1)) {
                            return 0;
                        }
                        if ((uint8_t)(v3->f0xfa_8 - 9) >= 3) {
                            if ((uint32_t)v26 == 21 || (uint32_t)v26 == 18) goto break_b17;
                            return 0;
                        }
                        if ((uint32_t)v26 == 21 || (uint32_t)v26 == 18 || ((uint32_t)v26 & 0xfffffffb) == 16) goto break_b17;
                        return 0;
                    }
                    v29 = (v17 - 1) & v17;
                    if (v29 == 0) break;
                    v17 = v29;
                }
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
            v12 = v13 + 1;
        }
    }
break_b17:
    if (__builtin_expect(!!((uint8_t)sub_140bd27a0(v1, v3, 0x12b47808) == 0), 1)) {
        return 0;
    }
    v30 = (struct s_140fbbe00_0 *)sub_145009180(v1->f0x9c_32);
    if (v30 != NULL) {
        if ((uint8_t)sub_1452ec100(v30, 1) != 0) {
            return 0;
        }
        if ((uint8_t)sub_140fbbe00(v30, 0) != 0) {
            return 0;
        }
    }
    sub_1450e5730(((struct s_1450e5730_0 *)(local_b8)));
    *(ptr_u *)&local_b8[16] = v1;
    *(uint32_u *)&local_b8[24] = 0x41c80000;
    *(uint8_t *)&local_b8[40] = *(uint8_t *)&local_b8[40] | 1;
    v31 = (struct s_140fbb810_36 *)sub_145103010(((struct s_140240e40_0 *)(*(uint64_u *)&g_14ab5cdf8)), ((struct s_140219d90_2 *)(local_b8)));
    if (v31 == NULL) {
        return 0;
    }
    v32 = (struct s_140fbb810_38 *)sub_145103000(((struct s_1400552e0_1 *)(v31)));
    if (v32 == NULL) {
        return 0;
    }
    v33 = v32->f0x360_32;
    if ((uint8_t)sub_1404af040(v32->f0xcc_32, v33) == 0) {
        return 0;
    }
    v34 = (struct s_140fbb810_39 *)v31->f0x380_64;
    v35 = v34 == NULL;
    if (!v35 && (v34->f0x1_8 & 0xc) == 0) {
        return 0;
    }
    v36 = ((struct s_140040ec0_34 *)(*(ptr_u *)(sub_144e59150(v1->f0x9c_32) + 136)));
    if (v36 == NULL) {
        return 0;
    }
    if (v35) {
        v37 = 0;
    } else {
        v37 = v34->f0x8_32;
    }
    if ((uint32_t)sub_140fbbe70(v36->f0xcc_32, v37) == 1) {
        return 0;
    }
    local_c0 = 0;
    VCALL(v32, 17)(v32, v33,   &v38);
    sub_1404aefe0(v32, local_c4, &local_c0, local_bc);
    if (30.0f > as_f32(local_c0)) {
        return 0;
    }
    v39 = f64_to_i64_trunc(as_f64((uint64_t)v38) * 1000.0);
    if ((int32_t)v39 < 1) {
        return 0;
    }
    if ((uint8_t)this->sub_140fbc030(a2, (uint32_t)sub_140fbbea0(v32->f0xbc_32, ((void *)(v32->f0xc0_64)), v39)) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140fbbfd0(v3->f0x9c_32) != 0) {
        return 0;
    }
    v40 = (struct s_140fbb810_42 *)sub_144f96a30(a2->f0x80_64);
    if (v40 == NULL) {
        return 1;
    }
    v41 = (struct s_140fbb810_43 *)v40->f0x18_64;
    if (v41 != NULL) {
        v42 = (struct s_140fbb810_44 *)v41->f0x20_64;
        do {
            v43 = v42->f0xc_32;
            if (v43 == 0) goto continue_b59;
            v44 = (void *)v42->f0x10_64;
            v45 = 0;
            do {
                v46 = ((struct s_14021d600_32 *)(*(ptr_u *)(((char *)(v44)) + v45)));
                if (v46 != NULL) {
                    if ((uint8_t)VCALL(v46, 0)(v46, 0x7a0dfe2a)   != 0) {
                        v46->f0x40_32 = this->f0x14_32;
                        return 1;
                    }
                }
                v45 = v45 + 8;
            } while ((uint64_t)v43 << 3 != v45);
        continue_b59:
            v42 = (struct s_140fbb810_44 *)v42->f0x28_64;
        } while (v42 != NULL);
        return 1;
    }
    v47 = (struct s_140fbb810_48 *)v40->f0x10_64;
    if (v47 == NULL) {
        return 1;
    }
    v46 = (struct s_140fbb810_45 *)sub_14430ce60(((struct s_14430ce60_0 *)(v47->f0x20_64)));
    if (v46 == NULL) {
        return 1;
    }
    v46->f0x40_32 = this->f0x14_32;
    return 1;
}

int32_t sub_140fbbd80(struct s_14004dc20_0 *a1)
{
    struct s_140fbbd80_32 *v1;
    uint32_t v2, v5;
    struct s_140fbbd80_34 *v3;
    uint64_t v4;

    v1 = (struct s_140fbbd80_32 *)sub_144e6ea00(a1, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v2) == 0) {
        return 0;
    }
    if ((*(uint8_t *)(sub_144fa1860(v2) + 3652) & 8) != 0) {
        return 0;
    }
    v3 = (struct s_140fbbd80_34 *)sub_144dd7510(v2);
    if (v3 != NULL) {
        v4 = ((uint64_t)(sub_144eb3550(v3->f0x9c_32)));
        if (__builtin_expect(!!(v4 == 0), 0)) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
        v5 = ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_1408ece90(((void *)(v4 + 128)), 8) < 0x2711);
        return v5;
    }
    return 0;
}

int8_t sub_140fbbe00(struct s_140fbbe00_0 *a1, uint8_t a2)
{
    uint64_t rax;
    struct s_145213ad0_0 *v1;
    uint16_t v2;
    uint64_t v3, v4;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = (struct s_145213ad0_0 *)sub_145213ad0(((struct s_1400016d0_33 *)(a1->f0x40_64)));
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            return 0;
        }
        v2 = a1->f0x28_16;
        if (v2 != 0) {
            v3 = 0;
            for (;;) {
                v4 = sub_140521c90(((struct s_140188290_32 *)(*(uint64_u *)(a1->f0x20_64 + (v3 << 3)))), v1, 0);
                if (__builtin_expect(!!((((uint64_t)v2 - 1 == v3) | (uint8_t)v4) == 1), 1)) {
                    return v4;
                }
                v3 = v3 + 1;
            }
        }
        v4 = 0;
    } else {
        v4 = (rax & 0xffffffffffffff00) | (uint8_t)(a1->f0x28_16 != 0);
    }
    return v4;
}

int32_t sub_140fbbe70(uint32_t a1, uint32_t a2)
{
    struct s_140fbbe70_32 *v1;

    v1 = (struct s_140fbbe70_32 *)sub_1431ad970(a1, 1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_142964bd0(((struct s_140005030_32 *)(v1->f0x8_64)), v1->f0x10_16, a2);
}

int32_t sub_140fbbea0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v3;

    if (a1 == 0) {
        return 1;
    }
    if (*(uint32_u *)a2 > a3) {
        return 1;
    }
    v1 = a1;
    v2 = 0xffffffffffffffff;
    for (;;) {
        if (1 - v1 + v2 == -1) {
            v3 = v1 - 1;
            break;
        }
        v3 = v2 + 1;
        if (*(uint32_u *)(((char *)(a2)) + (v2 << 3) + 16) > a3) break;
        v2 = v3;
    }
    return *(uint32_u *)(((char *)(a2)) + (v3 << 3) + 4);
}

int32_t sub_140fbbef0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v5, v6, v9, v10, v11, v12, v13, v14;
    uint128_t v4, v8;
    void *v7;

    if (a1 == 0) {
        return 21;
    }
    v1 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v2 = ((v1 >> 13) ^ v1) * 0xc2b2ae35;
    v3 = (v2 >> 16) ^ v2;
    v4 = (uint8_t)v3 & 0x7f;
    v5 = v3 >> 7;
    for (;;) {
        v6 = v5 & (a1 - 1);
        v7 = ((char *)(a2)) + (uint64_t)v6 * 784;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + 16 + v11 * 48) != a3) goto continue_140fbbfa9;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return 21;
                }
                return *(uint32_u *)(((char *)(a2)) + (uint64_t)(v12 >> 4) * 784 + (v11 & 0xf) * 48 + 40);
            continue_140fbbfa9:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v14 = 21;
            break;
        }
        v5 = v6 + 1;
    }
    return v14;
}

int32_t sub_140fbbfd0(uint32_t a1)
{
    uint64_t rbp;
    struct s_140fbbfd0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_140fbbfd0_33 *v4;

    v1 = (struct s_140fbbfd0_32 *)sub_144eb3780(a1);
    if (v1 == NULL) {
        rbp = 0;
    } else {
        v2 = sub_144db6280(v1->f0x8_64);
        v3 = 0;
        for (;;) {
            rbp = (rbp & 0xffffffffffffff00) | (uint8_t)((uint32_t)v2 != v3);
            if ((uint32_t)v2 == v3) break;
            v4 = (struct s_140fbbfd0_33 *)sub_144db6390(((char *)((void *)v1)) + 64, v3);
            if (v4 == NULL) goto continue_140fbc00d;
            if ((uint8_t)sub_144db7b20(v4->f0x9c_32) != 0) break;
        continue_140fbc00d:
            v3 = v3 + 1;
        }
    }
    return rbp;
}

int8_t class_1465c6a20::sub_140fbc030(struct s_14002dec0_36 *a2, uint32_t a3)
{
    struct s_140fbc030_32 *v1;
    struct s_140fbc030_33 *v2;
    struct s_140fbc030_36 *v3;
    struct s_140fbc030_35 *v4;
    struct s_140fbc030_34 *v5;
    uint32_t v6, v9, v11;
    void *v7;
    uint64_t v8, v10;
    uint8_t v12;

    if (__builtin_expect(!!(this->f0x14_32 == 0), 1)) {
        return 0;
    }
    if (this->f0x18_32 == 0) {
        return 0;
    }
    v1 = (struct s_140fbc030_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140fbc030_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        v3 = (struct s_140fbc030_36 *)v1->f0x10_64;
        if (v3 == NULL) {
            return 0;
        }
        v4 = (struct s_140fbc030_35 *)sub_14430ce60(((struct s_14430ce60_0 *)(v3->f0x20_64)));
        if (v4 == NULL) {
            return 0;
        }
    } else {
        v5 = (struct s_140fbc030_34 *)v2->f0x20_64;
        for (;;) {
            v6 = v5->f0xc_32;
            if (v6 == 0) goto continue_b10;
            v7 = (void *)v5->f0x10_64;
            v8 = 0;
            do {
                v4 = ((struct s_140fbc030_35 *)(*(ptr_u *)(((char *)(v7)) + v8)));
                if (v4 != NULL) {
                    if ((uint8_t)VCALL(v4, 0)(v4, 0x7a0dfe2a)   != 0) goto break_b14;
                }
                v8 = v8 + 8;
            } while ((uint64_t)v6 << 3 != v8);
        continue_b10:
            v5 = (struct s_140fbc030_34 *)v5->f0x28_64;
            if (v5 == NULL) {
                return 0;
            }
        }
    }
break_b14:
    if (v4->f0x38_32 < this->f0x14_32) {
        return 0;
    }
    v9 = *(uint32_u *)(((char *)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0))) + 156);
    v10 = sub_144e6ea40(v9);
    if (v10 != 0) {
        v10 = sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v10))))), 0x30779b70d);
        if ((uint8_t)v10 != 0 && v4->f0x3c_32 == 0) {
            return 0;
        }
    }
    v11 = v4->f0x3c_32;
    if (v11 <= this->f0x18_32) {
        v12 = 1;
        if (v4->f0x34_32 == a3) {
            return v12;
        }
        v4->f0x3c_32 = v11 + 1;
        v4->f0x34_32 = a3;
        return v12;
    }
    sub_14430cec0(v4);
    return 0;
}
