#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411037a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140014c20.h"
#include "unsorted/140017050.h"
#include "unsorted/140018350.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140048710.h"
#include "unsorted/14006b940.h"
#include "unsorted/140078fe0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400f3720.h"
#include "unsorted/140127220.h"
#include "unsorted/140152eb0.h"
#include "unsorted/14021fda0.h"
#include "unsorted/140225300.h"
#include "unsorted/1403032c0.h"
#include "unsorted/140317110.h"
#include "unsorted/140355ca0.h"
#include "unsorted/1403d91c0.h"
#include "unsorted/1404a6900.h"
#include "unsorted/1405dc890.h"
#include "unsorted/14068bf70.h"
#include "unsorted/1407b0760.h"
#include "unsorted/1407e7e40.h"
#include "unsorted/140835770.h"
#include "unsorted/140890e50.h"
#include "unsorted/1409517a0.h"
#include "unsorted/140b4c230.h"
#include "unsorted/140bee0b0.h"
#include "unsorted/140c89d20.h"
#include "unsorted/1411cd990.h"
#include "unsorted/141326ec0.h"
#include "unsorted/14140be00.h"
#include "unsorted/1414ea9b0.h"
#include "unsorted/14157ef10.h"
#include "unsorted/1420cdfb0.h"
#include "unsorted/1425a8ea0.h"
#include "unsorted/144875fc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9fbe0.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144dad4b0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144dd30d0.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e63040.h"
#include "unsorted/144e6abc0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/145073ad0.h"
#include "unsorted/1451ec740.h"
#include "unsorted/1451fcd00.h"
#include "unsorted/1451fcd90.h"
#include "unsorted/1452b3070.h"
#include "unsorted/145320c60.h"
#include "unsorted/145408670.h"
#include "unsorted/1454f76b0.h"

void sub_1411037a0(void)
{
    float v1, v12, v13, v14, v28, v31, v74;
    uint64_t v2, v15, v16, v21, v25, v27, v29, v30, v32, v33, v39, v40, v42, v43, v45, v46, v47, v48,
        v54, v55, v57, v58, v60, v61, v62, v63, v69, v70, v72, v78;
    uint128_t v3, v11, v24, v34, v36, v37, v38, v41, v49, v51, v52, v56, v64, v66, v67, v73;
    struct s_1411037a0_32 *v4;
    struct s_1411037a0_33 *v5;
    bool v6, v9;
    struct s_1411037a0_34 *v7;
    struct s_1411037a0_35 *v8;
    uint32_t v10, v23, v26, v44, v59, v80;
    uint8_t v17;
    struct s_1411037a0_36 *v18, *v19;
    struct s_1411037a0_37 *v20;
    struct s_1451fcd90_0 *v22;
    struct s_144db5c70_0 *v35;
    struct s_144db5c70_0 *v50;
    int64_t v53, v68;
    struct s_144db5c70_0 *v65;
    struct s_145320c60_0 *v71;
    struct s_1411037a0_39 *v75, *v76;
    struct s_1411037a0_40 *v77;
    struct s_1451fcd90_0 *v79;
    struct s_1414ea9b0_0 *v81;
    uint32_t local_5cc;
    uint8_t local_5c8[16];
    uint128_t local_5b8;
    uint128_t local_5a8;
    uint64_t local_598;
    uint64_t local_590;
    uint8_t local_588[64];
    uint128_t local_548;
    uint128_t local_538;
    uint128_t local_528;
    uint128_t local_518;
    uint8_t local_508[16];
    uint8_t local_18e[29];
    uint8_t local_168[64];
    uint8_t local_128[64];

    v1 = *(float_u *)(g_14a9f3bc8 + ((uint64_t)*(uint8_t *)&g_14a9f3bd4 << 2));
    v2 = sub_144e6bf20();
    ((int32_t (*)(FD_ANYARGS))sub_145408670)(  &v3);
    v4 = *(ptr_u *)&g_14ab56e38;
    v5 = *(ptr_u *)&g_14ab760c8;
    v6 = v4 == NULL;
    if (v6) {
        v7 = NULL;
    } else {
        v7 = (struct s_1411037a0_34 *)sub_144dd1230(v4->f0x9c_32);
    }
    if (v5 != NULL) {
        v8 = (struct s_1411037a0_35 *)sub_144dd1230(v5->f0x9c_32);
    } else {
        v8 = NULL;
    }
    if ((v7 == NULL || (v7->f0x10_8 & 1) == 0) && (v8 == NULL || (v8->f0x10_8 & 1) == 0)) {
        sub_141104490(&g_14a9f03b0, 0);
        sub_141104490(&g_14a9f03b0, 1);
        sub_141104490(&g_14a9f03b0, 2);
        if (*(uint64_u *)&g_14a9f3618 != 0) {
            sub_1408925f0(&g_14a9f3618);
        }
    } else {
        *(uint32_u *)&g_14a9f3c78 = *(uint32_u *)&g_149f13f40;
        v9 = as_f32((uint32_t)v3) > 0.0f;
        if (v9) {
            v10 = (uint32_t)sub_144d9ff70(&g_14a9f37b0, v3);
        } else {
            v10 = 0x3727c5ac;
        }
        *(uint32_u *)&g_14a9f3648 = v10;
        sub_1411044f0(0);
        v11 = *(uint32_u *)&g_14a9f3c48;
        v12 = as_f32((uint32_t)sub_144d9ff70(&g_14a9f36d0, v11));
        *(float_u *)&g_14a9f364c = v12;
        if (v9) {
            *(float_u *)&g_14a9f364c = v12 * as_f32((uint32_t)sub_144d9ff70(&g_14a9f3740, v3));
            sub_1411044f0(1);
            v13 = as_f32((uint32_t)sub_144d9ff70(&g_14a9f3708, v11));
            *(float_u *)&g_14a9f3650 = v13;
            v14 = as_f32((uint32_t)sub_144d9ff70(&g_14a9f3778, v3));
        } else {
            *(float_u *)&g_14a9f364c = 1e-5f * v12;
            sub_1411044f0(1);
            v13 = as_f32((uint32_t)sub_144d9ff70(&g_14a9f3708, v11));
            v14 = 1e-5f;
        }
        *(float_u *)&g_14a9f3650 = v14 * v13;
        sub_1411044f0(2);
        if (*(uint64_u *)&g_14a9f3618 == 0) {
            sub_1451fcd00(*(uint64_u *)&g_14a9f36a0, *(uint32_u *)&g_14a9f36ac, local_508, 0x139802df);
            sub_14068bfd0(&local_5cc, *(uint64_u *)local_508, local_5c8, &g_14a9ecd60, 0, 1);
            v15 = sub_140c8a050(6);
            *(uint64_u *)&g_14a9f3618 = sub_140048710(local_5cc, (uint32_t)v15);
        }
    }
    v16 = sub_1451ed070();
    v17 = *(uint8_t *)&g_14a9f3684;
    if (((uint8_t)v2 & (f32_lessgreater(0.0f, v1) | f32_unordered(0.0f, v1))) != 0) {
        if (v17 == 0) {
            *(uint8_t *)&g_14a9f3684 = 1;
            if ((uint8_t)v16 == 0) {
                sub_1452b3070(local_508);
                *(uint8_t *)&local_18e[28] = *(uint8_t *)&local_18e[28] | 2;
                v18 = (struct s_1411037a0_36 *)sub_1454f76b0();
                if (v18 == NULL) {
                    v19 = NULL;
                } else {
                    v19 = v18->f0x30_8 == 3 ? v18 : NULL;
                }
                v20 = *(ptr_u *)&g_14ab56e38;
                if (v20 == NULL) {
                    sub_144ec37c0(local_5c8);
                    v21 = (uint64_t)local_5c8;
                } else if ((void *)v20 != v19) {
                    sub_144ec37c0(local_5c8);
                    v21 = (uint64_t)local_5c8;
                } else if ((uint8_t)sub_145073ad0(1, 1, 0) != 0) {
                    sub_144ec37c0(local_5c8);
                    v21 = (uint64_t)local_5c8;
                } else {
                    sub_1403d9dd0(local_5c8, *(uint32_u *)(v20->f0x20_64 + 612), v20->f0x9c_32);
                    v21 = (uint64_t)local_5c8;
                }
                v22 = *(ptr_u *)&g_14a9f36a0;
                v23 = *(uint32_u *)&g_14a9f36ac;
                *(uint128_t *)local_508 = *(uint128_t *)v21;
                sub_1451fcd00(v22, v23, &local_590, 0xae1c9a3c);
                sub_1404a75b0(&g_14a9ecd60, local_590, 0, local_508);
                sub_144de1380(local_18e);
            }
            if (*(uint64_u *)&g_14a9f3618 != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_144db33a0)(*(uint64_u *)&g_14a9f3670, 0x91859283,   &v24);
                v25 = *(uint64_u *)&g_14ab7ef38;
                v26 = f32_to_i64_trunc(as_f32((uint32_t)v24));
                v27 = (uint64_t)(uint32_t)v25 * 0x5cdcfaa7 + (v25 >> 32);
                *(uint64_u *)&g_14ab7ef38 = v27;
                v28 = (float)(int32_t)((uint32_t)v27 & 0x7fffff) * 4.2915344e-5f;
                while (v26 != 0) {
                    v29 = *(uint64_u *)&g_14ab7ef38;
                    v30 = (uint64_t)(uint32_t)v29 * 0x5cdcfaa7 + (v29 >> 32);
                    v31 = f32_fma((float)(int32_t)((uint32_t)v30 & 0x7fffff), 7.1525574e-6f, v28 + 60.0f);
                    v32 = (uint64_t)(uint32_t)v30 * 0x5cdcfaa7 + (v30 >> 32);
                    v33 = (uint64_t)(uint32_t)v32 * 0x5cdcfaa7 + (v32 >> 32);
                    *(uint64_u *)&g_14ab7ef38 = v33;
                    sub_144ec37c0(local_508);
                    *(uint64_u *)local_588 = 0x3f800000;
                    *(uint64_u *)&local_588[8] = 0;
                    *(uint64_u *)&local_588[16] = 0x3f80000000000000;
                    *(uint64_u *)&local_588[24] = 0;
                    *(uint64_u *)&local_588[32] = 0;
                    *(uint64_u *)&local_588[40] = 0x3f800000;
                    *(uint128_t *)&local_588[48] = 0;
                    sub_144db1330(&local_5a8, v31, 0.0f, local_588);
                    v34 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v33 & 0x7fffff), 4.7683716e-7f, 1.0f));
                    v35 = *(ptr_u *)&g_14a9f3670;
                    v36 = v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), local_5a8, v_fadd32x4(u128(0x80000000bf800000, 0x8000000080000000), *(uint128_u *)local_508));
                    ((uint64_t (*)(FD_ANYARGS))sub_144db33a0)(v35, 0xefc57630,   &v37);
                    ((uint64_t (*)(FD_ANYARGS))sub_144db33a0)(v35, 0x3e0dcb26,   &v38);
                    v39 = *(uint64_u *)&g_14ab7ef38;
                    local_5b8 = v36;
                    v40 = (uint64_t)(uint32_t)v39 * 0x5cdcfaa7 + (v39 >> 32);
                    *(uint64_u *)&g_14ab7ef38 = v40;
                    sub_144878e30(0, &local_5b8, f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v40 & 0x7fffff), 1.1920929e-7f * (as_f32((uint32_t)v38) - as_f32((uint32_t)v37)), as_f32((uint32_t)v37))));
                    v28 = v31;
                    v26 = v26 - 1;
                }
            }
        }
        ((uint64_t (*)(FD_ANYARGS))sub_144db33a0)(*(uint64_u *)&g_14a9f3670, 0x28f7ea3a,   &v41);
        v42 = *(uint64_u *)&g_14a9f3620;
        if (*(float_u *)&g_14a9f3650 > as_f32((uint32_t)v41)) {
            if (v42 == 0) {
                sub_1451fcd00(*(uint64_u *)&g_14a9f36a0, *(uint32_u *)&g_14a9f36ac, local_508, 0xe4d2ca27);
                sub_14068bfd0(&local_5cc, *(uint64_u *)local_508, local_5c8, &g_14a9ecd60, 0, 1);
                v43 = sub_140c8a050(6);
                *(uint64_u *)&g_14a9f3620 = sub_140048710(local_5cc, (uint32_t)v43);
            } else {
                v44 = *(uint32_u *)&g_14a9f3680;
                if (v44 < (uint32_t)sub_1425a8ea0()) {
                    v45 = *(uint64_u *)&g_14ab7ef38;
                    v46 = (uint64_t)(uint32_t)v45 * 0x5cdcfaa7 + (v45 >> 32);
                    v47 = (uint64_t)(uint32_t)v46 * 0x5cdcfaa7 + (v46 >> 32);
                    v48 = (uint64_t)(uint32_t)v47 * 0x5cdcfaa7 + (v47 >> 32);
                    *(uint64_u *)&g_14ab7ef38 = v48;
                    sub_144ec37c0(local_508);
                    *(uint64_u *)local_128 = 0x3f800000;
                    *(uint64_u *)&local_128[8] = 0;
                    *(uint64_u *)&local_128[16] = 0x3f80000000000000;
                    *(uint64_u *)&local_128[24] = 0;
                    *(uint64_u *)&local_128[32] = 0;
                    *(uint64_u *)&local_128[40] = 0x3f800000;
                    *(uint128_t *)&local_128[48] = 0;
                    sub_144db1330(&local_518, (float)(int32_t)((uint32_t)v46 & 0x7fffff) * 4.2915344e-5f, 0.0f, local_128);
                    v49 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v48 & 0x7fffff), 4.7683716e-7f, 1.0f));
                    local_528 = v_fmuladd32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), local_518, *(uint128_u *)local_508);
                    sub_144878e30(1, &local_528, 0);
                    v50 = *(ptr_u *)&g_14a9f3670;
                    ((uint64_t (*)(FD_ANYARGS))sub_144db33a0)(v50, 0xb937c3ab,   &v51);
                    ((uint64_t (*)(FD_ANYARGS))sub_144db33a0)(v50, 0xd7d37224,   &v52);
                    v53 = sub_1425a8ea0();
                    v54 = *(uint64_u *)&g_14ab7ef38;
                    v55 = (uint64_t)(uint32_t)v54 * 0x5cdcfaa7 + (v54 >> 32);
                    *(uint64_u *)&g_14ab7ef38 = v55;
                    *(uint32_u *)&g_14a9f3680 = (uint32_t)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v55 & 0x7fffff), (as_f32((uint32_t)v52) - as_f32((uint32_t)v51)) * 1.1920929e-7f, as_f32((uint32_t)v51))) + (uint32_t)v53;
                }
            }
        } else if (v42 != 0) {
            sub_1408925f0(&g_14a9f3620);
        }
        ((uint64_t (*)(FD_ANYARGS))sub_144db33a0)(*(uint64_u *)&g_14a9f3670, 0xa86f84ef,   &v56);
        v57 = *(uint64_u *)&g_14a9f3628;
        if (*(float_u *)&g_14a9f3650 > as_f32((uint32_t)v56)) {
            if (v57 == 0) {
                sub_1451fcd00(*(uint64_u *)&g_14a9f36a0, *(uint32_u *)&g_14a9f36ac, local_508, 0xe7ff4db5);
                sub_14068bfd0(&local_5cc, *(uint64_u *)local_508, local_5c8, &g_14a9ecd60, 0, 1);
                v58 = sub_140c8a050(6);
                *(uint64_u *)&g_14a9f3628 = sub_140048710(local_5cc, (uint32_t)v58);
            } else {
                v59 = *(uint32_u *)&g_14a9f367c;
                if (v59 < (uint32_t)sub_1425a8ea0()) {
                    v60 = *(uint64_u *)&g_14ab7ef38;
                    v61 = (uint64_t)(uint32_t)v60 * 0x5cdcfaa7 + (v60 >> 32);
                    v62 = (uint64_t)(uint32_t)v61 * 0x5cdcfaa7 + (v61 >> 32);
                    v63 = (uint64_t)(uint32_t)v62 * 0x5cdcfaa7 + (v62 >> 32);
                    *(uint64_u *)&g_14ab7ef38 = v63;
                    sub_144ec37c0(local_508);
                    *(uint64_u *)local_168 = 0x3f800000;
                    *(uint64_u *)&local_168[8] = 0;
                    *(uint64_u *)&local_168[16] = 0x3f80000000000000;
                    *(uint64_u *)&local_168[24] = 0;
                    *(uint64_u *)&local_168[32] = 0;
                    *(uint64_u *)&local_168[40] = 0x3f800000;
                    *(uint128_t *)&local_168[48] = 0;
                    sub_144db1330(&local_538, (float)(int32_t)((uint32_t)v61 & 0x7fffff) * 4.2915344e-5f, 0.0f, local_168);
                    v64 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v63 & 0x7fffff), 4.7683716e-7f, 1.0f));
                    local_548 = v_fmuladd32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), local_538, *(uint128_u *)local_508);
                    sub_144878e30(2, &local_548, 0);
                    v65 = *(ptr_u *)&g_14a9f3670;
                    ((uint64_t (*)(FD_ANYARGS))sub_144db33a0)(v65, 0xb937c3ab,   &v66);
                    ((uint64_t (*)(FD_ANYARGS))sub_144db33a0)(v65, 0xd7d37224,   &v67);
                    v68 = sub_1425a8ea0();
                    v69 = *(uint64_u *)&g_14ab7ef38;
                    v70 = (uint64_t)(uint32_t)v69 * 0x5cdcfaa7 + (v69 >> 32);
                    *(uint64_u *)&g_14ab7ef38 = v70;
                    *(uint32_u *)&g_14a9f367c = (uint32_t)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v70 & 0x7fffff), (as_f32((uint32_t)v67) - as_f32((uint32_t)v66)) * 1.1920929e-7f, as_f32((uint32_t)v66))) + (uint32_t)v68;
                }
            }
        } else if (v57 != 0) {
            sub_1408925f0(&g_14a9f3628);
        }
        v71 = *(ptr_u *)&g_14a9f3698;
        if (v71 == NULL) {
            *(uint128_t *)local_508 = 0;
            sub_1405dc890(0xd9c561ec, &g_14a9f3698, local_508, 1);
            sub_1407b0760(local_508);
            v72 = *(uint64_u *)&local_508[8];
            if (v72 != 0) {
                sub_144d9c130(v72);
            }
            v71 = *(ptr_u *)&g_14a9f3698;
            if (v71 == NULL) {
                return;
            }
        }
        if (v6) {
            v73 = 0;
        } else if (sub_144dd30d0(v4->f0x9c_32) == 0) {
            v73 = 0;
        } else {
            if ((uint8_t)sub_140225300(v4) != 0) {
                v73 = 0x3f800000;
            } else {
                v73 = 0;
            }
            v71 = *(ptr_u *)&g_14a9f3698;
        }
        v74 = as_f32((uint32_t)v3) * 0.1f;
        sub_145320c60(v71, 0x221d4029, v73);
        sub_145320c60(*(uint64_u *)&g_14a9f3698, 0xfb69b673, ~insert128(v3, (uint32_t)-(int32_t)(v74 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v74)), 0, 32));
    } else {
        if (((uint8_t)v16 | (v17 ^ 1)) == 0) {
            sub_1452b3070(local_508);
            v75 = (struct s_1411037a0_39 *)sub_1454f76b0();
            if (v75 == NULL) {
                v76 = NULL;
            } else {
                v76 = v75->f0x30_8 == 3 ? v75 : NULL;
            }
            v77 = *(ptr_u *)&g_14ab56e38;
            if (v77 == NULL) {
                sub_144ec37c0(local_5c8);
                v78 = (uint64_t)local_5c8;
            } else if ((void *)v77 != v76) {
                sub_144ec37c0(local_5c8);
                v78 = (uint64_t)local_5c8;
            } else if ((uint8_t)sub_145073ad0(1, 1, 0) != 0) {
                sub_144ec37c0(local_5c8);
                v78 = (uint64_t)local_5c8;
            } else {
                sub_1403d9dd0(local_5c8, *(uint32_u *)(v77->f0x20_64 + 612), v77->f0x9c_32);
                v78 = (uint64_t)local_5c8;
            }
            v79 = *(ptr_u *)&g_14a9f36a0;
            v80 = *(uint32_u *)&g_14a9f36ac;
            *(uint128_t *)local_508 = *(uint128_t *)v78;
            sub_1451fcd00(v79, v80, &local_598, 0x94333a3);
            sub_1404a75b0(&g_14a9ecd60, local_598, 0, local_508);
            sub_144de1380(local_18e);
        }
        v81 = *(ptr_u *)&g_14a9f3698;
        if (v81 != NULL) {
            sub_1414ea9b0(v81, 0);
            *(uint64_u *)&g_14a9f3698 = 0;
        }
        *(uint8_t *)&g_14a9f3684 = 0;
    }
    return;
}

void sub_141104490(void *a1, int32_t a2)
{
    void *v1, *v3;
    struct s_1409519a0_0 *v2;
    struct s_1420cdfb0_0 *v4;

    v1 = a1 + ((int64_t)a2 << 3);
    v2 = (struct s_1409519a0_0 *)sub_144da31b0(v1 + 0x3280);
    if (v2 != NULL) {
        sub_1409519a0(v2, 1, 0x7585d45d);
    }
    v3 = v1 + 0x3250;
    v4 = *(ptr_u *)v3;
    if (v4 != NULL) {
        sub_1420cdfb0(v4, 0xffffffff);
        *(uint64_u *)v3 = 0;
    }
    return;
}

void sub_1411044f0(uint32_t a1)
{
    uint128_t xmm4;
    int64_t v1;
    uint64_t v2, v3, v4, v5;
    struct s_1411044f0_32 *v6;
    void *v7;
    float v8, v9, v15, v16;
    uint8_t v10;
    uint32_t v11;
    struct s_1411044f0_33 *v12;
    struct s_1408404b0_0 *v13;
    struct s_1411044f0_35 *v14;
    uint128_t local_3f8;
    uint8_t local_3e0[24];
    uint8_t local_3c8[336];
    uint8_t local_4e[24];

    v1 = a1;
    v2 = v1 << 2;
    v3 = v2 + (uint64_t)g_14a9f3648;
    if (1e-5f >= *(float_u *)v3) {
        sub_141104490(&g_14a9f03b0, a1); return;
    }
    v4 = v1 << 3;
    v5 = v4 + (uint64_t)g_14a9f3600;
    v6 = *(ptr_u *)v5;
    if (v6 == NULL) {
        *(uint64_u *)&local_3c8[8] = 0;
        *(uint32_u *)&local_3c8[24] = 10;
        *(uint8_t *)&local_3c8[28] = 4;
        *(uint32_u *)&local_3c8[16] = 0xffffffff;
        *(ptr_u *)local_3c8 = (void *)sub_144878f20;
        *(uint32_u *)&local_3c8[20] = a1;
        v6 = (struct s_1411044f0_32 *)sub_14157ef10(local_3c8);
        *(ptr_u *)v5 = v6;
        xmm4 = __clobbered_xmm4;
    }
    v7 = (void *)&g_14a9f3630 + v4;
    if (((v6 == NULL) | (sub_144da31b0(v7) != 0)) == 0 && v6->f0x50_32 == 1) {
        sub_1452b3070(local_3c8);
        v8 = *(float_u *)v3;
        v9 = as_f32((as_u32(v8) & 0x7fffff) | 0x3f800000);
        *(uint32_u *)&local_3c8[332] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8 + -1e-5f), insert128(__clobbered_xmm1, as_u32(f32_fma(v9, f32_fma(v9, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v8) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
        sub_144ec37c0(&local_3f8);
        v10 = *(uint8_t *)&g_146d82750;
        v11 = *(uint32_u *)(g_146683ea4 + v2);
        *(uint128_t *)local_3c8 = local_3f8;
        *(uint8_t *)&local_4e[23] = v10;
        *(uint64_u *)local_3e0 = 0xffffffffffffffff;
        *(uint64_u *)&local_3e0[16] = 0xffffffffffffffff;
        sub_14132acb0(local_3e0, &g_14a9f36a0, v11);
        sub_14140c420(&g_14a9ecd60, local_3e0, v7, local_3c8);
        sub_144de1380(local_4e);
        xmm4 = __clobbered_xmm4;
    }
    v12 = (struct s_1411044f0_33 *)sub_144da31b0(v7);
    if (v12 == NULL) {
        return;
    }
    if ((v12->f0xfe_8 & 3) != 2) {
        if ((~*(uint8_t *)(sub_144da31b0(v7) + 254) & 3) != 0) {
            v13 = (struct s_1408404b0_0 *)sub_144da31b0(v7);
            if ((uint32_t)sub_1408404b0(v13, *(uint64_u *)(*(uint64_u *)v5 + 72), (__clobbered_r8 & 0xffffffffffffff00) | 1, 0) != 1) {
                return;
            }
            sub_1404a7a60(sub_144da31b0(v7));
            return;
        }
    }
    v14 = (struct s_1411044f0_35 *)sub_144da31b0(v7);
    v15 = *(float_u *)v3;
    v16 = as_f32((as_u32(v15) & 0x7fffff) | 0x3f800000);
    sub_144e63040(v14->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v14->f0x7e_8 * 0x8ad0 + 0x8ac0), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15 + -1e-5f), insert128(xmm4, as_u32(f32_fma(v16, f32_fma(v16, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v15) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
    return;
}
