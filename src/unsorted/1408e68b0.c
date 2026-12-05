#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408e68b0.h"
#include "unsorted/140004380.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/140126df0.h"
#include "unsorted/1401e87d0.h"
#include "unsorted/140217050.h"
#include "unsorted/1402d9de0.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/1408e6660.h"
#include "unsorted/141015ba0.h"
#include "unsorted/1414d6ac0.h"
#include "unsorted/141ad1a10.h"
#include "unsorted/143685220.h"
#include "unsorted/143a4e7e0.h"
#include "unsorted/144d96ba0.h"
#include "unsorted/144e6d7e0.h"

uint64_t sub_1408e68b0(struct class_146523ca0 *a1, struct s_1408e68b0_1 *a2)
{
    struct s_1408e68b0_32 *v1;
    uint16_t v2;
    uint64_t v3, v5, v6, v8, v16, v21, v27, v30, v33, v35, v37, v39, v41, v42, v53, v54, v55, v56, v57,
        v58;
    struct s_1408e68b0_33 *v4, *v7;
    void *v9, *v11, *v14, *v17, *v20, *v23, *v26, *v38, *v43, *v44, *v45, *v46, *v47, *v49, *v51, *v52;
    uint32_t v10, v15, v19, v25, v31, v36, v50;
    struct s_1408e68b0_34 *v12;
    struct s_1408e68b0_35 *v13, *v29, *v32, *v48;
    struct s_1408e68b0_38 *v18;
    struct s_1408e68b0_37 *v22;
    struct s_1408e68b0_36 *v24;
    struct s_1408e68b0_39 *v28;
    uint8_t v34, v59;
    struct s_140066b50_0 *v40;
    uint32_t local_158;
    uint8_t local_150[24];
    uint8_t local_138[32];
    uint8_t local_118[137];
    uint8_t local_84[56];

    v1 = *(ptr_u *)&g_14a952388;
    v2 = v1->f0x88_16;
    if (v2 == 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = (struct s_1408e68b0_33 *)v1->f0x80_64;
    v5 = a1->f0x10_64;
    v6 = v2;
    v7 = v4;
    do {
        v8 = v6 >> 1;
        v9 = (void *)v7 + (v8 << 4);
        v10 = *(uint32_u *)v9;
        v6 = v10 > 0x4806ccc9 ? v8 : ~v8 + v6;
        v7 = (struct s_1408e68b0_33 *)(v10 < 0x4806ccca ? (uint64_t)v9 + 16 : (uint64_t)v7);
    } while ((int64_t)v6 > 0);
    v11 = (void *)v4 + ((uint32_t)v2 << 4);
    if (v7 == v11 || v7->f0x0_32 != 0x4806ccca) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v12 = (struct s_1408e68b0_34 *)v7->f0x8_64;
    if ((uint8_t)VCALL(v12, 5)(v12, 0x714972b9, v11, v6)   == 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v13 = (struct s_1408e68b0_35 *)a1->f0x498_64;
    v14 = (void *)a2->f0x18_64;
    *(uint64_u *)&local_150[16] = v5;
    v15 = v13->f0xa0_32;
    v16 = v15 != -1 ? (uint64_t)v15 * 224 + *(uint64_u *)&g_149aa3990 : 0;
    if (v14 == NULL) {
        v17 = (void *)(a2->f0x10_64 + 32);
        for (;;) {
            v18 = *(ptr_u *)v17;
            v19 = v18->f0xc_32;
            if (v19 == 0) goto continue_b22;
            v20 = (void *)v18->f0x10_64;
            v21 = 0;
            do {
                v22 = *(ptr_u *)(v20 + v21);
                if (v22 != NULL) {
                    if ((uint8_t)VCALL(v22, 0)(v22, 0x24e7293a)   != 0) goto break_b23;
                }
                v21 = v21 + 8;
            } while ((uint64_t)v19 << 3 != v21);
        continue_b22:
            v17 = (void *)v18 + 40;
        }
    } else {
        v23 = v14 + 32;
        for (;;) {
            v24 = *(ptr_u *)v23;
            v25 = v24->f0xc_32;
            if (v25 == 0) goto continue_b13;
            v26 = (void *)v24->f0x10_64;
            v27 = 0;
            do {
                v22 = *(ptr_u *)(v26 + v27);
                if (v22 != NULL) {
                    if ((uint8_t)VCALL(v22, 0)(v22, 0x24e7293a)   != 0) goto break_b23;
                }
                v27 = v27 + 8;
            } while ((uint64_t)v25 << 3 != v27);
        continue_b13:
            v23 = (void *)v24 + 40;
        }
    }
break_b23:
    v28 = (struct s_1408e68b0_39 *)v22->f0x20_64;
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_118[32] = 0;
    *(uint32_u *)&local_118[40] = 1;
    *(uint8_t *)&local_118[44] = 0;
    *(uint64_u *)&local_118[48] = 0;
    *(uint32_u *)&local_118[64] = 0xbf800000;
    *(uint128_u *)&local_118[68] = 0;
    *(uint64_u *)&local_118[84] = 0xbf8000004479c000;
    *(uint32_u *)&local_118[92] = 0xbf800000;
    *(uint64_u *)&local_118[96] = 0;
    *(uint64_u *)&local_118[112] = 0xffffffffffffffff;
    *(uint64_u *)&local_118[128] = 0;
    v29 = (struct s_1408e68b0_35 *)a1->f0x498_64;
    *(uint32_u *)&local_118[96] = v29->f0x164_32;
    *(uint8_t *)&local_118[136] = (v29->f0x350_8 << 3) & 0x10;
    *(uint32_u *)&local_118[120] = v29->f0x70_32;
    *(uint32_u *)&local_118[124] = v29->f0x88_32;
    *(uint64_u *)&local_118[56] = a1->f0x488_64;
    if (v16 == 0) {
        v30 = 0;
    } else {
        v30 = *(uint64_u *)(v16 + 24);
    }
    *(uint64_u *)&local_118[104] = v30;
    sub_141015ba0(v28, local_118);
    *(uint64_u *)local_84 = 15;
    sub_143a50100(a1, v12, v28, 0xb18082d7, local_84);
    v31 = a1->f0xd0_32;
    v32 = (struct s_1408e68b0_35 *)a1->f0x498_64;
    v33 = sub_141ad1a90(v31, v32);
    v34 = (a1->f0x96e_8 & 0xdf) | (((*(uint32_u *)&local_84[52] == 0xc801d6c) & (uint8_t)v33) << 5);
    a1->f0x96e_8 = v34;
    v35 = sub_141ad1a90(v31, v32);
    v36 = *(uint32_u *)&local_84[32];
    a1->f0x96e_8 = (v34 & 0x7f) | (((v36 == 0xedbd9ee7) & (uint8_t)v35) << 7);
    a1->f0x972_8 = (a1->f0x972_8 & 0xfd) | ((*(uint32_u *)&local_84[28] == 0x2751a740) << 1);
    v37 = sub_141ad1a90(v31, v32);
    a1->f0x96f_8 = (a1->f0x96f_8 & 0xfe) | ((v36 == 0x601c54a5) & (uint8_t)v37);
    v38 = (void *)sub_143a50270(v12, local_84);
    if (v38 != NULL) {
        sub_143685d60(v12, v38, local_84, (void *)a1 + 1736);
        v28->f0x101_8 = 1;
        *(ptr_u *)local_138 = local_150;
        *(ptr_u *)&local_138[8] = (void *)sub_143a502a0;
        *(ptr_u *)local_150 = v28;
        *(ptr_u *)&local_138[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_150[8] = a1;
        *(ptr_u *)&local_138[24] = (void *)sub_140004380;
        VCALL(v38, 15)(v38, local_138, sub_1408d04c0);
        v39 = sub_144e6ea40(*(uint32_u *)(*(uint64_u *)&local_150[16] + 156));
        if (v39 != 0) {
            v40 = (struct s_140066b50_0 *)sub_144e6e9f0(v39);
            v41 = sub_140066b50(v40, 0x3d4ad8634);
            a1->f0x96e_8 = (a1->f0x96e_8 & 0xf7) | ((uint8_t)v41 << 3);
            v42 = sub_140066b50(v40, 0x3a5acbabf);
            a1->f0x96e_8 = (a1->f0x96e_8 & 0xef) | ((uint8_t)v42 << 4);
        }
        a1->f0x908_64 = (uint64_t)v38;
    }
    *(ptr_u *)local_150 = v28;
    sub_143a50100(a1, v12, v28, 0x3aba2bd, local_84);
    v43 = (void *)sub_143a50270(v12, local_84);
    if (v43 != NULL) {
        sub_143685d60(v12, v43, local_84, (void *)a1 + 1760);
        v28->f0x101_8 = 1;
        *(ptr_u *)local_138 = local_150;
        *(ptr_u *)&local_138[8] = (void *)sub_143a503a0;
        *(ptr_u *)&local_138[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_138[24] = (void *)sub_140004380;
        VCALL(v43, 15)(v43, local_138, sub_1401167b0);
        a1->f0x910_64 = (uint64_t)v43;
    }
    sub_143a50100(a1, v12, v28, 0x111e3fa4, local_84);
    v44 = (void *)sub_143a50270(v12, local_84);
    if (v44 != NULL) {
        sub_143685d60(v12, v44, local_84, (void *)a1 + 1784);
        v28->f0x101_8 = 1;
        *(ptr_u *)local_138 = local_150;
        *(ptr_u *)&local_138[8] = (void *)sub_143a503a0;
        *(ptr_u *)&local_138[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_138[24] = (void *)sub_140004380;
        VCALL(v44, 15)(v44, local_138, sub_1401167b0);
        a1->f0x918_64 = (uint64_t)v44;
    }
    sub_143a50100(a1, v12, v28, 0xd885fa19, local_84);
    v45 = (void *)sub_143a50270(v12, local_84);
    if (v45 != NULL) {
        sub_143685d60(v12, v45, local_84, (void *)a1 + 1808);
        v28->f0x101_8 = 1;
        *(ptr_u *)local_138 = local_150;
        *(ptr_u *)&local_138[8] = (void *)sub_143a503a0;
        *(ptr_u *)&local_138[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_138[24] = (void *)sub_140004380;
        VCALL(v45, 15)(v45, local_138, sub_1401167b0);
        a1->f0x920_64 = (uint64_t)v45;
    }
    sub_143a50100(a1, v12, v28, 0xe355d038, local_84);
    v46 = (void *)sub_143a50270(v12, local_84);
    if (v46 != NULL) {
        v28->f0x101_8 = 1;
        *(ptr_u *)local_138 = local_150;
        *(ptr_u *)&local_138[8] = (void *)sub_143a503a0;
        *(ptr_u *)&local_138[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_138[24] = (void *)sub_140004380;
        v47 = *(ptr_u *)v46;
        VTCALL(v47, 15)(v46, local_138, v47, sub_1401167b0);
        a1->f0x928_64 = (uint64_t)v46;
    }
    local_158 = 0x728e4b44;
    sub_143a503c0(a1, (void *)a1 + 1832, v28, v12);
    local_158 = 0xd77023a2;
    sub_143a503c0(a1, (void *)a1 + 1904, v28, v12);
    v48 = (struct s_1408e68b0_35 *)a1->f0x498_64;
    if ((v48->f0x350_8 & 1) != 0 && v48->f0x40_32 - 3 <= 0xfffffffd) {
        sub_143a50100(a1, v12, v28, 0x3db23531, local_84);
        v49 = (void *)sub_143a50270(v12, local_84);
        if (v49 != NULL) {
            sub_143685d60(v12, v49, local_84, (void *)a1 + 1976);
            v28->f0x101_8 = 1;
            *(ptr_u *)local_138 = local_150;
            *(ptr_u *)&local_138[8] = (void *)sub_143a503a0;
            *(ptr_u *)&local_138[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_138[24] = (void *)sub_140004380;
            VCALL(v49, 15)(v49, local_138, sub_1401167b0);
            a1->f0x938_64 = (uint64_t)v49;
        }
    }
    v50 = *(uint32_u *)(a1->f0x498_64 + 160);
    if (v50 != -1) {
        v51 = *(ptr_u *)&g_149aa3990;
        if (v51 != NULL) {
            v52 = v51 + (uint64_t)v50 * 224;
            a1->f0x7e0_64 = sub_1414d6ac0(v28, *(uint32_u *)(v52 + 188), *(uint64_u *)(v52 + 192));
        }
    }
    sub_144d96ba0(v28);
    v53 = a1->f0x918_64;
    v54 = a1->f0x920_64;
    v55 = a1->f0x908_64;
    if (((v54 == 0) | (v53 == 0)) != 1) {
        v56 = 0;
    } else {
        if ((a1->f0x768_64 | a1->f0x760_64) != 0) {
            v56 = 0;
        } else {
            v57 = a1->f0x7b0_64 | a1->f0x7a8_64;
            if (v57 == 0) {
                v56 = (v57 & 0xffffffffffffff00) | (uint8_t)(a1->f0x938_64 == 0);
            } else {
                v56 = 0;
            }
        }
        v58 = v53 | v54;
        if (v58 == 0) {
            v59 = a1->f0x928_64 != 0;
            v3 = (v56 & 0xffffffffffffff00) | (((uint8_t)v56 | v59 | (v55 == 0)) ^ 1);
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
    }
    v59 = 0;
    v3 = (v56 & 0xffffffffffffff00) | (((uint8_t)v56 | v59 | (v55 == 0)) ^ 1);
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
