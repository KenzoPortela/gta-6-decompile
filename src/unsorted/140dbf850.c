#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140dbf850.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400bcb20.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14079d9b0.h"
#include "unsorted/140987b30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1451adff0.h"
#include "unsorted/1452b3730.h"
#include "unsorted/145302dc0.h"

void sub_140dbf850(uint32_t a1, void *a2)
{
    uint64_t r12;
    uint8_t v1, v20, v30, v38, v40;
    uint32_t v2, v29, v31, v35, v37, v41;
    void *v3, *v26;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v21, v22, v23, v24, v25;
    float v15;
    bool v19;
    struct s_140dbf850_32 *v27;
    uint64_t v28, v33, v36, v42;
    int8_t v32;
    struct s_140dbf850_33 *v34;
    struct s_145302dc0_1 *v39;
    uint32_t local_970;
    uint32_t local_96c;
    uint64_t local_968;
    uint64_t local_960;
    uint128_t local_958;
    uint128_t local_948;
    uint128_t local_938;
    uint128_t local_928;
    uint128_t local_918;
    uint128_t local_908;
    uint8_t local_8f8[1584];
    uint8_t local_2c8[572];

    v1 = *(uint8_t *)&g_14929a464;
    if (((a2 == NULL) | ((v1 & 1) == 0)) != 0) {
        return;
    }
    local_96c = a1;
    local_960 = (uint64_t)a2;
    sub_144f2b0e0(&local_958);
    v2 = *(uint32_u *)&g_14a94378c;
    if (*(uint32_u *)&g_14929a468 != v2) {
        v3 = *(ptr_u *)&g_14ab56e38;
        *(uint32_u *)&g_14929a468 = v2;
        local_918 = *(uint128_t *)(v3 + 112);
        sub_144dc3790(&local_918, local_8f8);
        v4 = local_958;
        v5 = *(uint128_t *)local_8f8;
        *(uint128_t *)&g_14929a490 = v_fsub32x4(v5, v4);
        *(uint32_u *)&g_14929a498 = 0;
        v6 = *(uint128_t *)&g_14929a490;
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v11 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v9);
        v12 = v_select32x4(v11, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6), 0x3f80000000000000);
        *(uint128_t *)&g_14929a490 = v12;
        if ((~(uint8_t)movemask32x4(v11) & 7) != 0) {
            v12 = *(uint128_t *)(v3 + 80);
            *(uint128_t *)&g_14929a490 = v12;
        }
        v13 = *(uint32_u *)&g_14929a470;
        v14 = v_fmuladd32x4(v12, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v5);
        *(uint128_t *)&g_14929a480 = v14;
        v15 = *(float_u *)&g_14929a470;
    } else {
        v15 = *(float_u *)&g_14929a470;
        v14 = *(uint128_t *)&g_14929a480;
        v4 = local_958;
    }
    local_928 = *(uint128_t *)(local_960 + 112);
    sub_144dc3790(&local_928, &local_908);
    v16 = local_908;
    v17 = v_fsub32x4(v14, v16);
    v18 = v_fmul32x4(v17, v17);
    v19 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > v15 * v15);
    if ((v1 & 2) == 0) {
        v20 = v19;
    } else {
        v21 = *(uint128_t *)&g_14929a490;
        v22 = v_shuffle32x4(v_fmul32x4(v21, v4), 0, 0, 1, 2, 7);
        v23 = v_shuffle32x4(v_fmul32x4(v21, v16), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) ? 0 : (uint32_t)v19;
    }
    local_970 = 0;
    *(uint32_u *)&local_8f8[1552] = 0;
    *(uint128_u *)&local_8f8[1560] = 0;
    *(ptr_u *)&local_8f8[1576] = local_2c8;
    *(uint32_u *)&local_8f8[1568] = 6;
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_2c8[568] = 0;
    sub_1409893b0(local_8f8);
    v26 = (void *)sub_144febb80(local_8f8);
    local_948 = v16;
    local_938 = v4;
    sub_1451ae4b0(v26, &local_938, &local_948);
    *(uint64_u *)&local_8f8[1136] = 4;
    *(uint32_u *)&local_2c8[568] = 2;
    v27 = *(ptr_u *)local_8f8;
    v27->f0x1f_8 = v27->f0x1f_8 & 0xfc;
    v27->f0x8_64 = sub_1452b3730(2);
    if (v20 != 0) {
        local_970 = (uint8_t)sub_1400d0610(local_8f8, 0) != 0 ? 0 : (uint32_t)v20;
    }
    v28 = local_96c;
    v29 = *(uint32_u *)&g_14abbef40;
    v30 = *(uint8_t *)(g_14929a390 + v28);
    local_968 = v28;
    v31 = *(uint32_u *)(g_14929a3ec + (v28 << 2));
    v32 = *(uint8_t *)&g_14929a4a0;
    v33 = 0;
    v34 = (struct s_140dbf850_33 *)&g_14929a210;
    for (;;) {
        v35 = v34->f0x0_32;
        if (v35 - 1 > 28) {
            v36 = ((uint64_t)v27 & 0xffffffffffffff00) | 1;
        } else {
            v36 = ((uint64_t)v27 & 0xffffffffffffff00) | (uint8_t)(v29 > *(uint16_u *)(g_14929a3ae + ((uint64_t)v35 << 1)) + v34->f0x4_32);
        }
        if (v34->f0x8_64 != 0) {
            v37 = v35;
            r12 = (r12 & 0xffffffffffffff00) | (uint8_t)(v33 == (uint32_t)v32);
        } else {
            v34->f0x0_32 = 0;
            sub_145302dc0((void *)v34 + 8, 0);
            v37 = v34->f0x0_32;
            r12 = 0;
            v32 = *(uint8_t *)&g_14929a4a0;
        }
        if (v37 != 0) {
            v38 = ~(uint8_t)v36 & (v30 < *(uint8_t *)(g_14929a390 + v37));
            if ((((v29 <= v31) | (uint8_t)r12 | v38) & 1) != 0) goto continue_140dbfbf7;
        }
        v39 = (struct s_145302dc0_1 *)local_960;
        v34->f0x0_32 = local_96c;
        sub_145302dc0((void *)v34 + 8, v39);
        v40 = local_970;
        v34->f0x4_32 = v29;
        v34->f0x10_8 = v40;
        if ((*(uint8_t *)&g_14929a464 & 8) == 0) {
            v41 = v29;
        } else {
            v41 = v29 + ((uint32_t)*(uint16_u *)(g_14929a3ae + (local_968 << 1)) >> 1);
        }
        *(uint32_u *)(g_14929a3ec + (local_968 << 2)) = v41;
        break;
    continue_140dbfbf7:
        if (v33 == 15) break;
        v27 = (struct s_140dbf850_32 *)((v36 & 0xffffffffffffff00) | v38);
        v33 = v33 + 1;
        v34 = (void *)v34 + 24;
    }
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_8f8[1572] = 0;
    v42 = *(uint64_u *)&local_8f8[1576];
    if ((uint64_t)local_2c8 != v42 && v42 != 0) {
        sub_144d9c130(v42);
    }
    *(uint32_u *)&local_8f8[1568] = 6;
    *(uint64_u *)&local_8f8[1576] = 0;
    sub_144f67c80(local_8f8);
    return;
}
