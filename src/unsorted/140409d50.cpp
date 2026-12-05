#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140409d50.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1400637d0.h"
#include "unsorted/14008deb0.h"
#include "unsorted/140155e40.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140327520.h"
#include "unsorted/1403b3c50.h"
#include "unsorted/1403e4590.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/14040a6b0.h"
#include "unsorted/140a2a6c0.h"
#include "unsorted/140d47ec0.h"
#include "unsorted/140e8d1c0.h"
#include "unsorted/140f20360.h"
#include "unsorted/141094af0.h"
#include "unsorted/1410edbd0.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/1413214e0.h"
#include "unsorted/141832460.h"
#include "unsorted/1418bdee0.h"
#include "unsorted/141a824f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145071840.h"
#include "unsorted/145072400.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/145118560.h"
#include "unsorted/1451b9cb0.h"
#include "unsorted/14529f340.h"
#include "unsorted/1453c60b0.h"

uint64_t sub_140409d50(struct class_146404bd0 *a1)
{
    uint64_t rax;
    struct s_140409d50_32 *v1;
    uint8_t v2, v3;
    uint64_t v4, v9, v12, v18, v22, v23, v28, v30, v31, v33, v34, v35, v37, v39, v40, v45;
    uint32_t v5, v7, v8, v11, v14, v15, v20, v29, v32, v46;
    struct s_140409d50_37 *v6;
    void *v10, *v19;
    struct s_140409d50_36 *v13;
    struct s_14529f360_0 *v16;
    struct s_140409d50_33 *v17;
    uint128_t v21, v24, v25, v26, v36, v38, v41, v42, v43;
    float v27, v44;
    uint16_t v47;
    struct s_1450cb0e0_0 *v48;
    struct s_1450cb0e0_0 *v49;
    struct s_140409d50_35 *v50;
    int64_t v51;
    uint32_t local_af4;
    uint32_t local_af0;
    uint32_t local_aec;
    uint128_t local_ae8;
    uint128_t local_ad8;
    uint128_t local_ac8;
    uint128_t local_ab8;
    uint128_t local_aa8;
    uint128_t local_a98;
    uint128_t local_a88;
    uint8_t local_a78[112];
    uint8_t local_a08[816];
    uint64_t local_6c8;
    uint8_t local_6c0[61];
    uint8_t local_680[217];
    uint8_t local_598[109];
    uint8_t local_528[21];
    uint8_t local_510[85];
    uint8_t local_4b8[144];
    uint8_t local_428[109];
    uint128_t local_3b8;

    v1 = (struct s_140409d50_32 *)a1->f0x10_64;
    v2 = 1;
    a1->f0x508_64 = (uint64_t)v1;
    v3 = a1->f0x527_8;
    v4 = (rax & 0xffffffffffffff00) | v3;
    a1->f0x527_8 = v3 | 0x20;
    a1->f0xa2e_8 = a1->f0xa2e_8 | 0x80;
    v5 = a1->f0x510_32;
    if (v5 != 0x1ffff) {
        v6 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
        v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
        if ((v5 ^ v7) <= 0x1ffff) {
            v8 = v6->f0x30_32;
            if ((v7 & v8) == v8) {
                v2 = v6->f0x0_64 == 0;
            }
        }
    }
    v9 = a1->f0x500_64;
    v10 = ((char *)((void *)a1)) + 1248;
    if (((v9 == 0) & v2) == 1) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v10)) & 7) == 0) {
            v11 = a1->f0x520_32;
            v12 = (uint64_t)v11 & 0x1ffff;
            if (v12 == 0x1ffff) {
                return v4;
            }
            v13 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
            if (v13 == NULL) {
                return v4;
            }
            v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
            if (((v14 >> 17) & 0x3ff) != v11 >> 22) {
                return v4;
            }
            v15 = v13->f0x30_32;
            if ((v14 & v15) != v15) {
                return v4;
            }
            if (v13->f0x0_64 == 0) {
                return v4;
            }
        }
    }
    if ((v3 & 2) == 0 && (v3 & 1) != 0) {
        sub_1451ba480(((struct s_1401774e0_36 *)(a1)), 4);
        v9 = a1->f0x500_64;
    }
    a1->f0xa30_64 = ((uint32_t)(v9 != 0) << 4) | (a1->f0xa30_64 & 0xffffffffffffffef);
    v16 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v16 != NULL) {
        v17 = (struct s_140409d50_33 *)sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32);
        sub_140401cf0(((struct s_1401774e0_36 *)(a1)), &local_af4);
        sub_145071840(((struct s_1400ff690_0 *)(local_598)));
        *(uint64_u *)&local_598[80] = 0x3f00000000000000;
        *(uint64_u *)&local_598[88] = 0;
        *(uint32_u *)&local_598[72] = 0x40400000;
        *(uint8_t *)&local_598[96] = 0;
        sub_145118560(((struct s_1401013c0_1 *)(local_598)));
        *(uint64_u *)&local_598[64] = 0x3f33333341700000;
        *(uint64_u *)&local_598[72] = 0x3f80000040400000;
        *(uint16_u *)&local_598[96] = 256;
        *(uint8_t *)&local_598[98] = 0;
        *(uint8_t *)&local_598[108] = 1;
        *(uint64_u *)&local_598[100] = 0x3f33333300000000;
        v18 = sub_1410edbd0(((struct s_1401774e0_36 *)(a1)));
        v19 = ((char *)((void *)a1)) + 2408;
        if ((uint8_t)v18 != 0) {
            local_a88 = *(uint128_t *)v10;
            ((struct class_1466e0190 *)((struct class_1466e0190 *)local_a78))->ctor_2(((struct s_140007b80_0 *)(v19)), &local_a88, 0.15f);
            v20 = local_af4;
            if (v20 != 0) {
                sub_140401e00(((struct s_140401e00_0 *)(local_a78)), v20);
            }
            sub_140401d60(a1, ((struct s_140401d60_1 *)(local_598)), 1);
            sub_145072400(((struct s_1400ff690_0 *)(local_428)), ((struct s_1404e9720_34 *)(local_598)));
            v21 = *(uint128_t *)&local_598[80];
            v22 = *(uint64_u *)&local_598[101];
            v23 = *(uint64_u *)&local_598[96];
            *(uint128_t *)&local_428[64] = *(uint128_t *)&local_598[64];
            *(uint128_t *)&local_428[80] = v21;
            *(uint64_u *)&local_428[101] = v22;
            *(uint64_u *)&local_428[96] = v23;
            sub_140405f30(((struct class_1466e1680 *)(local_a78)), ((struct s_140405f30_1 *)(local_428)));
            sub_140402630(((struct s_140402630_0 *)(local_a08)), 24, 1);
            if ((a1->f0x7b9_8 & 4) != 0) {
                sub_140402630(((struct s_140402630_0 *)(local_a08)), 20, 1);
            }
            *(uint32_u *)&local_680[136] = 0x41a00000;
            *(ptr_u *)&local_a08[808] = (void *)sub_1411edf10;
            *(uint32_u *)&local_680[212] = (v17->f0xf8_32 >> 9) & 1;
            if (a1->f0xd8_f32 > 2.0f) {
                local_ac8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_ac8, &local_3b8);
                v24 = local_3b8;
                v25 = *(uint128_t *)(((char *)((void *)a1)) + 848);
                v26 = v_fsub32x4(v25, v24);
                *(uint32_u *)&local_a08[768] = (uint32_t)as_u128(atan2f(as_f32((uint32_t)v24) - as_f32((uint32_t)v25), v_shuffle32x4(v26, v26, 1, 1, 3, 3)));
            }
            v27 = *(float_u *)(sub_140d48a30(a1->f0x224_32) + 44);
            if (!(v27 > 0.0f)) {
                v28 = *(uint64_u *)&local_6c0[24];
            } else {
                *(float_u *)&local_a08[776] = v27;
                v28 = (*(uint64_u *)&local_6c0[24] & 0xfeffff7fffffdfff) | 0x8000002000;
                *(uint64_u *)&local_6c0[24] = v28;
            }
            *(uint32_u *)&local_a08[644] = *(uint32_u *)(g_146170bc8 + ((uint64_t)((a1->f0xd0_32 & 0xfe000000) == 0xe000000) << 2));
            local_ae8 = 0;
            local_aec = 0;
            local_af0 = 0;
            v29 = v1->f0x9c_32;
            local_ad8 = *(uint128_t *)(((char *)((void *)v1)) + 80);
            sub_141832460(&local_ad8, v29, &local_ae8, &local_aec, ((uint64_t)(&local_af0)));
            *(uint128_u *)&local_680[112] = v_shuffle32x4(v_shuffle32x4(local_ae8, (uint128_t)local_aec, 0, 1, 4, 3), (uint128_t)local_af0, 0, 1, 2, 4);
            *(uint64_u *)&local_6c0[24] = v28 | 0x100000000;
            *(uint8_t *)&local_680[216] = 1;
            ((struct class_14641c458 *)((struct class_14641c458 *)&local_3b8))->ctor_3();
            sub_1418bdee0(((struct class_14641c458 *)(&local_3b8)), 7, ((struct s_1418bdee0_2 *)(local_a78)));
            v30 = (uint64_t)&local_3b8;
            v31 = (uint64_t)local_a78;
        } else {
            local_a98 = *(uint128_t *)v10;
            ((struct class_1466e1680 *)((struct class_1466e1680 *)local_a78))->ctor(((struct s_140007b80_0 *)(v19)), &local_a98);
            v32 = local_af4;
            if (v32 != 0) {
                sub_140401e00(((struct s_140401e00_0 *)(local_a78)), v32);
            }
            sub_140401d60(a1, ((struct s_140401d60_1 *)(local_598)), 0);
            sub_145072400(((struct s_1400ff690_0 *)(local_528)), ((struct s_1404e9720_34 *)(local_598)));
            v33 = *(uint64_u *)&local_598[88];
            v34 = *(uint64_u *)&local_598[101];
            v35 = *(uint64_u *)&local_598[96];
            v36 = *(uint128_t *)&local_598[80];
            *(uint128_t *)&local_510[40] = *(uint128_t *)&local_598[64];
            *(uint64_u *)&local_510[56] = *(uint64_u *)&local_598[80];
            *(uint64_u *)&local_510[64] = v33;
            *(uint64_u *)&local_510[77] = v34;
            *(uint64_u *)&local_510[72] = v35;
            v37 = *(uint64_u *)&local_528[13];
            *(uint128_t *)&local_6c0[40] = *(uint128_t *)local_528;
            *(uint64_u *)&local_6c0[53] = v37;
            sub_1453c60b0(((struct s_1400028d0_0 *)(local_680)), ((struct s_1400028d0_0 *)(local_510)));
            v38 = *(uint128_t *)&local_598[64];
            v39 = *(uint64_u *)&local_598[101];
            *(uint64_u *)&local_680[24] = *(uint64_u *)&local_510[24];
            v40 = *(uint64_u *)&local_598[96];
            *(uint128_t *)&local_680[40] = v38;
            *(uint128_t *)&local_680[56] = v36;
            *(uint64_u *)&local_680[77] = v39;
            *(uint64_u *)&local_680[72] = v40;
            *(uint32_u *)&local_680[136] = 0x41a00000;
            *(ptr_u *)&local_a08[808] = (void *)sub_1411edf10;
            if (a1->f0xd8_f32 > 2.0f) {
                local_aa8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_aa8, &local_3b8);
                v41 = local_3b8;
                v42 = *(uint128_t *)(((char *)((void *)a1)) + 848);
                v43 = v_fsub32x4(v42, v41);
                *(uint32_u *)&local_a08[768] = (uint32_t)as_u128(atan2f(as_f32((uint32_t)v41) - as_f32((uint32_t)v42), v_shuffle32x4(v43, v43, 1, 1, 3, 3)));
            }
            *(uint32_u *)&local_a08[644] = *(uint32_u *)(g_146170bc8 + ((uint64_t)((a1->f0xd0_32 & 0xfe000000) == 0xe000000) << 2));
            if ((a1->f0xb73_8 & 0x10) != 0) {
                *(uint32_u *)&local_6c0[32] = *(uint32_u *)&local_6c0[32] | 0x800002;
            }
            sub_1403f7920(a1, ((struct s_1403f7920_1 *)(local_a78)));
            v44 = *(float_u *)(sub_140d48a30(a1->f0x224_32) + 44);
            if (v44 > 0.0f) {
                *(float_u *)&local_a08[776] = v44;
                v45 = (*(uint64_u *)&local_6c0[24] & 0xfeffff7fffffdfff) | 0x8000002000;
                *(uint64_u *)&local_6c0[24] = v45;
            } else {
                v45 = *(uint64_u *)&local_6c0[24];
            }
            local_ae8 = 0;
            local_aec = 0;
            local_af0 = 0;
            v46 = v1->f0x9c_32;
            local_ab8 = *(uint128_t *)(((char *)((void *)v1)) + 80);
            sub_141832460(&local_ab8, v46, &local_ae8, &local_aec, ((uint64_t)(&local_af0)));
            *(uint128_u *)&local_680[112] = v_shuffle32x4(v_shuffle32x4(local_ae8, (uint128_t)local_aec, 0, 1, 4, 3), (uint128_t)local_af0, 0, 1, 2, 4);
            *(uint64_u *)&local_6c0[24] = v45 | 0x100000000;
            ((struct class_14641c458 *)((struct class_14641c458 *)&local_3b8))->ctor(((struct s_1403f7a80_1 *)(local_a78)));
            v30 = (uint64_t)&local_3b8;
            v31 = (uint64_t)local_a78;
        }
        sub_140f20540(v16, ((struct class_1461bf888 *)(local_4b8)), ((struct class_14641c458 *)(v30)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 992)), ((struct class_1461bf888 *)(local_4b8)));
        sub_141094af0(a1);
        class_14641c458__dtor((struct class_14641c458 *)v30);
        *(ptr_u *)v31 = (void *)&g_1466e1680;
        v47 = *(uint16_u *)(v31 + 970);
        if (v47 != 0) {
            sub_140155e40(((void *)(*(uint64_u *)&local_6c0[8])), v47);
        }
        v48 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_6c0));
        if (v48 != NULL) {
            sub_1450cb0e0(v48, local_6c0);
        }
        *(uint64_u *)local_6c0 = 0;
        v49 = (struct s_1450cb0e0_0 *)local_6c8;
        if (v49 != NULL) {
            sub_1450cb0e0(v49, &local_6c8);
        }
    }
    if ((a1->f0x526_8 & 0x40) != 0) {
        a1->f0x9cc_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x9d0_32 = 250;
        a1->f0x9d4_8 = 1;
    }
    sub_1403e8780(a1);
    sub_14040a6b0(a1, 1);
    v50 = (struct s_140409d50_35 *)a1->f0xa00_64;
    if (v50 == NULL) {
        v50 = (struct s_140409d50_35 *)sub_144f97130(112);
        if (v50 != NULL) {
            sub_1411e78c0(v50);
            v50->f0x4c_64 = 0;
            *(uint128_t *)(((char *)((void *)v50)) + 48) = 0;
            *(uint128_u *)(((char *)((void *)v50)) + 58) = 0;
            v50->f0x54_64 = 0x404000003fe66666;
            v50->f0x5c_64 = 0x1f400000000;
        }
        a1->f0xa00_64 = (uint64_t)v50;
    }
    *(uint128_t *)(((char *)((void *)v50)) + 48) = *(uint128_t *)v10;
    a1->f0x7dc_8 = a1->f0x7dc_8 | 1;
    v4 = sub_1403f1e50(a1, v1);
    if ((uint8_t)v4 == 0) {
        return v4;
    }
    v51 = f32_to_i64_trunc(f32_fma(f32_min_x86(f32_max_x86(f32_fma((float)(int64_t)(uint64_t)(*(uint32_u *)&g_14875f864 + *(uint32_u *)&g_14875f7d0 + *(uint32_u *)&g_14875f7cc + *(uint32_u *)&g_14875f860 + *(uint32_u *)&g_14875f7c8 + *(uint32_u *)&g_14875f85c), 0.05f, -0.25f), 0.0f), 1.0f), -15000.0f, 30000.0f));
    v4 = ((uint64_t)(sub_1403f1ce0(a1, v1, v51)));
    return v4;
}
