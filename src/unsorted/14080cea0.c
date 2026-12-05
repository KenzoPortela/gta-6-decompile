#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14080cea0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140013ce0.h"
#include "unsorted/1400461f0.h"
#include "unsorted/140073ec0.h"
#include "unsorted/1400936b0.h"
#include "unsorted/1400967e0.h"
#include "unsorted/140096e60.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402264d0.h"
#include "unsorted/1402b5780.h"
#include "unsorted/140312660.h"
#include "unsorted/140456ec0.h"
#include "unsorted/14045f460.h"
#include "unsorted/1404e5860.h"
#include "unsorted/14065fbd0.h"
#include "unsorted/1406ed210.h"
#include "unsorted/1406edae0.h"
#include "unsorted/1407c7450.h"
#include "unsorted/140babc00.h"
#include "unsorted/140f2cd20.h"
#include "unsorted/1416cc310.h"
#include "unsorted/141f95420.h"
#include "unsorted/1423df890.h"
#include "unsorted/1423f26a0.h"
#include "unsorted/1423f4540.h"
#include "unsorted/1425e5a50.h"
#include "unsorted/1425f55f0.h"
#include "unsorted/1425f67b0.h"
#include "unsorted/142751240.h"
#include "unsorted/143258110.h"
#include "unsorted/143285830.h"
#include "unsorted/143e57120.h"
#include "unsorted/143e571f0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144f46290.h"
#include "unsorted/1450f2b70.h"
#include "unsorted/145386ed0.h"
#include "unsorted/1453ea900.h"
#include "unsorted/14544d4a0.h"
#include "unsorted/1455db8cc.h"

void sub_14080cea0(void)
{
    struct s_14080cea0_32 *v1;
    struct s_14080cea0_33 *v2;
    uint64_t v3;

    if (__builtin_expect(!!((uint8_t)sub_144f46290() != 0), 0)) {
        sub_1425e6830();
        sub_1426034d0();
        sub_142751240();
        sub_145386ed0();
        sub_1406edae0();
        sub_14080cfc0();
        v1 = *(ptr_u *)&g_1493f35d8;
        sub_1402b5780(v1, v1->f0x38c8_32, 0);
        v2 = *(ptr_u *)&g_1493f35d8;
        sub_1402b5780(v2, v2->f0x38cc_32, 0);
    } else {
        v3 = sub_14080cf40();
        sub_14080cfc0();
        if ((uint8_t)v3 != 0) {
            sub_14080d250();
            sub_14080cf60(0, 0, 0); return;
        }
    }
    sub_1450f6bb0(*(uint64_u *)&g_1498f6a00 + 1936); return;
}

int8_t sub_14080cf40(void)
{
    struct s_14080cf40_32 *v1;

    v1 = *(ptr_u *)&g_14a02cf00;
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x752_8;
}

void sub_14080cf60(uint8_t a1, void *a2, void *a3)
{
    *(uint8_t *)&g_14758a010 = 1;
    *(uint32_u *)&g_148562620 = *(uint32_u *)&g_148562620 + 1;
    if (a1 == 0) {
        *(uint32_u *)&g_149095b08 = *(uint32_u *)&g_149095b08 + 1;
    }
    sub_14080cfa0();
    sub_14080d020(a2, a3); return;
}

void sub_14080cfa0(void)
{
    uint64_t v1;

    v1 = *(uint16_u *)&g_14854fe80;
    sub_14080d130(g_148528500, g_148528500 + v1 * 2896, v1); return;
}

void sub_14080cfc0(void)
{
    *(uint32_u *)&g_148562620 = *(uint32_u *)&g_148562620 - 1;
    sub_14080cff0(0);
    sub_14080cff0(1);
    sub_14080d0a0(); return;
}

void sub_14080cff0(uint32_t a1)
{
    uint64_t v1;

    v1 = a1;
    sub_140babc00(*(uint64_u *)(g_14928e5e0 + (v1 << 3)));
    *(uint8_t *)(g_14801db00 + v1) = 0;
    return;
}

void sub_14080d020(uint64_t a1, uint64_t a2)
{
    uint128_t v1;
    uint64_t v2;

    v1 = *(uint128_t *)&g_1476d5bc0;
    v2 = *(uint64_u *)&g_1476d5bb8;
    *(ptr_u *)&g_14753d380 = (void *)sub_1423df950;
    *(uint32_u *)&g_14753d388 = 0;
    *(uint16_u *)&g_14753d38c = 4101;
    *(uint8_t *)&g_14753d38b = 1;
    *(uint128_u *)&g_14753d3a8 = v1;
    *(ptr_u *)&g_14753d3b8 = (void *)&g_1485626d0;
    *(ptr_u *)&g_14753d3c0 = (void *)&g_14758a000;
    *(uint64_u *)&g_14753d3c8 = v2;
    *(uint64_u *)&g_14753d3d0 = a1;
    *(uint64_u *)&g_14753d3d8 = a2;
    sub_1450f6bb0(&g_14753d380); return;
}

void sub_14080d0a0(void)
{
    uint32_t v1, v2;
    int32_t v3, v7;
    void *v4, *v8;
    uint64_t v5;
    int64_t v6;

    v1 = *(uint32_u *)&g_1483f5150;
    *(uint32_u *)&g_1483f5150 = 0;
    *(uint32_u *)&g_148018578 = *(uint32_u *)&g_148018578 - v1;
    v2 = *(uint32_u *)&g_148405160;
    *(uint32_u *)&g_148405160 = 0;
    *(uint32_u *)&g_148019580 = *(uint32_u *)&g_148019580 - v2;
    v3 = *(uint32_u *)&g_148019598;
    if (v3 >= 1) {
        v4 = *(ptr_u *)&g_148019590;
        v5 = 0;
        v6 = 0;
        v7 = v3;
        do {
            v8 = v4 + v5;
            if (__builtin_expect(!!((*(uint8_t *)(v8 + 56) & 1) != 0), 0)) {
                sub_1416ccdc0(v8);
                v7 = *(uint32_u *)&g_148019598;
                v4 = *(ptr_u *)&g_148019590;
            }
            v6 = v6 + 1;
            v5 = v5 + 64;
        } while (v6 < v7);
    }
    *(uint32_u *)&g_1480185b0 = 0;
    *(uint32_u *)&g_148019598 = 0;
    return;
}

void sub_14080d130(struct s_1423f2860_0 *a1, void *a2, uint64_t a3)
{
    void *v1, *v2;
    struct s_1423f2860_0 *v3;
    uint64_t v4;
    uint8_t local_48[16];

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) <= 95567) {
        sub_1453ea900(a1, a2); return;
    }
    v1 = a2;
    while ((int64_t)a3 >= 1) {
        sub_1423f2b90(local_48, a1, a2);
        v2 = *(ptr_u *)local_48;
        v3 = *(ptr_u *)&local_48[8];
        a3 = (a3 >> 2) + (a3 >> 1);
        if (__builtin_expect(!!((int64_t)((uint64_t)v2 - (uint64_t)a1) >= (int64_t)((uint64_t)v1 - (uint64_t)v3)), 1)) {
            sub_14080d130(v3, a2, a3);
            v1 = v2;
            a2 = v2;
            v3 = a1;
        } else {
            sub_14080d130(a1, v2, a3);
            v1 = a2;
            a1 = v3;
        }
        if (__builtin_expect(!!((int64_t)((uint64_t)v1 - (uint64_t)a1) < 95568), 0)) {
            a1 = v3;
            sub_1453ea900(a1, a2); return;
        }
    }
    sub_1423f26a0(a1, a2);
    v4 = (uint64_t)a2 - (uint64_t)a1;
    if (v4 >= 2897) {
        do {
            sub_1423f2860(a1, a2);
            v4 = v4 - 2896;
            a2 = a2 - 2896;
        } while (v4 > 2896);
    }
    return;
}

void sub_14080d250(void)
{
    struct s_14080d250_33 *v1;
    uint64_t v2, v4, v9, v11, v13, v23, v25, v27, v29, v32, v34, v36, v38, v39, v40, v46, v50, v52, v58,
        v59, v60, v61, v62, v63, v64, v66;
    int16_t v3;
    struct class_1463de130 *v5;
    struct s_14080d250_35 *v6;
    v256_t v7, v14, v15, v30;
    int32_t v8, v10, v12, v22, v24, v26, v28, v31, v33, v35, v37;
    uint32_t v16, v18, v45, v47, v53, v54;
    uint128_t v17, v19, v20, v21, v68;
    struct s_14080d250_37 *v41;
    uint8_t v42, v44, v56, v57, v65, v67;
    struct s_14080d250_40 *v43;
    struct s_14080d250_43 *v48;
    struct s_14080d250_41 *v49;
    struct s_14080d250_42 *v51;
    void *v55;
    uint8_t local_b98[64];
    uint8_t local_628[96];
    uint8_t local_5c8[820];
    uint8_t local_288[568];

    sub_143e571f0();
    sub_143e57120();
    sub_141f95420();
    v1 = *(ptr_u *)&g_14a02cf00;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x752_8 != 1) {
        return;
    }
    v2 = sub_1407c7450(v1->f0x7b0_64);
    sub_1423f4540();
    v3 = *(uint16_u *)(*(uint64_u *)&g_14983c0e0 + 8);
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)&g_14983c0e0 + (v4 << 3));
            if ((uint8_t)v5->vt->vf10(v5)   == 0 || v5->f0x752_8 != 1) goto continue_b21;
            if ((uint8_t)v5->vt->vf21(v5)   != 0) goto continue_b21;
            memset(local_b98, 0, 2896);
            if ((uint8_t)sub_14544d850(v5, local_b98, v2) == 0) goto continue_b21;
            *(uint8_t *)&local_5c8[343] = *(uint8_t *)&local_5c8[343] & 0xfe;
            v6 = (struct s_14080d250_35 *)sub_14544d820();
            memcpy(v6, local_b98, 1392);
            *(uint128_t *)((void *)v6 + 1392) = *(uint128_t *)local_628;
            v7 = *(v256_u *)&local_628[16];
            *(v256_u *)((void *)v6 + 1440) = *(v256_u *)&local_628[48];
            *(v256_u *)((void *)v6 + 1408) = v7;
            *(uint128_t *)((void *)v6 + 1472) = *(uint128_t *)&local_628[80];
            memcpy((void *)v6 + 1488, local_5c8, 528);
            *(uint128_t *)((void *)v6 + 2016) = *(uint128_t *)&local_5c8[528];
            if ((void *)v6 == local_b98) {
                memcpy((void *)v6 + 2320, local_288, 384);
            } else {
                v8 = *(uint32_u *)&local_5c8[672];
                v6->f0x870_32 = v8;
                if (v8 != 0) {
                    v9 = 0;
                    do {
                        *(v256_u *)((void *)v6 + 2032 + v9) = *(v256_u *)(local_628 + v9 + 640);
                        v9 = v9 + 32;
                    } while ((uint64_t)((int64_t)v8 << 5) != v9);
                }
                v10 = *(uint32_u *)&local_5c8[816];
                v6->f0x900_32 = v10;
                if (v10 != 0) {
                    v11 = 0;
                    do {
                        *(v256_u *)((void *)v6 + 2176 + v11) = *(v256_u *)(local_628 + v11 + 784);
                        v11 = v11 + 32;
                    } while ((uint64_t)((int64_t)v10 << 5) != v11);
                }
                memcpy((void *)v6 + 2320, local_288, 384);
                v12 = *(uint32_u *)&local_288[512];
                v6->f0xb10_32 = v12;
                if (v12 != 0) {
                    v13 = 0;
                    do {
                        *(uint128_t *)((void *)v6 + 2704 + v13) = *(uint128_t *)(local_628 + v13 + 1312);
                        v13 = v13 + 16;
                    } while ((uint64_t)((int64_t)v12 << 4) != v13);
                }
            }
            v6->f0xb40_64 = *(uint64_u *)&local_288[560];
            *(v256_u *)((void *)v6 + 2848) = *(v256_u *)&local_288[528];
        continue_b21:
            v4 = v4 + 1;
        } while (v4 != v3);
    }
    sub_140f2cd20();
    sub_1402276b0(0, local_b98, &g_147528f50, &g_147528f58);
    v14 = *(v256_u *)local_b98;
    *(v256_u *)&g_147528eb0 = *(v256_u *)&local_b98[32];
    *(v256_u *)&g_147528e90 = v14;
    sub_1402276b0(1, local_b98, &g_147528f54, &g_147528f5c);
    v15 = *(v256_u *)local_b98;
    *(v256_u *)&g_147528ef0 = *(v256_u *)&local_b98[32];
    v16 = *(uint32_u *)&g_14801daf8;
    *(v256_u *)&g_147528ed0 = v15;
    *(uint32_u *)&g_147528f60 = v16;
    sub_143258d40(local_b98, 0);
    *(uint128_t *)&g_147528f10 = *(uint128_t *)local_b98;
    ((void (*)(FD_ANYARGS))sub_143258d60)(0,   &v17);
    v18 = *(uint32_u *)&g_14801dafc;
    v19 = (uint32_t)v17;
    *(uint128_t *)&g_147528f30 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    *(uint32_u *)&g_147528f64 = v18;
    sub_143258d40(local_b98, 1);
    *(uint128_t *)&g_147528f20 = *(uint128_t *)local_b98;
    ((void (*)(FD_ANYARGS))sub_143258d60)(1,   &v20);
    v21 = (uint32_t)v20;
    *(ptr_u *)&g_148550a60 = (void *)sub_144f2ab60;
    *(ptr_u *)&g_148550a68 = (void *)sub_144f2ea50;
    *(ptr_u *)&g_148550a70 = (void *)&g_14940bff0;
    *(uint128_t *)&g_147528f40 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    *(ptr_u *)&g_148550a78 = (void *)&g_14957f170;
    *(uint32_u *)&g_148550a80 = 0xb98c;
    *(ptr_u *)&g_148550a90 = (void *)&g_14940bfe0;
    *(ptr_u *)&g_148550a88 = (void *)&g_1493f6820;
    *(uint32_u *)&g_148550a98 = 5500;
    memcpy(&g_14854fe90, &g_1484dce40, 880);
    v22 = *(uint32_u *)&g_1484dd230;
    *(uint32_u *)&g_148550280 = v22;
    if (v22 != 0) {
        v23 = 0;
        do {
            *(uint128_t *)(g_148550200 + v23) = *(uint128_t *)(g_1484dd1b0 + v23);
            v23 = v23 + 16;
        } while ((uint64_t)((int64_t)v22 << 4) != v23);
    }
    v24 = *(uint32_u *)&g_1484dd2c0;
    *(uint32_u *)&g_148550310 = v24;
    if (v24 != 0) {
        v25 = 0;
        do {
            *(uint128_t *)(g_148550290 + v25) = *(uint128_t *)(g_1484dd240 + v25);
            v25 = v25 + 16;
        } while ((uint64_t)((int64_t)v24 << 4) != v25);
    }
    v26 = *(uint32_u *)&g_1484dd350;
    *(uint32_u *)&g_1485503a0 = v26;
    if (v26 != 0) {
        v27 = 0;
        do {
            *(uint128_t *)(g_148550320 + v27) = *(uint128_t *)(g_1484dd2d0 + v27);
            v27 = v27 + 16;
        } while ((uint64_t)((int64_t)v26 << 4) != v27);
    }
    v28 = *(uint32_u *)&g_1484dd3e0;
    *(uint32_u *)&g_148550430 = v28;
    if (v28 != 0) {
        v29 = 0;
        do {
            *(uint128_t *)(g_1485503b0 + v29) = *(uint128_t *)(g_1484dd360 + v29);
            v29 = v29 + 16;
        } while ((uint64_t)((int64_t)v28 << 4) != v29);
    }
    v30 = *(v256_u *)&g_1484dd3f0;
    *(v256_u *)&g_14855044d = *(v256_u *)&g_1484dd3fd;
    *(v256_t *)&g_148550440 = v30;
    memcpy(&g_148550470, &g_148551040, 880);
    v31 = *(uint32_u *)&g_148551430;
    *(uint32_u *)&g_148550860 = v31;
    if (v31 != 0) {
        v32 = 0;
        do {
            *(uint128_t *)(g_1485507e0 + v32) = *(uint128_t *)(g_1485513b0 + v32);
            v32 = v32 + 16;
        } while ((uint64_t)((int64_t)v31 << 4) != v32);
    }
    v33 = *(uint32_u *)&g_1485514c0;
    *(uint32_u *)&g_1485508f0 = v33;
    if (v33 != 0) {
        v34 = 0;
        do {
            *(uint128_t *)(g_148550870 + v34) = *(uint128_t *)(g_148551440 + v34);
            v34 = v34 + 16;
        } while ((uint64_t)((int64_t)v33 << 4) != v34);
    }
    v35 = *(uint32_u *)&g_148551550;
    *(uint32_u *)&g_148550980 = v35;
    if (v35 != 0) {
        v36 = 0;
        do {
            *(uint128_t *)(g_148550900 + v36) = *(uint128_t *)(g_1485514d0 + v36);
            v36 = v36 + 16;
        } while ((uint64_t)((int64_t)v35 << 4) != v36);
    }
    v37 = *(uint32_u *)&g_1485515e0;
    *(uint32_u *)&g_148550a10 = v37;
    if (v37 != 0) {
        v38 = 0;
        do {
            *(uint128_t *)(g_148550990 + v38) = *(uint128_t *)(g_148551560 + v38);
            v38 = v38 + 16;
        } while ((uint64_t)((int64_t)v37 << 4) != v38);
    }
    *(v256_u *)&g_148550a2d = *(v256_u *)&g_1485515fd;
    *(v256_t *)&g_148550a20 = *(v256_u *)&g_1485515f0;
    *(uint32_u *)&g_148550a54 = *(uint32_u *)&g_146c69808;
    *(uint32_u *)&g_148550a58 = 0x41a00000;
    *(uint32_u *)&g_148550a50 = (uint32_t)sub_1432955f0();
    v39 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v40 = 0;
    do {
        v41 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v42 = v41->f0x8_8;
        if (__builtin_expect(!!(v42 == 0), 0)) {
            sub_1455db994();
            v43 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v44 = v43->f0x8_8;
        } else {
            v44 = v42;
        }
        v45 = *(uint32_u *)v39;
        if (((uint8_t)v45 & 6) != 0) {
            v46 = 300;
            v47 = v45;
        } else {
            if (__builtin_expect(!!(v44 == 0), 0)) {
                sub_1455db994();
                v48 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v47 = *(uint32_u *)v39;
                v44 = v48->f0x8_8;
            } else {
                v47 = v45;
            }
            v46 = (uint64_t)((v47 & 0x20) >> 5 << 7) + 172;
        }
        *(uint32_u *)(g_148550ac8 + v40) = *(uint32_u *)(g_14a15e080 + (v46 + v40));
        if (__builtin_expect(!!(v44 == 0), 0)) {
            sub_1455db994();
            v49 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v47 = *(uint32_u *)v39;
            v44 = v49->f0x8_8;
        }
        if (__builtin_expect(!!(((uint8_t)v47 & 6) != 0), 0)) {
            v50 = 328;
        } else {
            if (__builtin_expect(!!(v44 == 0), 0)) {
                sub_1455db994();
                v51 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v47 = *(uint32_u *)v39;
                v44 = v51->f0x8_8;
            }
            v50 = (uint64_t)((v47 & 0x20) >> 5 << 7) + 200;
        }
        *(uint32_u *)(g_148550b3c + v40) = *(uint32_u *)(g_14a15e080 + (v50 + v40));
        if (v44 == 0) {
            sub_1455db994();
            v47 = *(uint32_u *)v39;
        }
        if (__builtin_expect(!!(((uint8_t)v47 & 6) != 0), 0)) {
            v52 = 356;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v47 = *(uint32_u *)v39;
            }
            v52 = (uint64_t)((v47 & 0x20) >> 5 << 7) + 228;
        }
        v53 = *(uint32_u *)(g_149df7338 + v40);
        v54 = *(uint32_u *)(g_1463deec0 + v40);
        *(uint32_u *)(g_148550b58 + v40) = *(uint32_u *)(g_14a15e080 + (v52 + v40));
        *(uint32_u *)(g_148550ae4 + v40) = v53;
        *(uint32_u *)(g_148550b00 + v40) = v54;
        v40 = v40 + 4;
    } while (v40 != 28);
    v55 = (void *)*(uint64_t __seg_gs *)0x58;
    v56 = *(uint8_t *)(*(uint64_u *)(v55 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (__builtin_expect(!!(v56 == 0), 0)) {
        sub_1455db994();
        v55 = (void *)*(uint64_t __seg_gs *)0x58;
        v47 = *(uint32_u *)v39;
        v57 = *(uint8_t *)(*(uint64_u *)(v55 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    } else {
        v57 = v56;
    }
    if (__builtin_expect(!!(((uint8_t)v47 & 6) != 0), 1)) {
        v58 = 256;
    } else {
        if (v57 == 0) {
            sub_1455db994();
            v55 = (void *)*(uint64_t __seg_gs *)0x58;
            v47 = *(uint32_u *)v39;
            v57 = *(uint8_t *)(*(uint64_u *)(v55 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        }
        v58 = (uint64_t)((v47 & 0x20) >> 5 << 7) + 128;
    }
    *(uint32_u *)&g_148550b1c = *(uint32_u *)(g_14a15e080 + v58);
    *(uint32_u *)&g_148550b20 = (uint32_t)sub_14045f460(v55);
    if (__builtin_expect(!!(v57 == 0), 0)) {
        sub_1455db994();
        v47 = *(uint32_u *)v39;
        v57 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    }
    if (((uint8_t)v47 & 6) != 0) {
        v59 = 272;
    } else {
        if (__builtin_expect(!!(v57 == 0), 0)) {
            sub_1455db994();
            v47 = *(uint32_u *)v39;
            v57 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        }
        v59 = (uint64_t)((v47 & 0x20) >> 5 << 7) + 144;
    }
    *(uint32_u *)&g_148550b24 = *(uint32_u *)(g_14a15e080 + v59);
    if (v57 == 0) {
        sub_1455db994();
        v47 = *(uint32_u *)v39;
        v57 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    }
    if (((uint8_t)v47 & 6) != 0) {
        v60 = 276;
    } else {
        if (v57 == 0) {
            sub_1455db994();
            v47 = *(uint32_u *)v39;
            v57 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        }
        v60 = (uint64_t)((v47 & 0x20) >> 5 << 7) + 148;
    }
    *(uint32_u *)&g_148550b28 = *(uint32_u *)(g_14a15e080 + v60);
    if (v57 == 0) {
        sub_1455db994();
        v47 = *(uint32_u *)v39;
        v57 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    }
    if (((uint8_t)v47 & 6) != 0) {
        v61 = 280;
    } else {
        if (v57 == 0) {
            sub_1455db994();
            v47 = *(uint32_u *)v39;
            v57 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        }
        v61 = (uint64_t)((v47 & 0x20) >> 5 << 7) + 152;
    }
    *(uint32_u *)&g_148550b2c = *(uint32_u *)(g_14a15e080 + v61);
    if (v57 == 0) {
        sub_1455db994();
        v47 = *(uint32_u *)v39;
        v57 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    }
    if (((uint8_t)v47 & 6) != 0) {
        v62 = 284;
    } else {
        if (v57 == 0) {
            sub_1455db994();
            v47 = *(uint32_u *)v39;
            v57 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        }
        v62 = (uint64_t)((v47 & 0x20) >> 5 << 7) + 156;
    }
    *(uint32_u *)&g_148550b30 = *(uint32_u *)(g_14a15e080 + v62);
    if (v57 == 0) {
        sub_1455db994();
        v47 = *(uint32_u *)v39;
        v57 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    }
    if (((uint8_t)v47 & 6) != 0) {
        v63 = 264;
    } else {
        if (v57 == 0) {
            sub_1455db994();
            v47 = *(uint32_u *)v39;
            v57 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        }
        v63 = (uint64_t)((v47 & 0x20) >> 5 << 7) + 136;
    }
    *(uint32_u *)&g_148550b34 = *(uint32_u *)(g_14a15e080 + v63);
    if (v57 == 0) {
        sub_1455db994();
        v47 = *(uint32_u *)v39;
    }
    if (((uint8_t)v47 & 6) != 0) {
        v64 = 268;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v47 = *(uint32_u *)v39;
        }
        v64 = (uint64_t)((v47 & 0x20) >> 5 << 7) + 140;
    }
    v65 = *(uint8_t *)&g_149df735c;
    *(uint32_u *)&g_148550b38 = *(uint32_u *)(g_14a15e080 + v64);
    *(float_u *)&g_148550b74 = f32_max_x86(0.0f, *(float_u *)&g_14ab49104 + -1.0f);
    if (v65 == 0) {
        v66 = 127;
    } else {
        v66 = *(uint32_u *)&g_149df7358;
    }
    v67 = *(uint8_t *)&g_1476d5590;
    *(uint32_u *)&g_148550b78 = v66;
    v68 = *(uint32_u *)&g_14ab4a1f4;
    *(uint64_u *)&g_148550b80 = ((uint64_t)1 << (v67 & 0x3f)) | ((uint64_t)1 << (((v66 & 0xffffffffffffff00) | *(uint8_t *)&g_1476d558c) & 0x3f));
    *(uint32_u *)&g_148550a9c = 0;
    *(float_u *)&g_148550aa0 = v1->f0x6f4_f32 + 2500.0f;
    *(uint32_u *)&g_148550aa4 = 0x3b83126f;
    *(uint128_t *)&g_148550ab0 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
    *(uint32_u *)&g_148550ac0 = *(uint32_u *)(sub_144f2b4a0() + 116);
    *(uint32_u *)&g_148550ac4 = *(uint32_u *)(sub_144f2b4a0() + 124);
    sub_1425f55f0();
    return;
}
