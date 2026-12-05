#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141221fe0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a040.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006d010.h"
#include "unsorted/140140130.h"
#include "unsorted/1401774e0.h"
#include "unsorted/14026bca0.h"
#include "unsorted/140275050.h"
#include "unsorted/14027f120.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1404b8950.h"
#include "unsorted/1405cd5d0.h"
#include "unsorted/14061b860.h"
#include "unsorted/140901c60.h"
#include "unsorted/140df2510.h"
#include "unsorted/140e0f5a0.h"
#include "unsorted/140fdf4b0.h"
#include "unsorted/14127ae20.h"
#include "unsorted/141375c80.h"
#include "unsorted/1414d92f0.h"
#include "unsorted/143546180.h"
#include "unsorted/1440f7960.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144e24670.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144fe15b0.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/145047db0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1451289a0.h"
#include "unsorted/1451ae870.h"
#include "unsorted/1451db8e0.h"
#include "unsorted/1452cbb00.h"
#include "unsorted/145430cf0.h"

void class_1465c7310::vf4(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    struct class_1465c7310 *self = this;
    uint32_t v1, v6, v11, v13, v23, v34, v40;
    struct s_141221fe0_32 *v2;
    uint64_t v3, v5, v7, v8, v10, v12, v18, v19, v20, v24, v31;
    uint128_t v4, v26, v27, v28, v29, v30, v33, v38, v41, v42, v43, v44;
    struct s_14004d4a0_0 *v9;
    struct s_141221fe0_34 *v14;
    uint8_t v15, v17, v22, v32, v35, v39;
    float v16, v21, v37, v45, v46, v47, v49;
    struct s_144e409c0_0 *v25;
    struct s_140140130_0 *v36;
    bool v48;
    uint64_t local_b8;
    uint8_t local_ae;
    uint8_t local_ad;
    uint8_t local_ac;
    uint8_t local_ab;
    uint8_t local_aa;
    uint8_t local_a9[5];
    uint8_t local_a2;
    uint8_t local_a1[25];
    uint8_t local_84[12];
    uint8_t local_78[32];

    v1 = a3->f0x9c_32;
    v2 = (struct s_141221fe0_32 *)sub_144ec2d10(v1);
    if (v2 == NULL) {
        return;
    }
    if ((int32_t)v2->f0xe8_32 < 2) {
        local_b8 = 0;
        v3 = 0xfd3c3275;
        v4 = 0x3f800000;
    } else {
        v5 = ((uint64_t)(sub_144db7a10(v1)));
        if (v5 == 0) {
            return;
        }
        v6 = a2->f0x9c_32;
        v7 = ((uint64_t)(sub_144d9f7c0(v6)));
        *(uint64_u *)&local_84[4] = v7;
        if (v7 == 0) {
            return;
        }
        v8 = sub_144e6ea40(v6);
        if (v8 == 0) {
            return;
        }
        *(uint64_u *)&local_78[24] = v5;
        *(ptr_u *)&local_a1[9] = self;
        v9 = (struct s_14004d4a0_0 *)sub_144e6e9f0(((void *)(v8)));
        *(uint8_t *)local_a1 = 0;
        local_a2 = 0;
        local_ab = (uint8_t)sub_141222680(a2, a3, local_a1, &local_a2);
        v10 = sub_145430cf0(a3, 4);
        v11 = a2->f0x9c_32;
        local_ad = v10;
        v12 = sub_1452cd3a0(v11);
        *(uint32_u *)local_84 = 0;
        sub_14027f120(v9, 0xc822bf3b, local_84);
        *(uint8_t *)local_a9 = 0;
        sub_14004d4a0(v9, 0x3be535048, local_a9);
        *(ptr_u *)&local_a1[1] = v9;
        local_aa = 0;
        sub_14004d4a0(v9, 0x3d993ca5b, &local_aa);
        if ((uint8_t)v12 != 0) {
            v13 = a2->f0x9c_32;
            v14 = (struct s_141221fe0_34 *)sub_144da6540(v13);
            if (v14 == NULL) {
                v15 = 0;
            } else if (v14->f0x10b8_64 == 0) {
                v15 = 0;
            } else {
                v15 = (uint8_t)sub_1440f7b60(((struct s_140bb08f0_32 *)(*(uint64_u *)(((char *)(sub_144da6540(v13))) + 4280))), 250, 0xffffffff);
            }
        } else {
            v15 = (uint8_t)sub_141222ae0(a3->f0x9c_32, 1000);
        }
        v16 = as_f32((uint32_t)sub_144ec2f00(((struct s_14006d010_1 *)(v2))));
        if (v16 != 0.0f) {
            v17 = 1;
        } else {
            v17 = as_f32((uint32_t)sub_145048740(((struct s_14006d010_1 *)(v2)))) != 0.0f;
        }
        v18 = sub_14127b3b0(a3->f0x30_8, a3->f0x9c_32);
        *(ptr_u *)&local_a1[17] = a2;
        if ((uint8_t)v18 == 0) {
            v19 = sub_1414d92f0(a3, 0.1f);
            if ((uint8_t)v19 != 0) {
                v20 = (v19 & 0xffffffffffffff00) | 1;
            } else {
                v20 = sub_140fe1490(a3, 0.1f);
            }
            *(uint32_u *)&local_a9[1] = v20;
        } else {
            *(uint32_u *)&local_a9[1] = 0;
        }
        v21 = *(float_u *)local_84;
        local_ac = -0.08726646f >= v21;
        if (v15 == 0) {
            v22 = local_aa | *(uint8_t *)local_a9;
        } else {
            v22 = 0;
        }
        v23 = *(uint32_u *)(*(uint64_u *)&local_84[4] + 5276);
        v24 = sub_14127b350(a3->f0x9c_32);
        v25 = ((struct class_14653e240 *)(*(ptr_u *)&local_78[24]));
        local_ae = v24;
        sub_144e409c0(v25, local_78);
        v26 = *(uint128_t *)local_78;
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = ((uint128_t (*)(FD_ANYARGS))sub_144ec2d60)(v2,   &v31);
        if (((v22 | v17 | ((v21 >= 0.08726646f) & (uint8_t)v18)) & 1) != 0 || v23 <= 1) {
            a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_a1[17]));
            v32 = v23 > 1;
            if ((v15 | v32) != 1) {
                v33 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) < 0.0f), 0, 32), u128(0x3f19999a3f19999a, 0x3f19999a3f19999a), insert128(0x3a05bf34, as_u32(f32_fma(f32_min_x86(196.0f, as_f32((uint32_t)v29)), 0.0005102039f, 0.6f)), 0, 32));
                v34 = 0x3a423fe8;
                v35 = local_ae;
                v36 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_a1[1]));
                self = ((struct class_1465c7310 *)(*(ptr_u *)&local_a1[9]));
            } else if (v17 == 1) {
                v33 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) < 0.0f), 0, 32), u128(0x3f19999a3f19999a, 0x3f19999a3f19999a), insert128(0x3a05bf34, as_u32(f32_fma(f32_min_x86(196.0f, as_f32((uint32_t)v29)), 0.0005102039f, 0.6f)), 0, 32));
                v34 = 0x3a423fe8;
                v35 = local_ae;
                v36 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_a1[1]));
                self = ((struct class_1465c7310 *)(*(ptr_u *)&local_a1[9]));
            } else {
                self = ((struct class_1465c7310 *)(*(ptr_u *)&local_a1[9]));
                v36 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_a1[1]));
                v35 = local_ae;
                if (*(uint8_t *)&local_a9[1] != 0) {
                    v33 = 0x3f800000;
                    v34 = 0x3a423fe8;
                } else {
                    if (local_ab != 0) {
                        v37 = 0.8f;
                    } else {
                        v37 = 0.6f;
                    }
                    v38 = ~insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) < 0.0f), 0, 32) & insert128(0x43440000, as_u32(f32_min_x86(196.0f, as_f32((uint32_t)v29)) * 0.0010204081f), 0, 32);
                    v33 = insert128(v38, as_u32(as_f32((uint32_t)v38) + v37), 0, 32);
                    v34 = 0x3a423fe8;
                }
            }
        } else {
            v39 = (uint8_t)v18 & local_ac;
            if ((((uint8_t)(v_fcmp_olt32x4(0x3ecccccd, v30) & v_fcmp_olt32x4(0x42800000, v29)) & (196.0f > as_f32((uint32_t)v29))) | v39) == 0) {
                v40 = (uint32_t)v_fcmp_olt32x4(v29, 0x42290000) | (uint32_t)v_fcmp_ole32x4(v30, 0x3ecccccd);
                if (((uint8_t)v40 & 1) == 0) {
                    a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_a1[17]));
                    v33 = v_select32x4(insert128(0x42800000, (uint32_t)-(int32_t)(64.0f < as_f32((uint32_t)v29)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3c16a84f, as_u32(f32_fma(as_f32((uint32_t)v29), 0.009195401f, 0.41149428f)), 0, 32));
                    v34 = 0x3a423fe8;
                    v35 = local_ae;
                    v36 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_a1[1]));
                    self = ((struct class_1465c7310 *)(*(ptr_u *)&local_a1[9]));
                } else {
                    a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_a1[17]));
                    self = ((struct class_1465c7310 *)(*(ptr_u *)&local_a1[9]));
                    v36 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_a1[1]));
                    v35 = local_ae;
                    v33 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) < 0.0f), 0, 32), u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd), insert128(0x3b9b1d63, as_u32(f32_fma(f32_min_x86(42.25f, as_f32((uint32_t)v29)), 0.004733728f, 0.8f)), 0, 32));
                    if (local_ad == 0) {
                        v34 = 0x3a423fe8;
                    } else {
                        v33 = v_select32x4(insert128(v33, (uint32_t)-(int32_t)(as_f32((uint32_t)v33) < 0.7f), 0, 32), u128(0x3f3333333f333333, 0x3f3333333f333333), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v33))), 0, 32));
                        v34 = 0xc801d6c;
                    }
                }
            } else {
                a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_a1[17]));
                self = ((struct class_1465c7310 *)(*(ptr_u *)&local_a1[9]));
                v36 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_a1[1]));
                v35 = local_ae;
                if ((local_ad & (v39 ^ 1)) != 1) {
                    v33 = 0x3f800000;
                    v34 = 0x3a423fe8;
                } else {
                    v41 = 0x3f800000;
                    v33 = v_select32x4(insert128(v41, (uint32_t)-(int32_t)(as_f32((uint32_t)v41) < 0.7f), 0, 32), u128(0x3f3333333f333333, 0x3f3333333f333333), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v41))), 0, 32));
                    v34 = 0xc801d6c;
                }
            }
        }
        if (v35 != 0) {
            ((float (*)(FD_ANYARGS))sub_1451289a0)(*(uint64_u *)&local_84[4] + 5264, a2, 0,   &v42);
            v33 = v_select32x4(insert128(v42, (uint32_t)-(int32_t)(as_f32((uint32_t)v42) < 0.0f), 0, 32), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), insert128(0x3eb33333, as_u32(f32_fma(f32_min_x86(3.0f, as_f32((uint32_t)v42)), 0.35f, 0.1f)), 0, 32));
        }
        v43 = ((fn_t)sub_14061b860(3, 1))(v33, 1);
        *(uint32_u *)local_78 = 0;
        v44 = v_select32x4(insert128(v43, (uint32_t)-(int32_t)(as_f32((uint32_t)v43) < 0.6f), 0, 32), u128(0x3f19999a3f19999a, 0x3f19999a3f19999a), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v43))), 0, 32));
        if ((uint8_t)sub_140140130(v36, 0xed9a9404, local_78) != 0 && *(uint32_u *)local_78 == 1) {
            *(uint32_u *)local_78 = v34;
            sub_1404b8950(v36, 0xd2d7ad91, local_78, 2);
        }
        v45 = self->f0x28_f32;
        v46 = *(float_u *)&g_14abbef4c;
        if (as_f32((uint32_t)v44) > v45) {
            v47 = f32_fma(v46, 0.5f, v45);
            v4 = (uint128_t)as_u32(v47);
            v48 = !(v47 > as_f32((uint32_t)v44));
        } else {
            if (!(v45 > as_f32((uint32_t)v44))) {
                v4 = (uint128_t)as_u32(v45);
                local_b8 = 0;
                v3 = 0xfd3c3275;
                sub_1451db8e0(((struct class_1465c7450 *)(self)), v3, v4, a2, local_b8);
                return;
            }
            v49 = f32_fma(v46, -0.5f, v45);
            v4 = (uint128_t)as_u32(v49);
            v48 = !(as_f32((uint32_t)v44) > v49);
        }
        self->f0x28_32 = v4;
        if (v48) {
            local_b8 = 0;
            v3 = 0xfd3c3275;
        } else {
            self->f0x28_32 = v44;
            local_b8 = 0;
            v3 = 0xfd3c3275;
            v4 = v44;
        }
    }
    sub_1451db8e0(((struct class_1465c7450 *)(self)), v3, v4, a2, local_b8);
    return;
}

int32_t sub_141222680(struct s_141222680_0 *a1, struct s_141222680_1 *a2, void *a3, void *a4)
{
    uint64_t v1, v12, v13, v15, v17;
    uint32_t v2, v10, v14, v16, v19, v20, v23, v24, v25, v26, v27, v30, v31, v34, v35, v36, v37, v38;
    struct s_141222680_32 *v3;
    struct s_141222680_33 *v4;
    bool v5;
    float v6, v7, v40, v44, v45, v46;
    uint128_t v8, v9, v29, v33, v41, v43, v47;
    struct s_141222680_38 *v11;
    uint8_t v18, v42;
    struct s_141222680_34 *v21;
    struct s_141222680_36 *v22;
    void *v28, *v32;
    struct s_141222680_37 *v39;
    uint8_t local_8e;
    uint8_t local_8d;
    uint32_t local_8c;
    uint128_t local_88;

    *(uint8_t *)a4 = 0;
    *(uint8_t *)a3 = 0;
    if (a2->f0x30_8 != 2) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (sub_144eb3750(a2->f0x9c_32) != (uint64_t)a1) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((uint8_t)VCALL(a2, 144)(a2, 1)   != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_141222680_32 *)sub_144db7a10(v2);
    if (v3 != NULL && (int8_t)v3->f0x4d1_8 < 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v4 = (struct s_141222680_33 *)sub_144ec2d10(v2);
    v5 = v4 == NULL;
    if (v5) {
        v6 = 0.0f;
    } else {
        v6 = as_f32((uint32_t)sub_144ec2d60(v4));
    }
    local_8c = 0;
    if ((uint8_t)sub_141222be0(a1->f0x9c_32, a2, &local_8c) != 0) {
        if ((uint32_t)sub_143546180(local_8c) == 0) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
    local_8d = 1;
    local_8e = 1;
    sub_141222b40(a2->f0x9c_32, &local_8d, &local_8e);
    if (!v5) {
        if ((local_8d & local_8e) != 0) {
            v7 = 0.1f;
        } else {
            v7 = 0.75f;
        }
        v8 = sub_144ec2f00(v4);
        v9 = sub_145048740(v4);
        if (as_f32((uint32_t)v8) >= v7 || as_f32((uint32_t)v9) >= v7) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
    v10 = a1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v10) != 0) {
        if (!f32_lessgreater(v6, 0.0f) && !f32_unordered(v6, 0.0f) && v4->f0xe8_32 == 2) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v11 = (struct s_141222680_38 *)sub_144da6540(v10);
        v12 = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
        *(uint8_t *)a3 = v11->f0xba4_32 != 0;
        if (v11->f0xb9c_32 == 0 && v11->f0xb98_32 == 0) {
            v12 = ((uint64_t)v10 & 0xffffffffffffff00) | (uint8_t)(v11->f0xba8_32 != 0);
        }
        *(uint8_t *)a4 = v12;
        v13 = sub_1450486f0(v4->f0x1c_32, ((void *)(v4->f0x20_64)), 0xea0151dc00000000);
        if (!(v6 > 0.0f)) {
            v1 = (v12 & 0xffffffffffffff00) | ((uint8_t)v12 | *(uint8_t *)a3);
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        if ((uint8_t)v13 != 0) {
            v1 = (v12 & 0xffffffffffffff00) | ((uint8_t)v12 | *(uint8_t *)a3);
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v14 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    } else {
        v15 = ((uint64_t)(sub_144eb3550(a2->f0x9c_32)));
        if (v15 != 0) {
            a1 = (struct s_141222680_0 *)(v15 + 128);
            v16 = (uint32_t)sub_144eb3520(a1, 4);
            v17 = sub_144eb3520(a1, 2);
            if (v16 > 250 || (uint32_t)v17 > 250) {
                v1 = 0;
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            v4 = (struct s_141222680_33 *)(uint64_t)v16;
        }
        v18 = v6 > 0.0f;
        *(uint8_t *)a3 = v18;
        v19 = ((uint64_t)v4 & 0xffffffffffffff00) | v18;
        if ((uint8_t)sub_141222ae0(a2->f0x9c_32, 0) != 0) {
            v14 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            *(uint8_t *)a4 = v14;
            v12 = v14;
            v1 = (v12 & 0xffffffffffffff00) | ((uint8_t)v12 | *(uint8_t *)a3);
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v20 = a2->f0x9c_32;
        v21 = (struct s_141222680_34 *)sub_144fe37f0(v20);
        if (v21 == NULL) {
            v22 = NULL;
        } else {
            v23 = v21->f0x30_32;
            if (v23 == 0) {
                v22 = NULL;
            } else {
                v24 = *(uint32_u *)(*(uint64_u *)&g_146cd9680 + 104);
                v25 = ((v24 >> 16) ^ v24) * 0x85ebca6b;
                v26 = ((v25 >> 13) ^ v25) * 0xc2b2ae35;
                v27 = (v26 >> 16) ^ v26;
                v28 = (void *)v21->f0x38_64;
                v29 = (uint8_t)v27 & 0x7f;
                v30 = v27 >> 7;
                for (;;) {
                    v31 = v30 & (v23 - 1);
                    v32 = ((char *)(v28)) + (uint64_t)v31 * 144;
                    v33 = *(uint128_t *)v32;
                    v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v34 != 0) {
                        v35 = (uint16_t)v34;
                        do {
                            v36 = ctz32(v35);
                            if (*(uint32_u *)(((char *)(v32)) + ((uint64_t)v36 << 3) + 16) != v24) goto continue_14122290b;
                            v37 = (v31 << 4) | v36;
                            if (v37 == -1) {
                                v22 = NULL;
                                goto break_b33;
                            }
                            v22 = ((struct s_140275060_33 *)(*(ptr_u *)(v21->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v28)) + (uint64_t)(v37 >> 4) * 144 + ((uint64_t)(v36 & 0xf) << 3) + 20) << 3))));
                            goto break_b33;
                        continue_14122290b:
                            v38 = (v35 - 1) & v35;
                            v35 = v38;
                        } while (v35 != 0);
                    }
                    if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) {
                        v22 = NULL;
                        break;
                    }
                    v30 = v31 + 1;
                }
            }
        }
    break_b33:
        v39 = (struct s_141222680_37 *)sub_144e24670(v20);
        if (v39 == NULL) {
            v40 = 0.0f;
        } else {
            v40 = v39->f0x10a8_f32;
        }
        sub_144e40a00(v3, &local_88);
        v41 = local_88;
        v42 = v19;
        v43 = v_fmul32x4(v41, v41);
        v44 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)));
        v45 = as_f32(rsqrtss(as_u32(v44)));
        v46 = v40 - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v44) & as_u32(f32_fma(f32_fma(v45 * v45 * v44, -0.5f, 0.5f), v45, v45) * v44));
        if (v22 != NULL) {
            v19 = ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(v6 > v22->f0x24_f32);
            v42 = v6 > v22->f0x20_f32;
        }
        *(uint8_t *)a4 = ((v46 > 0.9f) & v42) | ((v46 > 1.5f) | (uint8_t)v19);
        ((__regs_t (*)(FD_ANYARGS))sub_140e0f5a0)(a2,   &v47);
        if (!(0.01f > as_f32((uint32_t)v47))) {
            v12 = ((uint64_t)v20 & 0xffffffffffffff00) | *(uint8_t *)a4;
            v1 = (v12 & 0xffffffffffffff00) | ((uint8_t)v12 | *(uint8_t *)a3);
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v14 = 0;
    }
    *(uint8_t *)a4 = v14;
    v12 = v14;
    v1 = (v12 & 0xffffffffffffff00) | ((uint8_t)v12 | *(uint8_t *)a3);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int32_t sub_141222ae0(uint32_t a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_144e24670(a1);
    if (v1 == NULL) {
        v2 = (uint64_t)v1;
    } else {
        v2 = sub_141222b20(((struct s_14138a660_0 *)(((char *)(v1)) + 3840)), a2 != 0 ? a2 : 250);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)v2);
}

int8_t sub_141222b20(struct s_1451afb10_0 *a1, uint32_t a2)
{
    bool v1;

    v1 = as_f32((uint32_t)sub_1451af9e0(a1, a2, a2)) > 0.0f;
    return v1;
}

void sub_141222b40(uint32_t a1, void *a2, void *a3)
{
    struct s_144e409c0_0 *v1;
    uint8_t v2, v3;
    uint128_t v4, v5, v6, v7, v8;
    uint128_t local_48;

    v1 = (struct s_144e409c0_0 *)sub_1450bb780(a1);
    if (v1 == NULL) {
        v2 = 1;
        v3 = 1;
    } else {
        sub_144e409c0(v1, &local_48);
        v4 = local_48;
        v5 = v_fmul32x4(v4, v4);
        sub_144e409c0(v1, &local_48);
        v6 = local_48;
        v7 = v_fmul32x4(v6, v6);
        v8 = v_shuffle32x4(v7, v7, 1, 2, 5, 6);
        v2 = 0.25f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        v3 = 0.25f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    }
    *(uint8_t *)a2 = v2;
    *(uint8_t *)a3 = v3;
    return;
}

int8_t sub_141222be0(uint32_t a1, struct s_141222be0_1 *a2, void *a3)
{
    uint64_t v1, v6, v9;
    uint32_t v2, v3;
    struct s_144ec2da0_0 *v4;
    struct s_141222be0_32 *v5;
    uint8_t v7;
    uint128_t v8, v10, v12;
    bool v11;

    v1 = sub_144da28f0(a1);
    v2 = a2->f0x9c_32;
    v3 = a2->f0xe8_32 & 0x380000;
    v4 = (struct s_144ec2da0_0 *)sub_144ec2d10(v2);
    v5 = (struct s_141222be0_32 *)sub_144fe39f0(v2);
    if (v4 == NULL) {
        v6 = (uint64_t)a3;
        v7 = 0;
    } else {
        v8 = sub_144ec2d60(v4);
        v6 = __clobbered_r8;
        v7 = 0.0f > as_f32((uint32_t)v8);
    }
    if (v5 == NULL) {
        v9 = 0;
    } else {
        v9 = (v6 & 0xffffffffffffff00) | ((v5->f0x60_8 & 2) >> 1);
    }
    v10 = sub_144fe15b0(a2, v3 == 0x180000, v9, (uint8_t)v1, v7, 0);
    v11 = 3.4028235e38f > as_f32((uint32_t)v10);
    if (v11) {
        ((void (*)(FD_ANYARGS))sub_140924f90)(a2, v10,   &v12);
        *(uint32_u *)a3 = v12;
    }
    return v11;
}
