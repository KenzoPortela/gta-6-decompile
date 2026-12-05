#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14111c540.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140032520.h"
#include "unsorted/140038430.h"
#include "unsorted/140051bc0.h"
#include "unsorted/14008deb0.h"
#include "unsorted/1400c4de0.h"
#include "unsorted/140113370.h"
#include "unsorted/140140590.h"
#include "unsorted/140369a50.h"
#include "unsorted/140369a80.h"
#include "unsorted/140369e10.h"
#include "unsorted/14050f5e0.h"
#include "unsorted/140537400.h"
#include "unsorted/140688af0.h"
#include "unsorted/1407b4fc0.h"
#include "unsorted/14089d000.h"
#include "unsorted/140cba630.h"
#include "unsorted/14200dd90.h"
#include "unsorted/142050590.h"
#include "unsorted/14249d0f0.h"
#include "unsorted/14249d1a0.h"
#include "unsorted/1425f67b0.h"
#include "unsorted/143285830.h"
#include "unsorted/144e55d80.h"
#include "unsorted/144ed7e40.h"
#include "unsorted/144f5d9d0.h"
#include "unsorted/144f8c2e0.h"
#include "unsorted/144fa7ab0.h"
#include "unsorted/144ff4760.h"
#include "unsorted/144ff4a70.h"
#include "unsorted/145003f00.h"
#include "unsorted/145003f30.h"
#include "unsorted/1450599f0.h"
#include "unsorted/145059a00.h"
#include "unsorted/1450a5da0.h"
#include "unsorted/1450e52e0.h"
#include "unsorted/1451faa30.h"
#include "unsorted/1451fab80.h"
#include "unsorted/1452151f0.h"
#include "unsorted/14522c000.h"
#include "unsorted/1452d22e0.h"
#include "unsorted/1453872b0.h"
#include "unsorted/1455afbd0.h"
#include "unsorted/1455bc9b0.h"
#include "unsorted/1455db8cc.h"

void sub_14111c540(struct s_14111c550_0 *a1, uint32_t a2)
{
    sub_14111c550(a1, a2); return;
}

void sub_14111c550(struct s_14111c550_0 *a1, uint32_t a2)
{
    bool v1;
    uint64_t v2, v4, v5, v6, v15, v21, v27, v28, v29, v31, v35, v37, v38, v42, v44, v46, v58;
    uint32_t v3, v16, v36, v43, v47, v48, v54, v56;
    int64_t v7, v8, v13, v14;
    struct s_1450a5da0_3 *v9;
    struct s_14111c550_35 *v10, *v12, *v17, *v40;
    struct s_1450a5da0_3 *v11;
    uint128_t v18, v19, v20, v24, v25, v30, v34;
    uint8_t v22;
    float v23, v26, v32;
    void *v33, *v41, *v45, *v51, *v55;
    uint16_t v39, v49, v52;
    struct s_14111c550_45 *v50, *v53;
    struct s_14111c550_34 *v57;
    uint32_t local_138;
    uint64_t local_130;
    uint16_t local_112;
    uint8_t local_110[4];
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[77];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a2 == 0;
    sub_140369a80(a1, a2 + 23, v1);
    sub_140369e10(11);
    sub_145059a00(a1->f0x49f4_32, a1->f0x49f8_32, a1->f0x49fc_32);
    if (!(((uint32_t)*(uint8_t *)((void *)a1 + (a2 >> 3) + 0x4a04) >> (a2 & 7)) & 1)) {
        sub_145004160(); return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    sub_140369a50(*(uint64_u *)v2, 54);
    sub_145215a80();
    v3 = a1->f0x49e8_32;
    v4 = ((uint64_t)*(int32_u *)&g_148527a90 ^ 1) * 0x3360;
    v5 = sub_1455bc9b0((void *)a1 + 0x4a04, v3);
    v6 = v4 + 0x1484df910;
    if (v1) {
        if ((uint8_t)v5 == 0) {
            v7 = 0;
            v8 = v3;
            sub_143295650(v7, v8);
        } else {
            v9 = *(ptr_u *)(g_1484e2b78 + v4);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v10 = *(ptr_u *)v2;
            *(uint64_u *)local_e8 = 0;
            sub_1450a5da0(v10, 0, local_e8, v9, 0, 1, 0, 0);
        }
    } else {
        v11 = *(ptr_u *)(g_1484e2b78 + v4);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v12 = *(ptr_u *)v2;
        *(uint64_u *)local_e8 = 0;
        sub_1450a5da0(v12, 0, local_e8, v11, 0, 0, 0, 0);
        if ((uint8_t)v5 == 0) {
            v13 = a2;
            v14 = a1->f0x49e8_32;
            sub_143295650(v13, v14);
        }
    }
    v15 = a2;
    v16 = *(uint32_u *)(g_1463dda80 + (v15 << 2));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = *(ptr_u *)v2;
    sub_14249d0f0(1, v17, v16);
    sub_14050f5e0(v6 + v15 * 1888 + 4096, __noarg);
    sub_140537400(a1, a2);
    if (a2 != 0 || a1->f0x4a09_8 != 1) {
        if (a1->f0x4a06_8 != 1) {
            *(uint32_u *)local_110 = 0;
        } else {
            v18 = *(uint128_t *)(g_1484e27d0 + v4);
            v19 = *(uint128_t *)(g_1484e27f0 + v4);
            v20 = *(uint128_t *)(g_1484e27e0 + v4);
            v21 = (int32_t)a2;
            v22 = a1->f0x4a0b_8;
            v23 = *(float_u *)(v6 + (v21 << 2) + 0x2ea0);
            v24 = v_shuffle32x4(v18, v19, 0, 4, 1, 5);
            v25 = v_shuffle32x4(v20, 0, 0, 4, 1, 5);
            *(uint128_t *)local_e8 = v_shuffle32x4(v24, v25, 0, 4, 1, 5);
            *(uint128_t *)&local_e8[16] = v_shuffle32x4(v24, v25, 2, 6, 3, 7);
            *(uint128_t *)&local_e8[32] = v_shuffle32x4(v_shuffle32x4(v18, v19, 2, 6, 3, 7), v_shuffle32x4(v20, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            *(uint32_u *)local_110 = (v21 & 0xffffffffffffff00) | (uint8_t)(a2 > 2);
            if (a2 < 3) {
                v26 = v23 * 4.0f;
                v27 = (int64_t)*(int32_u *)&g_14a210d14 * 1840 + 5546230032;
                if (v1 || ((a2 != 2) & v22) != 0) {
                    local_88 = 0;
                    local_98 = 0;
                    local_130 = v27;
                    local_138 = as_u32(v26);
                    v28 = (uint64_t)&local_98;
                    v29 = (uint64_t)&local_88;
                    v30 = 0;
                } else {
                    v31 = a2 - 1;
                    v32 = *(float_u *)(g_1484e2b48 + v4) + *(float_u *)(v6 + (v31 << 2) + 0x3240);
                    v33 = (void *)(v6 + (v31 << 4));
                    v34 = v_shuffle32x4(u128(0xff800000ff800000, 0xff800000ff800000), *(uint128_u *)(v33 + 0x2dc0), 4, 5, 2, 3);
                    local_68 = v_shuffle32x4(u128(0x7f8000007f800000, 0x7f8000007f800000), *(uint128_u *)(v33 + 0x2e00), 4, 5, 2, 3);
                    local_78 = v34;
                    local_130 = v27;
                    local_138 = as_u32(v26);
                    v28 = (uint64_t)&local_78;
                    v29 = (uint64_t)&local_68;
                    v30 = (uint128_t)as_u32(v32 + v32);
                }
                sub_142050590(local_e8, v28, v29, v30, local_138, local_130);
            } else {
                sub_1426038c0(0);
            }
        }
        local_fc = v16;
        if (a2 < 3) {
            *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2556) = a2;
        } else {
            v35 = sub_140688e10();
            *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2556) = a2;
            if ((uint8_t)v35 != 0) {
                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2561) = 1;
            }
        }
        v36 = *(uint32_u *)&g_1484dce18;
        v37 = a1->f0xc_32;
        v38 = *(int32_u *)&g_14a210d14;
        local_104 = *(uint32_u *)&g_1484dce20;
        local_108 = (uint32_t)sub_1450e52e0(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312), 22);
        sub_144ff4a70(local_e8);
        if ((uint8_t)sub_1455afbd0() != 0) {
            sub_144ed7e40(1);
        }
        v39 = *(uint16_u *)&g_1490a2e7a;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v40 = *(ptr_u *)v2;
        if (v40->f0x12378_16 != v39) {
            v40->f0x12378_16 = v39;
            v40->f0x12522_8 = v40->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v40 = *(ptr_u *)v2;
        }
        v41 = (void *)v40 + 0x12310;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v41) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v41 = 0x3f8000003f800000;
            *(uint64_u *)(v41 + 8) = 0x3f8000003f800000;
            v40->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v40 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v40->f0x12520_64 & 0xfffffffffbffffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v40 = *(ptr_u *)v2;
        }
        v42 = v40->f0x12360_64;
        local_f0 = (uint64_t)v17;
        if (v42 != -1) {
            v40->f0x12360_64 = 0xffffffffffffffff;
            v40->f0x12522_8 = v40->f0x12522_8 | 0x20;
        }
        local_112 = v39;
        sub_1451fab80(0.0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1452d22e0(*(uint64_u *)v2, 6);
        sub_14089d3b0();
        local_100 = (uint32_t)sub_1400c4de0(0);
        sub_1453872b0(0, 0, 1);
        sub_1451faa30(v36);
        v43 = a2 * 23;
        v44 = v38 * 1352 + 0x1497e0060 + v37 * 24 + 8;
        v45 = (void *)((uint64_t)v43 * 48 + *(uint64_u *)v44);
        local_10c = v36;
        local_f8 = v2;
        v46 = local_108;
        sub_144ff4760(v45, 0, 2, v46, 32, a2, local_e8, 0);
        sub_144ff4760((uint64_t)(v43 + 1) * 48 + *(uint64_u *)v44, 0, 2, v46, 32, a2, local_e8, 0);
        sub_144ff4760((uint64_t)(v43 + 2) * 48 + *(uint64_u *)v44, 0, 2, v46, 32, a2, local_e8, 0);
        sub_144f8c2e0();
        sub_1453872b0(0, 0xffffffff, 1);
        sub_1453872b0(1, 0, 1);
        sub_1451faa30(v36);
        sub_144ff4760((uint64_t)(v43 + 3) * 48 + *(uint64_u *)v44, 0, 2, v46, 64, a2, local_e8, 0);
        sub_144ff4760((uint64_t)(v43 + 4) * 48 + *(uint64_u *)v44, 0, 2, v46, 64, a2, local_e8, 0);
        sub_144ff4760((uint64_t)(v43 + 5) * 48 + *(uint64_u *)v44, 0, 2, v46, 64, a2, local_e8, 0);
        sub_144f8c2e0();
        sub_1453872b0(1, 0xffffffff, 1);
        sub_14522c000();
        v47 = ((uint32_t)(uint8_t)sub_1455afbd0() << 1) | 1;
        sub_144ed7e40(v47);
        v48 = local_10c;
        sub_1451faa30(v48);
        sub_144ff4760((uint64_t)(v43 + 6) * 48 + *(uint64_u *)v44, 0, 2, v46, 1, a2, local_e8, 0);
        sub_144ff4760((uint64_t)(v43 + 7) * 48 + *(uint64_u *)v44, 0, 2, v46, 1, a2, local_e8, 0);
        sub_144ff4760((uint64_t)(v43 + 8) * 48 + *(uint64_u *)v44, 0, 2, v46, 1, a2, local_e8, 0);
        sub_144f8c2e0();
        sub_1451faa30(v48);
        sub_144ff4760((uint64_t)(v43 + 9) * 48 + *(uint64_u *)v44, 0, 2, v46, 1, a2, local_e8, 0);
        sub_144ff4760((uint64_t)(v43 + 10) * 48 + *(uint64_u *)v44, 0, 2, v46, 1, a2, local_e8, 0);
        sub_144ff4760((uint64_t)(v43 + 11) * 48 + *(uint64_u *)v44, 0, 2, v46, 1, a2, local_e8, 0);
        sub_144f8c2e0();
        sub_144ed7e40(3);
        sub_1451faa30(local_10c);
        sub_144ff4760((uint64_t)(v43 + 13) * 48 + *(uint64_u *)v44, 0, 2, v46, 1, a2, local_e8, 0);
        sub_144ff4760((uint64_t)(v43 + 12) * 48 + *(uint64_u *)v44, 0, 2, v46, 1, a2, local_e8, 0);
        sub_144ff4760((uint64_t)(v43 + 14) * 48 + *(uint64_u *)v44, 0, 2, v46, 1, a2, local_e8, 0);
        *(uint8_t *)&local_e8[76] = 1;
        sub_144ff4760((uint64_t)(v43 + 15) * 48 + *(uint64_u *)v44, 0, 2, v46, 1, a2, local_e8, 0);
        sub_144e55d80(1.0f);
        *(uint8_t *)&local_e8[76] = 0;
        sub_144f8c2e0();
        sub_1451faa30(local_104);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = local_f8;
        v49 = *(uint16_u *)&g_1490a2e7a;
        v50 = *(ptr_u *)v2;
        if (v50->f0x12378_16 != v49) {
            v50->f0x12378_16 = v49;
            v50->f0x12522_8 = v50->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v50 = *(ptr_u *)v2;
        }
        v51 = (void *)v50 + 0x12310;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v51) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v51 = 0x3f8000003f800000;
            *(uint64_u *)(v51 + 8) = 0x3f8000003f800000;
            v50->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v50 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v50->f0x12520_64 & 0xfffffffffbffffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v50 = *(ptr_u *)v2;
        }
        if (v50->f0x12360_64 != -1) {
            v50->f0x12360_64 = 0xffffffffffffffff;
            v50->f0x12522_8 = v50->f0x12522_8 | 0x20;
        }
        sub_1451fab80(0.39215687f);
        sub_144ff4760((uint64_t)(v43 + 16) * 48 + *(uint64_u *)v44, 3, 2, v46, 1, a2, local_e8, 0);
        *(uint8_t *)&local_e8[76] = 1;
        sub_144ff4760((uint64_t)(v43 + 17) * 48 + *(uint64_u *)v44, 3, 2, v46, 1, a2, local_e8, 0);
        sub_144e55d80(1.0f);
        *(uint8_t *)&local_e8[76] = 0;
        sub_1451fab80(0.0);
        *(uint16_u *)&local_e8[57] = 1;
        sub_144ff4760((uint64_t)(v43 + 18) * 48 + *(uint64_u *)v44, 3, 2, v46, 1, a2, local_e8, 0);
        *(uint16_u *)&local_e8[57] = 256;
        sub_144ff4760((uint64_t)(v43 + 19) * 48 + *(uint64_u *)v44, 3, 2, v46, 1, a2, local_e8, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v52 = local_112;
        v53 = *(ptr_u *)v2;
        v54 = local_fc;
        v17 = (struct s_14111c550_35 *)local_f0;
        if (v53->f0x12378_16 != v52) {
            v53->f0x12378_16 = v52;
            v53->f0x12522_8 = v53->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v53 = *(ptr_u *)v2;
        }
        v55 = (void *)v53 + 0x12310;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v55) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v55 = 0x3f8000003f800000;
            *(uint64_u *)(v55 + 8) = 0x3f8000003f800000;
            v53->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v53 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v53->f0x12520_64 & 0xfffffffffbffffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v53 = *(ptr_u *)v2;
        }
        if (v53->f0x12360_64 != -1) {
            v53->f0x12360_64 = 0xffffffffffffffff;
            v53->f0x12522_8 = v53->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v53 = *(ptr_u *)v2;
        }
        sub_144fa7ab0(v53);
        sub_144f8c2e0();
        v56 = local_100;
        v57 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v57->f0xa01_8 = 0;
        v57->f0x9fc_32 = 0xffffffff;
        sub_144f5da20(v56);
        if (*(uint8_t *)local_110 != 0) {
            sub_1426038c0(1);
        }
    } else {
        sub_143295970();
        v54 = v16;
    }
    sub_14200dd90();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v58 = *(uint64_u *)v2 + 0x1237c;
    if (*(uint8_t *)v58 == 1) {
        *(uint8_t *)v58 = 0;
    }
    sub_145003f00();
    sub_1450599f0();
    sub_140140590();
    sub_145004160();
    sub_14249d1a0(v17, v54);
    return;
}
