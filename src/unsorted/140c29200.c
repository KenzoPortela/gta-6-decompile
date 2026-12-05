#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c29200.h"
#include "unsorted/140001000.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006e840.h"
#include "unsorted/1400c0460.h"
#include "unsorted/14013b010.h"
#include "unsorted/140350610.h"
#include "unsorted/140574300.h"
#include "unsorted/1405dfaf0.h"
#include "unsorted/1406e55d0.h"
#include "unsorted/140a87450.h"
#include "unsorted/140f0a6f0.h"
#include "unsorted/142e669e0.h"
#include "unsorted/143c9ab60.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144db7b40.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd09f0.h"
#include "unsorted/144dd11b0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e37130.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/145026220.h"
#include "unsorted/1450efd40.h"
#include "unsorted/14525ef70.h"
#include "unsorted/1453f82d0.h"
#include "unsorted/14547dc20.h"

void sub_140c29200(struct class_14653e240 *a1, uint128_t a2)
{
    void *v1, *v2, *v15, *v23, *v25;
    uint32_t v3, v6, v36, v37;
    struct s_140c29200_32 *v4;
    bool v5, v12;
    struct s_140c29200_33 *v7;
    uint64_t v8, v10, v11, v27;
    uint8_t v9;
    float v13, v14, v16, v17, v21, v22, v24, v26, v28, v35, v38;
    uint128_t v18, v19, v20, v29, v30, v31, v39, v40, v41, v42;
    struct s_140c29200_34 *v32;
    struct s_145026220_0 *v33;
    int64_t v34;
    uint8_t local_98[60];

    a1->f0xb79_8 = a1->f0xb79_8 | 4;
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_140c29200_32 *)sub_144dd1230(v3);
    v5 = v4 == NULL;
    if (v5) {
        v6 = v3;
    } else {
        sub_1453f8460(v4);
        v6 = *(uint32_u *)v2;
    }
    v7 = (struct s_140c29200_33 *)sub_1450f21c0(v6);
    if (v7 != NULL && (v7->f0x4ac_32 & 0xf) == 6) {
        if (v5) {
            a1->f0xb68_32 = 0;
            sub_140c29630(a1); return;
        }
        if ((v4->f0x10_8 & 1) == 0) {
            a1->f0xb68_32 = 0;
            sub_140c29630(a1); return;
        }
        if ((uint8_t)sub_140c29970(a1) != 0) {
            if ((uint8_t)sub_144db7b40(v6) != 0) {
                v8 = sub_144ef6280(v6);
                if (v8 == 0) {
                    v9 = 0;
                } else if ((*(uint8_t *)(v8 + 75) & 0x20) != 0) {
                    v9 = 1;
                } else {
                    v9 = (*(uint8_t *)(v8 + 215) & 0x20) >> 5;
                }
                v10 = a1->f0xb6c_8;
                v11 = v10 * 9 + v10 * 18 + v10;
                v12 = v4->f0x14_32 == 0;
                if (v12) {
                    v13 = -100000000.0f;
                } else {
                    v13 = v4->f0x18_f32;
                }
                v14 = as_f32((uint32_t)a2) + a1->f0xb68_f32;
                a1->f0xb68_f32 = v14;
                v15 = (void *)g_1492dd508 + v11;
                v16 = *(float_u *)v15;
                if (v9 != 0 || !(v14 > v16)) {
                    v17 = *(float_u *)(g_1492dd518 + v11);
                    if (v14 > v17 && (v9 == 0 || (v18 = *(uint128_t *)(v1 + 112), v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16)), v20 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v18), !(v13 > as_f32((uint32_t)v_shuffle64x2(v20, v20, 1, 2)) + 0.5f)))) {
                        v21 = *(float_u *)(g_1492dd504 + v11);
                        v22 = f32_min_x86((v21 - *(float_u *)(g_1492dd500 + v11)) * as_f32((uint32_t)a2) / v17 + a1->f0xb64_f32, v21);
                        v23 = (void *)a1 + 2916;
                        *(float_u *)v23 = f32_max_x86(v22, 0.1f);
                    }
                } else {
                    v24 = f32_min_x86(f32_fma(*(float_u *)(g_1492dd50c + v11), as_f32((uint32_t)a2), a1->f0xb64_f32), *(float_u *)(g_1492dd510 + v11));
                    v25 = (void *)a1 + 2916;
                    *(float_u *)v25 = f32_max_x86(v24, 0.1f);
                }
                if ((v7->f0x14_32 >> 13) & 1) {
                    if (v12) {
                        v26 = -100000000.0f;
                    } else {
                        v26 = v4->f0x18_f32;
                    }
                    sub_1406e5a30((void *)a1 + 1600, local_98);
                    if (0.1f > v26 - *(float_u *)&local_98[8]) goto L_b17;
                    v16 = *(float_u *)v15;
                    v14 = a1->f0xb68_f32;
                }
                if (v16 + *(float_u *)(g_1492dd514 + v11) > v14) {
                    sub_1405dfaf0(*(uint64_u *)(v7->f0x28_64 + 32));
                }
            } else {
                a1->f0xb68_32 = 0;
                v27 = a1->f0xb6c_8;
                a1->f0xb64_32 = *(uint32_u *)(g_1492dd500 + (v27 * 9 + v27 * 18 + v27));
            }
        L_b17:
            if (v4->f0x14_32 == 0) {
                v28 = -100000000.0f;
            } else {
                v28 = v4->f0x18_f32;
            }
            v29 = *(uint128_t *)(v1 + 112);
            v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v31 = v_fmuladd32x4(v_shuffle64x2(v30, v30, 1, 3), 0x4200000042000000, v29);
            if (!(v28 > as_f32((uint32_t)v_shuffle64x2(v31, v31, 1, 2)))) {
                sub_140c29630(a1); return;
            }
            a1->f0x226_8 = a1->f0x226_8 | 2;
            sub_140c29630(a1); return;
        }
        v32 = (struct s_140c29200_34 *)sub_144dd7510(v6);
        if (v32 == NULL) {
            a1->f0xb68_32 = 0;
            sub_140c29630(a1); return;
        }
        v33 = (struct s_145026220_0 *)class_1462e6510__vf21((struct class_1462e6510 *)v1);
        if (v33 == NULL) {
            a1->f0xb68_32 = 0;
            sub_140c29630(a1); return;
        }
        if ((uint8_t)VCALL(v1, 81)(v1)   == 0) {
            v34 = 0xffffffff;
        } else {
            sub_14006e840(VCALL(v1, 21)(v1, 0xffffffff), local_98, 0x34c53e77);
            if (*(uint8_t *)local_98 == 0) {
                v34 = 0xffffffff;
            } else {
                v34 = *(uint32_u *)&local_98[4];
            }
        }
        sub_145026220(v33, v34, local_98);
        if (v4->f0x14_32 == 0) {
            v35 = -100000000.0f;
        } else {
            v35 = v4->f0x18_f32;
        }
        if (!(v35 > *(float_u *)&local_98[56])) {
            a1->f0x226_8 = a1->f0x226_8 & 0xfd;
        } else {
            v36 = v32->f0x9c_32;
            if ((uint8_t)sub_144dd09f0(v36) == 0) {
                v37 = 0x20000;
            } else {
                v37 = (uint32_t)((uint8_t)sub_14525ef70(v36) ^ 1) << 17;
            }
            a1->f0x224_32 = (a1->f0x224_32 & 0xfffdffff) | v37;
        }
        a1->f0xb68_32 = 0;
        sub_140c29630(a1); return;
    }
    if (v5 || (v4->f0x10_8 & 1) == 0 || v4->f0x14_32 == 0) {
        sub_140c29630(a1); return;
    }
    v38 = v4->f0x18_f32;
    if (!(v38 > -100000000.0f)) {
        sub_140c29630(a1); return;
    }
    v39 = *(uint128_t *)(v1 + 112);
    v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v41 = v_fmuladd32x4(v_shuffle64x2(v40, v40, 1, 3), 0x4200000042000000, v39);
    ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)((struct class_1462e68f0 *)v1,   &v42);
    if (!(v38 > f32_fma(as_f32((uint32_t)v42), -0.75f, as_f32((uint32_t)v_shuffle64x2(v41, v41, 1, 2))))) {
        sub_140c29630(a1); return;
    }
    a1->f0x226_8 = a1->f0x226_8 | 2;
    sub_140c29630(a1); return;
}

void sub_140c29630(struct class_14653e240 *a1)
{
    void *v1, *v2, *v3, *v12;
    uint32_t v4, v8;
    struct s_140c29630_32 *v5;
    struct s_140c29630_33 *v6;
    uint64_t v7;
    uint8_t v9;
    float v10, v17, v18, v21, v22, v23, v24, v25, v26;
    struct s_140c29630_34 *v11;
    uint128_t v13, v14, v15, v16, v19, v20, v27, v28, v29;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[53];

    v1 = (void *)a1 + 576;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_14547e340(v1);
    v3 = v2 + 156;
    v4 = *(uint32_u *)v3;
    v5 = (struct s_140c29630_32 *)sub_144e371c0(v4);
    if (v5 == NULL) {
        v6 = (struct s_140c29630_33 *)sub_144dd1230(v4);
        v7 = v4;
    } else {
        if ((v5->f0x63_8 & 2) != 0) {
            v6 = (struct s_140c29630_33 *)sub_144dd1230(v4);
            v7 = v4;
            goto L_b12;
        }
        sub_14547dc20(a1);
        v8 = *(uint32_u *)v3;
        v9 = v5->f0x63_8;
        v6 = (struct s_140c29630_33 *)sub_144dd1230(v8);
        if ((v9 & 2) != 0) {
            v7 = v8;
            goto L_b12;
        }
        v7 = v8;
    }
    if ((a1->f0x23a_8 & 2) == 0) {
        if (v6 == NULL) {
            return;
        }
        v10 = v6->f0x44_f32;
        if (v10 != 1.0f) goto L_b18;
        if ((uint8_t)sub_144ead8e0(v2, 0) != 0) goto L_b18;
        v7 = *(uint32_u *)v3;
    }
L_b12:
    v11 = (struct s_140c29630_34 *)sub_144d9f7c0((uint32_t)v7);
    if (v11 != NULL && v11->f0x62f9_8 == 1) {
        if ((a1->f0x600_8 & 2) != 0) {
            sub_14547e340(v1);
        }
        sub_140f0a6f0(v11->f0x8_64);
    }
    a1->f0x23a_8 = a1->f0x23a_8 & 0xfd;
    if (v6 == NULL) {
        return;
    }
L_b18:
    if ((v6->f0x10_8 & 1) == 0) {
        return;
    }
    v12 = *(ptr_u *)&g_14ab56e38;
    if (v12 == NULL) {
        return;
    }
    local_128 = *(uint128_t *)(v2 + 112);
    sub_144dc3790(&local_128, &local_118);
    local_138 = *(uint128_t *)(v12 + 112);
    sub_144dc3790(&local_138, local_108);
    v13 = local_118;
    v14 = v_fsub32x4(*(uint128_t *)local_108, v13);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
    v18 = as_f32(rsqrtss(as_u32(v17)));
    v19 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v17), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v18 * v18 * v17, -0.5f, 0.5f), v18, v18) * v17), 0, 32);
    if (!(5.0f > as_f32((uint32_t)v19))) {
        return;
    }
    ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)((struct class_1462e68f0 *)v2,   &v20);
    v21 = as_f32((uint32_t)v20) * 0.8333333f;
    v22 = v6->f0x44_f32;
    v23 = as_f32((uint32_t)~(int32_t)-(int32_t)(v21 < 0.0f) & as_u32(f32_min_x86(1.0f, v21)));
    v24 = v22 + v22;
    v25 = as_f32((uint32_t)v19) * 0.4f;
    v26 = v25 + -1.0f;
    sub_144e40a00(a1, local_108);
    v27 = (uint128_t)as_u32(as_f32((uint32_t)v_select32x4(insert128(v19, (uint32_t)-(int32_t)(v26 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v26), 0, 32) & insert128(0x40000000, as_u32(2.0f - v25), 0, 32))) * (as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v24 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v24)), 0, 32))) * v23) * 0.7f);
    v28 = v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)local_108);
    if (v6->f0x14_32 == 0) {
        v29 = 0xccbebc20;
    } else {
        v29 = v6->f0x18_32;
    }
    *(uint64_u *)local_108 = 0x100000002;
    *(uint128_t *)&local_108[16] = v13;
    *(uint128_t *)&local_108[32] = v28;
    *(float_u *)&local_108[48] = v23 * 2.2f;
    *(uint8_t *)&local_108[52] = f32_to_i32_trunc(as_f32((uint32_t)v19) * 51.0f);
    sub_142e76300(local_108, (uint32_t)((v7 & 0xffffffffffffff00) | (uint8_t)(v12 == v2)), v29, v2);
    return;
}

int8_t sub_140c29970(struct s_140c29970_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    struct s_140c29970_32 *v3;
    struct s_140c29970_33 *v4;
    float v5;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint32_u *)(v1 + 156);
    if (sub_144dd7510(v2) != 0) {
        return 0;
    }
    v3 = (struct s_140c29970_32 *)sub_1450f21c0(v2);
    if (v3 != NULL) {
        if ((v3->f0x11_8 & 2) != 0) {
            if ((uint8_t)sub_144ead4e0(v3->f0x8_64, v3->f0x28_64) != 0) {
                return 0;
            }
        }
    }
    v4 = (struct s_140c29970_33 *)sub_144dd1230(v2);
    if (v4 == NULL) {
        return (*(uint8_t *)(v1 + 236) & 1) == 0;
    }
    v5 = v4->f0x44_f32;
    if (v5 == 1.0f) {
        if ((uint8_t)sub_143cadfc0(a1) != 0) {
            return 0;
        }
        v4 = (struct s_140c29970_33 *)sub_144dd11b0(v2);
        if ((uint8_t)(uint64_t)v4 != 0) {
            return 0;
        }
    }
    return (*(uint8_t *)(v1 + 236) & 1) == 0;
}
