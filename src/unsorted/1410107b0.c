#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410107b0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140019da0.h"
#include "unsorted/14012d480.h"
#include "unsorted/14017eb10.h"
#include "unsorted/14019bad0.h"
#include "unsorted/14053c220.h"
#include "unsorted/1405489f0.h"
#include "unsorted/1407e16c0.h"
#include "unsorted/140cdbe50.h"
#include "unsorted/140f68e60.h"
#include "unsorted/14201e730.h"
#include "unsorted/1433eaab0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f8c4b0.h"
#include "unsorted/144f924c0.h"
#include "unsorted/144f98300.h"
#include "unsorted/145024b40.h"
#include "unsorted/145307e30.h"
#include "unsorted/1454e5a70.h"
#include "unsorted/1454e5bd0.h"
#include "unsorted/1455db8cc.h"

void sub_1410107b0(struct s_1410107b0_0 *a1)
{
    uint32_t v1;
    uint32_t local_14;

    sub_140019da0(*(uint32_u *)(*(uint64_u *)&g_14aae3b70 + 64), &local_14);
    v1 = local_14;
    if (v1 == 0 || v1 == 0x31b22b23) {
        sub_1454e5bd0(a1); return;
    }
    sub_141010820(a1);
    sub_1454e5bd0(a1);
    sub_1454e5a70(a1->f0x2940_32, a1->f0x2948_64); return;
}

void sub_141010820(struct s_141010820_0 *a1)
{
    uint128_t xmm9;
    uint32_t v1, v3, v4, v5, v6, v7, v11, v22, v23, v37;
    uint64_t v2, v9, v14, v21, v26, v30, v34, v38, v39;
    float v8;
    uint16_t v10, v25, v32;
    void *v12, *v13, *v18, *v27, *v31, *v33;
    uint128_t v15, v19, v20, v29;
    struct s_141010820_34 *v16, *v17;
    struct s_141010820_35 *v24;
    bool v28;
    struct s_141010820_37 *v35;
    struct s_141010820_38 *v36;
    uint32_t local_524;
    uint8_t local_520[20];
    uint8_t local_508[17];
    uint128_t local_4e8;
    uint128_t local_4d8;
    uint8_t local_4c8[104];
    uint8_t local_2a8[104];

    v1 = a1->f0x2954_32;
    v2 = sub_140cdbfa0(v1);
    if ((uint32_t)v2 < *(uint32_u *)&g_14875e524) {
        v3 = *(uint32_u *)&g_14927f93c;
        v4 = *(uint32_u *)&g_14927f944;
        v5 = *(uint32_u *)&g_149276d60;
        v6 = v3 > v4 ? v3 : v4;
        if ((uint8_t)sub_144f98300(v1, v6 <= v5 ? v5 : v6) != 0) {
            return;
        }
    }
    v7 = *(uint32_u *)&g_14ab56f70;
    sub_14201e730(&local_4d8);
    v8 = *(float_u *)&g_14875e510;
    *(v256_u *)local_2a8 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_2a8[32] = local_4d8;
    *(float_u *)&local_2a8[48] = v8;
    *(uint32_u *)&local_2a8[52] = !(0.0f >= v8);
    *(uint8_t *)&local_2a8[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(uint64_u *)&g_14ab77478;
    *(uint64_u *)&local_520[8] = 0;
    *(uint32_u *)&local_520[16] = 0;
    *(ptr_u *)local_520 = (void *)&g_1466630b0;
    *(uint32_u *)&local_2a8[88] = 109;
    *(uint128_u *)&local_2a8[72] = 0;
    *(uint128_u *)&local_2a8[60] = 0;
    *(uint32_u *)&local_2a8[76] = 0x4000000;
    *(uint32_u *)&local_2a8[92] = 2;
    *(uint64_u *)&local_2a8[96] = v9;
    sub_145024b40(local_2a8, local_520);
    v10 = *(uint16_u *)&local_520[16];
    if (v10 == 0) {
        a1->f0x2954_32 = (uint32_t)sub_145308c40();
        v11 = v7;
        a1->f0x2950_32 = 0;
        v12 = (void *)a1 + 0x2950;
    } else {
        v13 = *(ptr_u *)&local_520[8];
        local_524 = v7;
        v14 = 0;
        v15 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v16 = NULL;
        do {
            v17 = *(ptr_u *)(v13 + v14);
            local_4e8 = local_4d8;
            v18 = (void *)v17->f0x18_64;
            if (v18 == NULL) goto continue_b11;
            if ((uint8_t)VCALL(v18, 8)(v18, &local_4e8)   == 0) goto continue_b11;
            v19 = v17->f0x84_32;
            v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
            if ((~(v_fcmp_ole32x4(v_fadd32x4(v15, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), v20) & v_fcmp_ole32x4(v20, v_fadd32x4(u128(0x38d1b71738d1b717, 0x38d1b71738d1b717), v15))) & v_eq32x4(xmm9, xmm9)) != 0) {
                if ((v_fcmp_uge32x4(v20, v15) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b11;
            } else if (v17->f0x10_32 > a1->f0x2950_32) goto continue_b11;
            v15 = v20;
            v16 = v17;
        continue_b11:
            v14 = v14 + 8;
        } while ((uint32_t)v10 << 3 != v14);
        v21 = sub_145308c40();
        v22 = local_524;
        a1->f0x2954_32 = v21;
        if (v16 == NULL) {
            v11 = v22;
            a1->f0x2950_32 = 0;
            v12 = (void *)a1 + 0x2950;
        } else {
            v23 = v16->f0x10_32;
            a1->f0x2950_32 = v23;
            if (v23 == 0) {
                v11 = v22;
                v12 = (void *)a1 + 0x2950;
            } else {
                sub_1433eacc0(a1, (void *)a1 + 0x2950, 3);
                v24 = (struct s_141010820_35 *)sub_144f93d60(v16->f0x24_32, v16->f0x28_64, 154);
                if (v24 == NULL) {
                    v11 = v22;
                    v12 = (void *)a1 + 0x2950;
                } else {
                    v25 = v24->f0x38_16;
                    if (v25 == 0) {
                        v11 = v22;
                        v12 = (void *)a1 + 0x2950;
                    } else {
                        v26 = 0;
                        do {
                            v27 = (void *)(v24->f0x30_64 + v26);
                            if (sub_14019bad0(*(uint32_u *)v27) != 0) {
                                sub_1433eacc0(a1, v27, (uint32_t)(v22 == 0) + 1);
                            }
                            v26 = v26 + 4;
                        } while ((uint32_t)v25 << 2 != v26);
                        v11 = local_524;
                        v12 = (void *)a1 + 0x2950;
                    }
                }
            }
        }
    }
    v28 = v11 == 0;
    if (!v28) {
        if (*(uint32_u *)&g_14ab56f70 == 0) {
            sub_144f8c5c0(local_508);
        } else {
            *(uint128_t *)local_508 = *(uint128_t *)&g_14ab56f50;
        }
        v29 = *(uint128_t *)local_508;
        *(v256_u *)local_4c8 = v256(0, 0, 0, 0);
        *(uint128_t *)&local_4c8[32] = v29;
        *(uint64_u *)&local_4c8[48] = 0;
        *(uint8_t *)&local_4c8[56] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v30 = *(uint64_u *)&g_14ab77478;
        *(uint32_u *)&local_4c8[88] = 109;
        *(uint128_u *)&local_4c8[72] = 0;
        *(uint128_u *)&local_4c8[60] = 0;
        *(uint32_u *)&local_4c8[76] = 0x4000000;
        *(uint32_u *)&local_4c8[92] = 2;
        *(uint64_u *)&local_508[8] = 0;
        *(uint8_t *)&local_508[16] = 1;
        *(ptr_u *)local_508 = (void *)&g_14655d240;
        *(uint64_u *)&local_4c8[96] = v30;
        sub_145024b40(local_4c8, local_508);
        v31 = *(ptr_u *)&local_508[8];
        if (v31 != NULL) {
            sub_1433eacc0(a1, v31 + 16, 2);
        }
    }
    v32 = *(uint16_u *)&local_520[16];
    if (v32 != 0) {
        v33 = *(ptr_u *)&local_520[8];
        v34 = 0;
        do {
            v35 = *(ptr_u *)(v33 + v34);
            if (v35 == NULL) goto continue_b43;
            if (*(uint32_u *)v12 == v35->f0x10_32) goto continue_b43;
            v36 = (struct s_141010820_38 *)sub_144f93d60(v35->f0x24_32, v35->f0x28_64, 154);
            if (v36 != NULL) {
                v37 = v36->f0x18_32;
                if (v37 != 0) {
                    if ((uint8_t)sub_1433eabd0(a1->f0x2940_32, a1->f0x2948_64, v37) == 0) goto continue_b43;
                }
                v38 = v36->f0x20_64;
                if (v38 != 0) {
                    if ((uint8_t)sub_1433eac80(v38, v36->f0x28_64) == 0) goto continue_b43;
                }
            }
            sub_1433eacc0(a1, (void *)v35 + 16, v28);
        continue_b43:
            v34 = v34 + 8;
        } while ((uint32_t)v32 << 3 != v34);
    }
    if (*(uint16_u *)&local_520[18] == 0) {
        return;
    }
    v39 = *(uint64_u *)&local_520[8];
    if (v39 == 0) {
        return;
    }
    sub_144d9c130(v39);
    return;
}
