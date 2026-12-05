#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410660a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/1400044d0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000dce0.h"
#include "unsorted/140014c60.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14003b530.h"
#include "unsorted/140047ce0.h"
#include "unsorted/140051d40.h"
#include "unsorted/14006ba10.h"
#include "unsorted/14006bc20.h"
#include "unsorted/140073030.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400aea90.h"
#include "unsorted/1400f8e20.h"
#include "unsorted/1401526c0.h"
#include "unsorted/140218100.h"
#include "unsorted/14034d990.h"
#include "unsorted/140392b40.h"
#include "unsorted/140554af0.h"
#include "unsorted/140989c90.h"
#include "unsorted/140a6d590.h"
#include "unsorted/141067ae0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e77710.h"
#include "unsorted/144f00b30.h"
#include "unsorted/144f00e80.h"
#include "unsorted/144f16940.h"
#include "unsorted/144f1bb50.h"
#include "unsorted/144f7b090.h"
#include "unsorted/144fcffa0.h"
#include "unsorted/144fd0040.h"
#include "unsorted/1451040e0.h"
#include "unsorted/145207620.h"
#include "unsorted/1453c6320.h"
#include "unsorted/1454eeeb0.h"
#include "unsorted/145647140.h"

void sub_1410660a0(struct s_1410660a0_0 *a1, struct s_141066370_2 *a2, uint32_t a3)
{
    uint64_t v1, v2, v8, v11, v13, v14, v15;
    struct s_1410660a0_32 *v3;
    int32_t v4, v6;
    struct s_1410660a0_33 *v5;
    void *v7, *v10, *v12, *v16, *v17;
    struct s_1410660a0_34 *v9;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = a1->f0x8_64;
    local_4c = a3;
    local_48 = (uint64_t)a2;
    v2 = v1 & 0xfffffffffffffff0;
    v3 = (struct s_1410660a0_32 *)sub_144f1bf10(*(uint32_u *)(v2 + 156));
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = v3->f0x24_32;
    } else {
        v4 = 0;
    }
    v5 = *(ptr_u *)(v2 + 32);
    v6 = v4 < 6 ? v4 : 6;
    v7 = (void *)(*(uint64_u *)&g_1492e3560 + 0x1ca68);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v8 = 0;
    } else {
        v8 = v5->f0x60_64;
    }
    v9 = (struct s_1410660a0_34 *)sub_141066200(v7, v8);
    if (v4 < 1) {
        return;
    }
    if (__builtin_expect(!!(v9 == NULL), 0)) {
        v10 = (void *)(v3->f0x30_64 + 24);
        v11 = 0;
        for (;;) {
            if ((uint8_t)sub_140392ba0(*(uint32_u *)v10) != 0) {
                v12 = (void *)a1 + (v11 << 1);
                *(uint16_u *)(v12 + 284) = 0xffff;
                *(uint16_u *)(v12 + 296) = 0;
            }
            v11 = v11 + 1;
            if (__builtin_expect(!!((uint32_t)v6 == v11), 1)) {
                return;
            }
            v10 = v10 + 192;
        }
    }
    v13 = 0;
    v14 = 0;
    v15 = 24;
    do {
        v16 = (void *)(v3->f0x30_64 + v13);
        if ((uint8_t)sub_140392ba0(*(uint32_u *)(v16 + 24)) == 0) goto continue_b9;
        if (v14 < v9->f0x28_16) {
            if ((uint8_t)sub_141066370(a1, v16, a2, a3, (uint32_t)v14, *(uint16_u *)(v9->f0x20_64 + v15)) != 0) goto continue_b9;
        }
        v17 = (void *)a1 + (v14 << 1);
        *(uint16_u *)(v17 + 284) = 0xffff;
        *(uint16_u *)(v17 + 296) = 0;
    continue_b9:
        v14 = v14 + 1;
        v13 = v13 + 192;
        v15 = v15 + 32;
    } while ((uint32_t)v6 != v14);
    return;
}

void *sub_141066200(struct s_141066200_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v11, v13, v14, v18;
    uint64_t v3, v4, v6, v9, v10, v19;
    struct s_141066200_32 *v5;
    uint8_t v7, v8;
    bool v12, v15;
    void *v16, *v17;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    v1 = a1->f0x0_32;
    if (((a2 == 0) | (v1 == 0)) != 0) {
        return NULL;
    }
    v2 = v1 - 1;
    v3 = a1->f0x8_64;
    v4 = v2 & (uint32_t)a2;
    v5 = (struct s_141066200_32 *)(v3 + (v4 << 5));
    v6 = *(uint64_u *)v5;
    v7 = v6 != 0;
    if (__builtin_expect(!!(((v6 != a2) & v7) != 1), 0)) {
        v8 = v7;
    } else {
        for (;;) {
            v4 = (uint32_t)(((v4 << 5) + (v3 + 32) - v3) >> 5) & v2;
            v9 = v4 << 5;
            v5 = (struct s_141066200_32 *)(v3 + v9);
            v10 = *(uint64_u *)v5;
            v8 = v10 != 0;
            if (v10 == 0) break;
            if (v10 == a2) break;
        }
    }
    if (v8 == 0) {
        return NULL;
    }
    v11 = a1->f0x10_32;
    v12 = v11 == 0;
    a1->f0x10_32 = v12 ? 1 : v11;
    if ((uint32_t)(v12 ? 0 : (uint64_t)v11) == 1) {
        v13 = 8;
        do {
            local_2c = 0;
            for (;;) {
                if (local_2c >= v13) break;
                local_2c = local_2c + 1;
            }
            v14 = a1->f0x10_32;
            v15 = v14 == 0;
            a1->f0x10_32 = v15 ? 1 : v14;
            v13 = shl32(v13, (uint8_t)(v13 < 1024));
        } while ((uint32_t)(v15 ? 0 : (uint64_t)v14) == 1);
    }
    v16 = (void *)v5->f0x18_64;
    if (v16 != NULL) {
        a1->f0x10_32 = 0;
        return v16;
    }
    v17 = (void *)v5 + 12;
    if ((uint8_t)sub_144e7ac10(v17) == 0) {
        v16 = (void *)v5->f0x18_64;
    } else {
        sub_144f16940(v17, &local_24);
        v18 = local_24;
        if (__builtin_expect(!!((~v18 & 0xfffffff) == 0), 0)) {
            v19 = 0x3fffff;
        } else {
            sub_1453c6320(&local_28, v18);
            v19 = local_28;
        }
        v16 = *(ptr_u *)*(uint64_u *)sub_14003b530(&g_14abcc4b8, v19);
        v5->f0x18_64 = (uint64_t)v16;
    }
    a1->f0x10_32 = 0;
    return v16;
}

int8_t sub_141066370(void *a1, struct s_141066370_1 *a2, struct s_141066370_2 *a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v4, v18, v20, v28, v49, v50, v51, v52, v62, v63, v64, v65;
    uint8_t v3, v6, v19;
    uint16_t v5, v7, v21, v31, v41, v54;
    int64_t v8, v37;
    int32_t v9;
    uint64_t v10, v11, v12, v13, v14, v15, v16, v17, v22, v23, v24, v25, v26, v27, v30, v32, v34, v35,
        v36, v40, v42, v44, v47, v53, v55, v57, v60;
    struct s_141066370_33 *v29;
    uint128_t v33;
    struct s_141066cf0_0 *v38;
    void *v39, *v43, *v46, *v56, *v59;
    v256_t v45, v48, v58, v61;
    uint8_t local_14f8[80];
    uint8_t local_14a8[16];
    uint8_t local_1498[16];
    uint8_t local_1488[64];
    uint8_t local_1448[16];
    uint8_t local_1438[131];
    uint8_t local_13b5[13];
    uint8_t local_13a8[146];
    uint8_t local_1316[14];
    uint8_t local_1308[160];
    uint8_t local_1268[160];
    uint8_t local_11c8[160];
    uint8_t local_1128[160];
    uint8_t local_1088[160];
    uint8_t local_fe8[160];
    uint8_t local_f48[160];
    uint8_t local_ea8[160];
    uint8_t local_e08[160];
    uint8_t local_d68[160];
    uint8_t local_cc8[160];
    uint8_t local_c28[160];
    uint8_t local_b88[160];
    uint8_t local_ae8[160];
    uint8_t local_a48[16];
    uint8_t local_a38[131];
    uint8_t local_9b5[13];
    uint8_t local_9a8[146];
    uint8_t local_916[14];
    uint8_t local_908[160];
    uint8_t local_868[160];
    uint8_t local_7c8[160];
    uint8_t local_728[160];
    uint8_t local_688[160];
    uint8_t local_5e8[160];
    uint8_t local_548[160];
    uint8_t local_4a8[160];
    uint8_t local_408[160];
    uint8_t local_368[160];
    uint8_t local_2c8[160];
    uint8_t local_228[160];
    uint8_t local_188[160];
    uint8_t local_e8[168];

    __chkstk();
    v1 = a6;
    v2 = (uint16_t)v1 < 16 ? v1 : 16;
    if (__builtin_expect(!!((uint16_t)v1 == 0), 0)) {
        return 0;
    }
    sub_144f00e80(local_a48);
    sub_144f00e80(local_9a8);
    sub_144f00e80(local_908);
    sub_144f00e80(local_868);
    sub_144f00e80(local_7c8);
    sub_144f00e80(local_728);
    sub_144f00e80(local_688);
    sub_144f00e80(local_5e8);
    sub_144f00e80(local_548);
    sub_144f00e80(local_4a8);
    sub_144f00e80(local_408);
    sub_144f00e80(local_368);
    sub_144f00e80(local_2c8);
    sub_144f00e80(local_228);
    sub_144f00e80(local_188);
    sub_144f00e80(local_e8);
    sub_144f00e80(local_1448);
    sub_144f00e80(local_13a8);
    sub_144f00e80(local_1308);
    sub_144f00e80(local_1268);
    sub_144f00e80(local_11c8);
    sub_144f00e80(local_1128);
    sub_144f00e80(local_1088);
    sub_144f00e80(local_fe8);
    sub_144f00e80(local_f48);
    sub_144f00e80(local_ea8);
    sub_144f00e80(local_e08);
    sub_144f00e80(local_d68);
    sub_144f00e80(local_cc8);
    sub_144f00e80(local_c28);
    sub_144f00e80(local_b88);
    sub_144f00e80(local_ae8);
    v3 = a2->f0x5c_8;
    v4 = (uint32_t)sub_1454eeeb0(v3, a2->f0x60_32);
    if (v4 == 0) {
        return 0;
    }
    if ((uint8_t)sub_1410672c0(a2, local_1488, (v3 & 7) != 0) == 0) {
        return 0;
    }
    if ((uint8_t)sub_14006ba10(a2, local_1498, local_14a8) == 0) {
        return 0;
    }
    v5 = a3->f0x8_16;
    v6 = a2->f0x60_8;
    *(uint8_t *)&local_a38[113] = *(uint8_t *)&local_a38[113] | 1;
    *(uint8_t *)&local_a38[115] = *(uint8_t *)&local_a38[115] | 1;
    v7 = a6;
    v8 = (uint16_t)v2;
    *(uint32_u *)&local_14f8[56] = v4;
    *(ptr_u *)&local_14f8[64] = a2;
    *(ptr_u *)&local_14f8[72] = a1;
    *(uint32_u *)&local_14f8[60] = v2;
    v9 = v8 - 1;
    *(uint32_u *)&local_a48[12] = v5;
    *(uint8_t *)&local_a38[130] = v6;
    if (__builtin_expect(!!(v7 == 1), 0)) {
        v8 = 1;
    } else {
        v10 = (uint64_t)local_916;
        v11 = 1;
        do {
            v12 = v10 - 17;
            *(uint8_t *)v12 = *(uint8_t *)v12 | 1;
            if ((uint32_t)v9 == v11) {
                v13 = v10 - 15;
                *(uint8_t *)v13 = *(uint8_t *)v13 | 1;
            }
            v14 = v11 + 1;
            *(uint32_u *)(v10 - 134) = v5 + v11;
            *(uint8_t *)v10 = v6;
            v10 = v10 + 160;
            v11 = v14;
        } while ((uint64_t)v8 != v11);
    }
    v15 = (uint16_t)v2 + (uint32_t)((uint16_t)v2 == 0);
    v16 = (v15 << 5) + (v15 << 7);
    v17 = 0;
    do {
        sub_145207620(a4, local_14f8 + v17 + 2736);
        v17 = v17 + 160;
    } while (v16 != v17);
    sub_141066b00(local_a48, (uint16_t)v2, *(uint32_u *)&local_14f8[56], a4, 0);
    v18 = a3->f0x8_16;
    v19 = *(uint8_t *)(*(uint64_u *)&local_14f8[64] + 96);
    *(uint8_t *)&local_1438[113] = *(uint8_t *)&local_1438[113] | 1;
    v20 = (uint32_t)v8 + v18;
    *(uint8_t *)&local_1438[115] = *(uint8_t *)&local_1438[115] | 1;
    v21 = a6;
    *(uint32_u *)&local_1448[12] = v20;
    *(uint8_t *)&local_1438[130] = v19;
    if (v21 != 1) {
        v22 = (uint64_t)local_1316;
        v23 = 1;
        do {
            v24 = v22 - 17;
            *(uint8_t *)v24 = *(uint8_t *)v24 | 1;
            if ((uint32_t)v9 == v23) {
                v25 = v22 - 15;
                *(uint8_t *)v25 = *(uint8_t *)v25 | 1;
            }
            v26 = v23 + 1;
            *(uint32_u *)(v22 - 134) = v20 + v23;
            *(uint8_t *)v22 = v19;
            v22 = v22 + 160;
            v23 = v26;
        } while (v15 != v23);
    }
    v27 = 0;
    do {
        sub_145207620(a4, local_14f8 + v27 + 176);
        v27 = v27 + 160;
    } while (v16 != v27);
    v28 = *(uint32_u *)&local_14f8[56];
    sub_141066b00(local_1448, (uint16_t)v2, v28, a4, 1);
    v29 = *(ptr_u *)&local_14f8[64];
    v30 = sub_1454eeeb0(v29->f0x5c_8, v29->f0x60_32);
    v31 = *(uint32_u *)&local_14f8[60];
    if ((int32_t)v30 > -1) {
        if ((uint32_t)v30 == 0) goto L_b24;
        v32 = (uint64_t)local_14f8 + (int64_t)v9 * 160;
        *(uint128_t *)local_a38 = *(uint128_t *)(v32 + 176);
        v33 = *(uint128_t *)local_a48;
        v34 = v32 + 208;
        v35 = (uint64_t)local_a38;
    } else {
        v36 = (uint64_t)local_14f8 + (int64_t)v9 * 160;
        v35 = v36 + 2768;
        *(uint128_t *)v35 = *(uint128_t *)local_1448;
        v33 = *(uint128_t *)(v36 + 2736);
        v34 = (uint64_t)local_1438;
    }
    *(uint128_t *)v34 = v33;
    sub_145207620(a4, v34);
    sub_145207620(a4, v35);
L_b24:
    v37 = a5;
    v38 = *(ptr_u *)&local_14f8[72];
    v39 = (void *)v38 + (v37 << 1);
    *(uint16_u *)(v39 + 284) = a3->f0x8_16;
    *(uint16_u *)(v39 + 296) = v31;
    v40 = 0;
    do {
        v41 = a3->f0x8_16;
        if (__builtin_expect(!!(v41 == a3->f0xa_16), 0)) {
            sub_144f00b30(a3, (uint64_t)v41 + 16, v41);
            v42 = a3->f0x8_16;
            v37 = a5;
        } else {
            v42 = v41;
        }
        v43 = (void *)a3->f0x0_64;
        v44 = (uint64_t)local_9b5 + v40;
        a3->f0x8_16 = v42 + 1;
        v45 = *(v256_u *)(v44 - 147);
        v46 = v43 + ((uint32_t)((uint64_t)(uint16_t)v42 * 5) << 5);
        *(v256_u *)(v46 + 24) = *(v256_u *)(v44 - 123);
        *(v256_u *)v46 = v45;
        v47 = (uint64_t)local_14f8 + v40;
        *(uint64_u *)(v46 + 56) = *(uint64_u *)(v47 + 2792);
        *(uint32_u *)(v46 + 64) = *(uint32_u *)(v47 + 2800);
        v48 = *(v256_u *)(v44 - 59);
        *(v256_u *)(v46 + 68) = *(v256_u *)(v44 - 79);
        *(v256_u *)(v46 + 88) = v48;
        *(uint8_t *)(v46 + 120) = *(uint8_t *)(v47 + 2856);
        v49 = *(uint32_u *)(v44 - 26);
        *(uint32_u *)(v46 + 124) = *(uint32_u *)(v44 - 23);
        *(uint32_u *)(v46 + 121) = v49;
        *(uint8_t *)(v46 + 128) = *(uint8_t *)(v47 + 2864);
        v50 = *(uint32_u *)(v44 - 18);
        *(uint32_u *)(v46 + 132) = *(uint32_u *)(v44 - 15);
        *(uint32_u *)(v46 + 129) = v50;
        v40 = v40 + 160;
        *(uint8_t *)(v46 + 136) = *(uint8_t *)(v47 + 2872);
        v51 = *(uint32_u *)(v44 - 10);
        *(uint32_u *)(v46 + 140) = *(uint32_u *)(v44 - 7);
        *(uint32_u *)(v46 + 137) = v51;
        *(uint16_u *)(v46 + 144) = *(uint16_u *)(v44 - 3);
        *(uint8_t *)(v46 + 146) = *(uint8_t *)(v44 - 1);
        v52 = *(uint32_u *)(v44 + 3);
        *(uint32_u *)(v46 + 147) = *(uint32_u *)v44;
        *(uint32_u *)(v46 + 150) = v52;
    } while (v16 != v40);
    v53 = 0;
    do {
        v54 = a3->f0x8_16;
        if (__builtin_expect(!!(v54 == a3->f0xa_16), 0)) {
            sub_144f00b30(a3, (uint64_t)v54 + 16, v54);
            v55 = a3->f0x8_16;
            v37 = a5;
        } else {
            v55 = v54;
        }
        v56 = (void *)a3->f0x0_64;
        v57 = (uint64_t)local_13b5 + v53;
        a3->f0x8_16 = v55 + 1;
        v58 = *(v256_u *)(v57 - 147);
        v59 = v56 + ((uint32_t)((uint64_t)(uint16_t)v55 * 5) << 5);
        *(v256_u *)(v59 + 24) = *(v256_u *)(v57 - 123);
        *(v256_u *)v59 = v58;
        v60 = (uint64_t)local_14f8 + v53;
        *(uint64_u *)(v59 + 56) = *(uint64_u *)(v60 + 232);
        *(uint32_u *)(v59 + 64) = *(uint32_u *)(v60 + 240);
        v61 = *(v256_u *)(v57 - 59);
        *(v256_u *)(v59 + 68) = *(v256_u *)(v57 - 79);
        *(v256_u *)(v59 + 88) = v61;
        *(uint8_t *)(v59 + 120) = *(uint8_t *)(v60 + 296);
        v62 = *(uint32_u *)(v57 - 26);
        *(uint32_u *)(v59 + 124) = *(uint32_u *)(v57 - 23);
        *(uint32_u *)(v59 + 121) = v62;
        *(uint8_t *)(v59 + 128) = *(uint8_t *)(v60 + 304);
        v63 = *(uint32_u *)(v57 - 18);
        *(uint32_u *)(v59 + 132) = *(uint32_u *)(v57 - 15);
        *(uint32_u *)(v59 + 129) = v63;
        v53 = v53 + 160;
        *(uint8_t *)(v59 + 136) = *(uint8_t *)(v60 + 312);
        v64 = *(uint32_u *)(v57 - 10);
        *(uint32_u *)(v59 + 140) = *(uint32_u *)(v57 - 7);
        *(uint32_u *)(v59 + 137) = v64;
        *(uint16_u *)(v59 + 144) = *(uint16_u *)(v57 - 3);
        *(uint8_t *)(v59 + 146) = *(uint8_t *)(v57 - 1);
        v65 = *(uint32_u *)(v57 + 3);
        *(uint32_u *)(v59 + 147) = *(uint32_u *)v57;
        *(uint32_u *)(v59 + 150) = v65;
    } while (v16 != v53);
    sub_141066cf0(v38, v37, v29, a3, v28, 1);
    return 1;
}

uint64_t sub_141066b00(struct s_141066b00_0 *a1, int32_t a2, int32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    int32_t v2;
    uint64_t v3, v5, v8, v11, v13, v14;
    void *v4, *v7, *v9, *v10, *v12, *v15, *v16, *v17, *v18;
    struct s_141066b00_32 *v6;

    v1 = a5;
    v2 = a2 - 1;
    if (a2 >= 1) {
        v3 = (uint32_t)a2;
        if (a2 != 1) {
            *(uint128_u *)((void *)a1 + 32) = *(uint128_u *)((void *)a1 + 160);
            v4 = (void *)a1 + 320;
            v5 = 1;
            do {
                *(uint128_u *)(v4 - 144) = *(uint128_u *)(v4 - 320);
                if (v5 < (uint32_t)v2) {
                    *(uint128_u *)(v4 - 128) = *(uint128_u *)v4;
                }
                v5 = v5 + 1;
                v4 = v4 + 160;
            } while (v3 != v5);
        }
        v6 = (void *)a1 + 32;
        do {
            if (*(uint32_u *)((void *)v6 - 8) != -1) {
                v7 = (void *)v6 - 16;
                if (*(uint32_u *)((void *)v6 - 4) != -1 || *(uint64_u *)v7 != -1) {
                    sub_145207620(a4, v7);
                }
            }
            if (v6->f0x8_32 != -1 && (v6->f0xc_32 != -1 || v6->f0x0_64 != -1)) {
                sub_145207620(a4, v6);
            }
            v6 = (void *)v6 + 160;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    if ((uint8_t)(v1 != 0 ? (uint32_t)(a3 > 0) : (uint32_t)(a3 < 0)) == 0) {
        if (a2 >= 3) {
            v8 = 0;
            do {
                v9 = (void *)a1 + v8;
                *(uint8_t *)(v9 + 304) = 2;
                v10 = v9 + 291;
                *(uint8_t *)v10 = *(uint8_t *)v10 | 0x20;
                *(uint64_u *)(v9 + 244) = 0x3fc90fdb3f17e9d8;
                v8 = v8 + 160;
            } while ((uint64_t)(uint32_t)v2 * 160 - 160 != v8);
        }
        a1->f0x54_64 = 0x3fc90fdb3f17e9d8;
        a1->f0x84_8 = a1->f0x84_8 | 0x40;
        a1->f0x7b_8 = a1->f0x7b_8 | 0x20;
        a1->f0x7a_8 = a1->f0x7a_8 | 1;
        v11 = (int64_t)v2 * 160;
        *(uint64_u *)((void *)a1 + v11 + 84) = 0x3fc90fdb3f17e9d8;
        v12 = (void *)a1 + 132 + v11;
        v13 = 0x3fc90fdb3f17e940;
    } else {
        if (a2 >= 3) {
            v14 = 0;
            do {
                v15 = (void *)a1 + v14;
                *(uint8_t *)(v15 + 304) = 2;
                v16 = v15 + 291;
                *(uint8_t *)v16 = *(uint8_t *)v16 | 0x20;
                *(uint64_u *)(v15 + 244) = 0x3f17e9d83fc90fdb;
                v14 = v14 + 160;
            } while ((uint64_t)(uint32_t)v2 * 160 - 160 != v14);
        }
        a1->f0x54_64 = 0x3f17e9d83fc90fdb;
        a1->f0x84_8 = a1->f0x84_8 | 0x40;
        v17 = (void *)a1 + (int64_t)v2 * 160;
        *(uint64_u *)(v17 + 84) = 0x3f17e9d83fc90fdb;
        v18 = v17 + 139;
        *(uint8_t *)v18 = *(uint8_t *)v18 | 0x20;
        v12 = v17 + 138;
        v13 = 0x3f17e9d83fc90f01;
    }
    *(uint8_t *)v12 = *(uint8_t *)v12 | (uint8_t)v13;
    return v13;
}

int32_t sub_141066cf0(struct s_141066cf0_0 *a1, int32_t a2, struct s_141066cf0_2 *a3, struct s_141066cf0_3 *a4, uint32_t a5, uint8_t a6)
{
    uint64_t r13;
    uint32_t v1, v13, v16, v20, v27, v30;
    uint64_t v2, v3, v6, v8, v10, v24, v26, v28, v34, v40, v41, v42, v43, v44, v48;
    void *v4, *v22, *v29, *v39, *v45, *v46, *v49, *v50, *v51, *v52;
    int16_t v5, v7;
    struct s_141066cf0_32 *v9;
    struct s_141066cf0_33 *v11;
    uint8_t v12, v14, v18, v19, v21, v31, v36, v47;
    float v15, v17, v32, v35, v37;
    struct s_141066cf0_34 *v23;
    struct s_141066cf0_35 *v25;
    uint128_t v33;
    int64_t v38;
    uint32_t local_d4;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[32];
    uint8_t local_98[64];

    v1 = a3->f0x18_32;
    local_c8 = (uint64_t)a3;
    v2 = sub_140392ba0(v1);
    if (a2 > 5) {
        return 0;
    }
    if ((uint8_t)v2 == 0) {
        return 0;
    }
    v3 = a2;
    v4 = (void *)a1 + (v3 << 1);
    v5 = *(uint16_u *)(v4 + 284);
    v6 = (uint32_t)v5;
    if (v5 == -1) {
        return 0;
    }
    v7 = *(uint16_u *)(v4 + 296);
    v8 = (uint32_t)v7;
    if (__builtin_expect(!!((int32_t)(v6 + (v8 << 1)) > a4->f0x8_16), 1)) {
        return 0;
    }
    v9 = (struct s_141066cf0_32 *)local_c8;
    v10 = (uint32_t)((int32_t)v7 << 1);
    v11 = (struct s_141066cf0_33 *)v9->f0x8_64;
    v12 = v11->f0x18_8;
    if (__builtin_expect(!!((v12 & 1) == 0), 0)) {
        v13 = v9->f0x58_32;
        if ((v13 & 0x40000) == 0) {
            local_c0 = v3;
            v14 = a6;
            v15 = *(float_u *)(g_146178b50 + ((uint64_t)((int8_t)v13 > -1) << 2));
            if ((v12 & 2) != 0 && (v12 & 4) == 0 && (v13 & 0x400000) == 0) {
                v16 = 0;
            } else {
                v17 = v11->f0x8_f32;
                v16 = (r13 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v17 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v17)), 0, 32))) > 1.0f - v15);
            }
            v18 = v9->f0x5c_8;
            if (__builtin_expect(!!(((uint8_t)v16 | v14) != 1), 0)) {
                if (__builtin_expect(!!((v18 & 7) == 0), 1)) {
                    v19 = 0;
                    v20 = 0;
                    goto L_b26;
                }
                v21 = 1;
            } else {
                v21 = (v18 & 7) != 0;
            }
            if ((uint8_t)sub_1410672c0(v9, local_98, ((int8_t)v13 < 0) | v21) == 0) {
                v19 = 0;
                v20 = 0;
            } else {
                *(uint64_u *)local_b8 = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_b8[8] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_b8[16] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_b8[24] = 0xff7fffffff7fffff;
                if ((uint8_t)sub_141067ae0(v9, local_b8, 1) == 0) {
                    v19 = 0;
                    v20 = 0;
                } else {
                    v22 = (void *)(*(uint64_u *)&g_1492e3560 + 0x1ca68);
                    v23 = *(ptr_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 32);
                    if (v23 == NULL) {
                        v24 = 0;
                    } else {
                        v24 = v23->f0x60_64;
                    }
                    local_d4 = v16;
                    local_d0 = v8;
                    v25 = (struct s_141066cf0_35 *)sub_141066200(v22, v24);
                    if (v25 == NULL) {
                        return 0;
                    }
                    if (v25->f0x28_16 <= a2) {
                        return 0;
                    }
                    v26 = v25->f0x20_64;
                    v27 = local_d0;
                    v28 = (uint64_t)(uint32_t)a2 << 5;
                    v29 = (void *)(v26 + v28);
                    sub_141067700(a1->f0x8_64, v6 * 160 + a4->f0x0_64, v27, v29, local_98, local_b8, a5, 0);
                    sub_141067700(a1->f0x8_64, (uint64_t)(*(uint16_u *)(v29 + 24) + (uint32_t)v5) * 160 + a4->f0x0_64, v27, v29, local_98, local_b8, a5, 1);
                    v30 = local_d4;
                    v31 = a6;
                    v32 = *(float_u *)(*(uint64_u *)(local_c8 + 8) + 8);
                    v33 = ~(uint128_t)(uint32_t)-(int32_t)(v32 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v32)), 0, 32);
                    v34 = (uint64_t)a1 + (local_c0 << 2) + 308;
                    v35 = *(float_u *)v34;
                    v36 = (as_f32((uint32_t)v_select32x4(insert128(v33, (uint32_t)-(int32_t)(as_f32((uint32_t)v33) < v35), 0, 32), (uint128_t)as_u32(v35 - as_f32((uint32_t)v33)), insert128(v33, as_u32(as_f32((uint32_t)v33) - v35), 0, 32))) >= v15) | ((f32_lessgreater(v35, 1.0f) | f32_unordered(v35, 1.0f)) & (uint8_t)v30);
                    if (v36 == 1) {
                        if ((uint8_t)v30 != 0) {
                            v37 = 1.0f;
                        } else {
                            v37 = as_f32((uint32_t)v33);
                        }
                        *(float_u *)v34 = v37;
                    }
                    v8 = local_d0;
                    if ((int16_t)v8 >= 1) {
                        v38 = v5;
                        v39 = (void *)a4->f0x0_64;
                        v40 = v10;
                        do {
                            v41 = (uint32_t)v38;
                            v42 = v41 << 5;
                            v43 = v42 + (v41 << 7);
                            v44 = (uint64_t)v39 + v43 + 135;
                            *(uint8_t *)v44 = *(uint8_t *)v44 & 0xf7;
                            v39 = (void *)a4->f0x0_64;
                            v45 = v39 + v43;
                            v46 = v45 + 72;
                            v47 = (*(float_u *)&g_149250638 > *(float_u *)v46) ^ 3;
                            *(uint8_t *)(v45 + 145) = v47;
                            *(uint8_t *)(v45 + 128) = v47;
                            if (v38 < a1->f0x38_16) {
                                v48 = a1->f0x30_64 + v42;
                                *(uint64_u *)(v48 + 4) = *(uint64_u *)v46;
                                *(uint32_u *)v48 = *(uint32_u *)(v39 + v41 * 160 + 64);
                            }
                            v38 = v38 + 1;
                            v40 = v40 - 1;
                        } while (v40 != 0);
                    }
                    sub_141067160(a1);
                    sub_141067180(a1->f0x8_64 & 0xfffffffffffffff0);
                    v16 = v30;
                    v19 = v31 ^ 1;
                    v20 = (v26 & 0xffffffffffffff00) | v36;
                }
            }
        L_b26:
            if ((int16_t)v8 < 1 || ((uint8_t)v16 & v19) != 0) {
                return v20;
            }
            v49 = (void *)a4->f0x0_64;
            for (;;) {
                v50 = v49 + (uint64_t)(uint32_t)v6 * 160;
                *(uint64_u *)(v50 + 56) = 0;
                *(uint32_u *)(v50 + 64) = 0;
                *(uint64_u *)(v50 + 72) = 0;
                *(uint8_t *)(v50 + 145) = 0;
                if (v10 == 1) {
                    return v20;
                }
                v6 = (uint32_t)v6 + 1;
                v10 = v10 - 1;
            }
        }
    }
    if (v7 >= 1) {
        v51 = (void *)a4->f0x0_64;
        do {
            v52 = v51 + (uint64_t)(uint32_t)v6 * 160;
            *(uint64_u *)(v52 + 56) = 0;
            *(uint32_u *)(v52 + 64) = 0;
            *(uint64_u *)(v52 + 72) = 0;
            *(uint8_t *)(v52 + 145) = 0;
            v6 = (uint32_t)v6 + 1;
            v10 = v10 - 1;
        } while (v10 != 0);
        return 0;
    }
    return 0;
}

uint128_t sub_141067160(void *a1)
{
    *(v256_u *)(a1 + 176) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 160) = v256(0, 0, 0, 0);
    return 0;
}

void sub_141067180(struct s_141067180_0 *a1)
{
    struct s_141067180_32 *v1;
    uint32_t v2, v4, v5, v6, v9, v10, v13, v14, v15;
    bool v3, v7;
    uint8_t v8, v11;
    struct s_141067180_33 *v12;

    v1 = (struct s_141067180_32 *)sub_1451041c0(a1->f0x30_8, a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)&g_14929bd00;
    v3 = v2 == 0;
    *(uint32_u *)&g_14929bd00 = v3 ? 1 : v2;
    if (__builtin_expect(!!((uint32_t)(v3 ? 0 : (uint64_t)v2) == 1), 0)) {
        v4 = 8;
        for (;;) {
            v5 = 0;
            for (;;) {
                if (v5 >= v4) break;
                v5 = v5 + 1;
            }
            v6 = *(uint32_u *)&g_14929bd00;
            v7 = v6 == 0;
            *(uint32_u *)&g_14929bd00 = v7 ? 1 : v6;
            if ((uint32_t)(v7 ? 0 : (uint64_t)v6) != 1) break;
            v4 = shl32(v4, (uint8_t)(v4 < 1024));
        }
    }
    v8 = v1->f0xec_8;
    if ((v8 & 0x10) == 0) {
        v9 = *(uint32_u *)&g_14929bd08;
        v10 = *(uint32_u *)&g_14929bd04;
        if (v9 != v10) {
            v11 = a1->f0x30_8;
            v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3));
            v13 = (uint32_t)(((uint64_t)a1 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
            v14 = *(uint32_u *)&g_14929bd10;
            *(uint32_u *)(g_14929bd14 + ((uint64_t)v14 << 2)) = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
            v15 = v14 + 1;
            *(uint32_u *)&g_14929bd10 = v15 - (v15 < v10 ? 0 : v10);
            *(uint32_u *)&g_14929bd08 = v9 + 1;
            v1->f0xec_8 = v8 | 0x10;
        }
    }
    *(uint32_u *)&g_14929bd00 = 0;
    return;
}

int32_t sub_1410672c0(struct s_1410672c0_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1;
    v256_t v2;
    void *v3, *v26;
    struct s_1410672c0_32 *v4;
    float v5, v6, v7, v9, v11;
    uint128_t v8, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    uint8_t local_a8[64];

    if ((uint8_t)sub_144fcffa0(a1->f0x8_64) != 0) {
        return 0;
    }
    if ((a1->f0x58_32 & 0x40000) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144fd0040(a1->f0x10_64, *(uint32_u *)(a1->f0x8_64 + 48)) == 0), 1)) {
        v1 = 0;
    } else {
        sub_1410675e0(local_a8, a1->f0x10_64, *(uint32_u *)(a1->f0x8_64 + 48));
        v2 = *(v256_u *)local_a8;
        v1 = ((uint64_t)local_a8 & 0xffffffffffffff00) | 1;
        v3 = a2 + 32;
        *(v256_u *)v3 = *(v256_u *)&local_a8[32];
        *(v256_u *)a2 = v2;
        if (a3 != 0) {
            v4 = (struct s_1410672c0_32 *)a1->f0x8_64;
            v5 = v4->f0x10_f32;
            v6 = v5 - as_f32((uint32_t)sub_14000b870(v4));
            v7 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v6), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v8 = fmodf(v7 + v6, 6.2831855f);
            v9 = as_f32((uint32_t)v8) - v7;
            v10 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v9 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v8, as_u32(v9), 0, 32));
            v11 = as_f32((uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v10)), v10, insert128(v10, as_u32(as_f32((uint32_t)v10) + 6.2831855f), 0, 32)), insert128(v10, as_u32(as_f32((uint32_t)v10) + -6.2831855f), 0, 32)));
            v12 = (uint128_t)as_u32(v11 * 0.63661975f);
            v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
            v14 = (v13 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v15 = v_ftosi_rtz32x4(v_fadd32x4(v13, v14));
            v16 = v_sitof32x4(v15);
            v17 = v_fmuladd32x4(v16, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v16, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0)));
            v18 = v_fmul32x4(v17, v17);
            v19 = v_fmuladd32x4(v_fmul32x4(v18, v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v17);
            v20 = v15 & u128(0x100000001, 0x100000001);
            v21 = v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v22 = *(uint128_t *)v3;
            v23 = v_select32x4(v_eq32x4(v20, 0), v19, v21);
            v24 = v_select32x4(v_sub32x4(0, v20), v19, v21);
            v25 = v_select32x4(v_eq32x4(v15 & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000));
            v26 = a2 + 16;
            v27 = *(uint128_t *)v26;
            v28 = v_select32x4(v_eq32x4(v_sub32x4(v15, v_eq32x4(v14, v14)) & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000));
            v29 = *(uint128_t *)a2;
            v30 = v_shuffle32x4(v_shuffle32x4(0, v25 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v28, 0, 4, 1, 5);
            v31 = v_shuffle32x4(v_shuffle32x4(0, v28, 4, 1, 2, 3), v25, 0, 4, 1, 5);
            v32 = v_fmuladd32x4(v30, 0, v31);
            v33 = v_fmul32x4(v31, 0);
            v34 = v_fadd32x4(v30, v33);
            v35 = v_fadd32x4(v_fmuladd32x4(v30, 0, v33), u128(0x3f8000003f800000, 0x0));
            v36 = (uint32_t)v32;
            v37 = (uint32_t)v34;
            *(uint128_t *)a2 = v_fmuladd32x4(v22, v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v29)));
            v38 = (uint32_t)v35;
            *(uint128_t *)v26 = v_fmuladd32x4(v22, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v29)));
            *(uint128_t *)v3 = v_fmuladd32x4(v22, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v29)));
        }
    }
    return v1;
}

void sub_1410675e0(void *a1, void *a2, uint32_t a3)
{
    struct s_144e25a70_0 *v1;

    v1 = (struct s_144e25a70_0 *)VCALL(a2, 32)(a2);
    if (v1 == NULL) {
        *(uint64_u *)a1 = 0x3f800000;
        *(uint64_u *)(a1 + 8) = 0;
        *(uint64_u *)(a1 + 16) = 0x3f80000000000000;
        *(uint64_u *)(a1 + 24) = 0;
        *(uint64_u *)(a1 + 32) = 0;
        *(uint64_u *)(a1 + 40) = 0x3f800000;
        *(uint128_t *)(a1 + 48) = 0;
        return;
    }
    sub_141067650(a1, v1, a3); return;
}

void sub_141067650(void *a1, struct s_144e25a70_0 *a2, uint32_t a3)
{
    struct s_141067650_32 *v1;
    uint64_t v2, v5;
    struct s_141067650_34 *v3;
    int16_t v4;
    v256_t v6;

    if (a3 != -1) {
        v1 = (struct s_141067650_32 *)sub_144e25a70(a2, a3);
        v2 = sub_144e25cf0(v1, a3);
        if (__builtin_expect(!!((uint16_t)v2 != 0xffff), 1)) {
            v3 = *(ptr_u *)(v1->f0x8_64 + 32);
            v4 = (uint16_t)sub_140554af0(v1, (uint16_t)v2);
            if (v4 != 0xffff) {
                v5 = v3->f0x78_64 + ((uint32_t)v4 << 6);
                v6 = *(v256_u *)v5;
                *(v256_u *)(a1 + 32) = *(v256_u *)(v5 + 32);
                *(v256_u *)a1 = v6;
                return;
            }
        }
    }
    *(uint64_u *)a1 = 0x3f800000;
    *(uint64_u *)(a1 + 8) = 0;
    *(uint64_u *)(a1 + 16) = 0x3f80000000000000;
    *(uint64_u *)(a1 + 24) = 0;
    *(uint64_u *)(a1 + 32) = 0;
    *(uint64_u *)(a1 + 40) = 0x3f800000;
    *(uint128_t *)(a1 + 48) = 0;
    return;
}

void sub_141067700(uint64_t a1, void *a2, int32_t a3, struct s_141067700_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint8_t a8)
{
    struct s_141067700_32 *v1;
    struct s_141067700_33 *v2;
    uint8_t v3;
    uint128_t v4, v9, v18, v23, v24, v26, v27, v28, v29, v30, v34, v35, v36, v41, v42, v43;
    bool v5;
    float v6, v7, v8, v12, v15, v19, v21, v37, v45;
    struct s_141067700_34 *v10;
    int32_t v11, v38;
    int32_t v13, v14, v25;
    void *v16, *v32, *v33, *v40, *v44;
    uint64_t v17, v20, v22, v31, v39;
    uint8_t local_d8[32];

    v1 = (struct s_141067700_32 *)a6;
    v2 = (struct s_141067700_33 *)a5;
    v3 = a8;
    sub_141067a10(v2, v1, a7, local_d8);
    v4 = sub_144f7b090(*(uint32_u *)local_d8, *(uint32_u *)&local_d8[4]);
    v5 = v3 != 0;
    if (v5) {
        v6 = -0.5f;
    } else {
        v6 = 0.5f;
    }
    if (v3 == 0) {
        v7 = as_f32((uint32_t)v4);
    } else {
        v7 = 3.1415927f + as_f32((uint32_t)v4);
    }
    v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v9 = fmodf(v8 + v7, 6.2831855f);
    v10 = *(ptr_u *)((a1 & 0xfffffffffffffff0) + 32);
    if (v10 == NULL) {
        v11 = 0;
    } else {
        v12 = v2->f0x38_f32 - v10->f0x38_f32 + v1->f0x8_f32;
        v11 = (uint32_t)-(int32_t)(v12 < 0.5f) & as_u32(v12);
    }
    v13 = a4->f0x18_16;
    v14 = a3 < v13 ? a3 : v13;
    if (v14 < 1) {
        return;
    }
    v15 = as_f32((uint32_t)v9) - v8;
    v16 = (void *)a4->f0x10_64;
    v17 = ((uint64_t)(uint32_t)v14 << 2) + ((uint64_t)(uint32_t)v14 << 3);
    v18 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v15 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v9, as_u32(v15), 0, 32));
    v19 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v18)), v18, insert128(v18, as_u32(as_f32((uint32_t)v18) + 6.2831855f), 0, 32))) * 40.584507f;
    v20 = 0;
    v21 = 0.0f;
    do {
        v22 = v20 + 12;
        v21 = f32_max_x86(*(float_u *)(v16 + v20), v21);
        v20 = v22;
    } while (v17 != v20);
    v23 = *(uint128_t *)local_d8;
    v24 = *(uint128_t *)&local_d8[16];
    v25 = a7;
    v26 = v_shuffle32x4((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0);
    v27 = v_shuffle32x4(v26, 0, 4, 5, 2, 7);
    v28 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), v23);
    v29 = (uint128_t)as_u32(v6 * 0.5f);
    v30 = v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v23);
    if ((uint8_t)(v5 ? (uint32_t)(v25 < 1) : (uint32_t)(v25 > -1)) == 0) {
        v31 = 0;
        v32 = a2 + 108;
        for (;;) {
            v33 = v16 + v31;
            v34 = *(uint32_u *)v33;
            v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
            v36 = v_fadd32x4(v_fmuladd32x4(v35, v24, v_fsub32x4(*(uint128_t *)a4, v27)), v28);
            *(uint64_u *)(v32 - 52) = v36;
            *(uint32_u *)(v32 - 44) = (uint32_t)(v36 >> 64);
            *(uint64_u *)v32 = v30;
            v31 = v31 + 12;
            *(uint64_u *)(v32 - 36) = v_fadd32x4((uint128_t)*(uint64_u *)(v33 + 4), v26);
            *(uint32_u *)(v32 - 12) = v35;
            *(uint32_u *)(v32 - 4) = v35;
            v37 = v21 - as_f32((uint32_t)v35);
            *(float_u *)(v32 - 16) = v37;
            *(float_u *)(v32 - 8) = v37;
            *(float_u *)(v32 - 40) = v19;
            if (v17 == v31) {
                return;
            }
            v32 = v32 + 160;
        }
    }
    v38 = v14 - 1;
    v39 = 0;
    do {
        v40 = v16 + (uint64_t)v38 * 12;
        v41 = *(uint32_u *)v40;
        v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
        v43 = v_fadd32x4(v_fmuladd32x4(v42, v24, v_fsub32x4(*(uint128_t *)a4, v27)), v28);
        v44 = a2 + v39;
        *(uint64_u *)(v44 + 56) = v43;
        *(uint32_u *)(v44 + 64) = (uint32_t)(v43 >> 64);
        *(uint64_u *)(v44 + 108) = v30;
        *(uint64_u *)(v44 + 72) = v_fadd32x4((uint128_t)*(uint64_u *)(v40 + 4), v26);
        *(uint32_u *)(v44 + 92) = v42;
        *(uint32_u *)(v44 + 100) = v42;
        v45 = v21 - as_f32((uint32_t)v42);
        *(float_u *)(v44 + 96) = v45;
        *(float_u *)(v44 + 104) = v45;
        *(float_u *)(v44 + 68) = v19;
        v39 = v39 + 160;
        v38 = v38 - 1;
    } while (((uint64_t)(uint32_t)v14 << 5) + ((uint64_t)(uint32_t)v14 << 7) != v39);
    return;
}

void sub_141067a10(void *a1, struct s_141067a10_1 *a2, int32_t a3, struct s_141067a10_3 *a4)
{
    uint128_t v1, v4, v6, v7;
    float v2;
    bool v3;
    void *v5;

    v1 = v_fsub32x4(*(uint128_t *)((void *)a2 + 16), *(uint128_u *)a2);
    v2 = as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3));
    v3 = as_f32((uint32_t)v1) > v2;
    a4->f0x30_32 = !(as_f32((uint32_t)v1) > v2);
    a4->f0x28_f32 = f32_max_x86(as_f32((uint32_t)v1), v2);
    a4->f0x2c_f32 = f32_min_x86(v2, as_f32((uint32_t)v1)) * 0.5f;
    *(uint128_t *)a4 = *(uint128_t *)(a1 + ((uint32_t)v3 << 4));
    v4 = *(uint128_t *)(v3 ? (uint64_t)a1 : (uint64_t)a1 + 16);
    v5 = (void *)a4 + 16;
    *(uint128_t *)v5 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
    v6 = (uint128_t)as_u32((float)(int32_t)(a3 < 1 ? (uint32_t)(a3 != 0) : 0xffffffff));
    v7 = v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)a4);
    *(uint128_t *)a4 = v7;
    if (__builtin_expect(!!(v3), 0)) {
        if (a3 < 0) {
            *(uint128_t *)v5 = v4;
        } else {
            *(uint128_t *)a4 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
    }
    a4->f0x20_32 = (uint32_t)(v1 >> 64);
    a4->f0x24_32 = a2->f0x8_32;
    return;
}
