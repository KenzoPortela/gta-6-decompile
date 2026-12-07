#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1413f60f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/system/system_140f9ffa0.h"
#include "americas/src/sub_story/game/scene/scene_141286d10.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144f96a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_14575aaf0.h"

uint64_t sub_1413f60f0(struct s_1413f60f0_0 *a1)
{
    uint64_t v1, v3, v14;
    struct s_1413f60f0_0 *v2;
    int16_t v4, v6, v7, v8, v12, v13;
    void *v5;
    uint8_t v9, v10, v11;
    uint8_t local_d8[152];

    sub_1413f6520(local_d8);
    if (__builtin_expect(!!(a1->f0x4_8 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = a1;
        v3 = 0;
        do {
            v4 = a1->f0x8_16;
            v5 = (void *)v2 + a1->f0x6_16;
            v6 = *(uint16_u *)(v5 + 10);
            v7 = *(uint16_u *)(v5 + 8);
            v8 = *(uint16_u *)(v5 + 6);
            sub_1413f6330(local_d8, v4 == 0 ? (uint64_t)v4 : (uint64_t)a1 + v4, a1->f0x0_8 & 0xf, *(uint8_t *)v5, *(uint16_u *)(v5 + 4), *(uint16_u *)(v5 + 2), v8 == 0 ? (uint64_t)v8 : (uint64_t)v5 + v8, *(uint32_u *)(v5 + 16), v7 == 0 ? (uint64_t)v7 : (uint64_t)v5 + v7, *(uint32_u *)(v5 + 20), v6 == 0 ? (uint64_t)v6 : (uint64_t)v5 + v6, *(uint16_u *)(v5 + 14));
            v1 = a1->f0x4_8;
            v3 = v3 + 1;
            v2 = (void *)v2 + 24;
        } while (v3 < v1);
    }
    v9 = a1->f0x0_8;
    v10 = a1->f0x1_8;
    v11 = a1->f0x5_8;
    v12 = a1->f0xa_16;
    v13 = a1->f0x8_16;
    sub_1413f7960(local_d8, v9 & 0xf, (((uint32_t)v10 & 0x20) << 4) | (((uint32_t)v9 >> 7 << 8) | a1->f0x2_8), 0, (uint32_t)v1, a1->f0xc_16, v13 == 0 ? (uint64_t)v13 : (uint64_t)a1 + v13, a1->f0x10_32, v12 == 0 ? (uint64_t)v12 : (uint64_t)a1 + v12, a1->f0x14_32, v11 & 0x3f, v11 >> 6, v10 & 0xf, (v9 & 0x40) >> 6);
    v14 = sub_1413f62c0(local_d8);
    sub_1413f63b0(local_d8);
    return v14;
}

uint64_t sub_1413f62c0(struct s_1413f62f0_0 *a1)
{
    uint64_t v1;

    v1 = sub_1413f62f0(a1);
    return sub_1413f6620(a1, sub_144f97130((uint32_t)v1), (uint16_t)v1);
}

int32_t sub_1413f62f0(struct s_1413f62f0_0 *a1)
{
    uint128_t v1;

    v1 = v_add64x2(v_add64x2(v_add64x2(v_add64x2(v_shuffle64x2((uint128_t)a1->f0x38_64, (uint128_t)(a1->f0x40_64 + 8), 0, 2), *(uint128_u *)((void *)a1 + 80)), *(uint128_u *)((void *)a1 + 104)), *(uint128_u *)((void *)a1 + 16)), *(uint128_u *)((void *)a1 + 128));
    return (uint32_t)v_sub64x2(v_shuffle32x4(v1, v1, 2, 3, 2, 3), v1);
}

void sub_1413f6330(struct s_1413f6e60_0 *a1, void *a2, uint8_t a3, uint8_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint64_t a9, uint32_t a10, uint64_t a11, uint32_t a12)
{
    sub_1413f6e60(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, 1);
    return;
}

void sub_1413f63b0(struct s_1413f63b0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;

    v1 = a1->f0x80_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        a1->f0x90_64 = 0;
        *(uint128_u *)&a1->f0x80_64 = 0;
    }
    v2 = a1->f0x68_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
        a1->f0x78_64 = 0;
        *(uint128_u *)&a1->f0x68_64 = 0;
    }
    v3 = a1->f0x50_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
        a1->f0x60_64 = 0;
        *(uint128_u *)&a1->f0x50_64 = 0;
    }
    v4 = a1->f0x38_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
        a1->f0x48_64 = 0;
        *(uint128_u *)&a1->f0x38_64 = 0;
    }
    sub_1413f64a0(*(uint64_u *)(a1->f0x28_64 + 8));
    sub_144d9c130(a1->f0x28_64);
    v5 = a1->f0x10_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
        a1->f0x20_64 = 0;
        *(uint128_u *)&a1->f0x10_64 = 0;
    }
    sub_1413f64e0(*(uint64_u *)(a1->f0x0_64 + 8));
    sub_144d9c130(a1->f0x0_64); return;
}

void sub_1413f64a0(struct s_1413f64a0_0 *a1)
{
    struct s_1413f64a0_0 *v1;

    while (a1->f0x19_8 == 0) {
        sub_1413f64a0(a1->f0x10_64);
        v1 = (struct s_1413f64a0_0 *)a1->f0x0_64;
        sub_144d9c130(a1);
        a1 = v1;
    }
    return;
}

void sub_1413f64e0(struct s_1413f64e0_0 *a1)
{
    struct s_1413f64e0_0 *v1;

    if (__builtin_expect(!!(a1->f0x19_8 == 0), 0)) {
        for (;;) {
            sub_1413f64e0(a1->f0x10_64);
            v1 = (struct s_1413f64e0_0 *)a1->f0x0_64;
            sub_144d9c130(a1);
            if (v1->f0x19_8 != 0) break;
            a1 = v1;
        }
    }
    return;
}

struct s_1413f6520_0 *sub_1413f6520(struct s_1413f6520_0 *a1)
{
    struct s_1413f6520_32 *v1;
    uint64_t v2, v4, v5, v6, v7;
    struct s_1413f6520_33 *v3;

    a1->f0x8_64 = 0;
    v1 = (struct s_1413f6520_32 *)sub_144f97130(40);
    v1->f0x0_64 = (uint64_t)v1;
    v1->f0x8_64 = (uint64_t)v1;
    v1->f0x10_64 = (uint64_t)v1;
    v1->f0x18_16 = 257;
    a1->f0x0_64 = (uint64_t)v1;
    v2 = sub_144f97130(4096);
    a1->f0x10_64 = v2;
    a1->f0x20_64 = v2 + 4096;
    if (v2 != 0) {
        *(uint8_t *)v2 = 0;
    }
    a1->f0x18_64 = v2 + 1;
    a1->f0x30_64 = 0;
    v3 = (struct s_1413f6520_33 *)sub_144f97130(32);
    v3->f0x0_64 = (uint64_t)v3;
    v3->f0x8_64 = (uint64_t)v3;
    v3->f0x10_64 = (uint64_t)v3;
    v3->f0x18_16 = 257;
    a1->f0x28_64 = (uint64_t)v3;
    v4 = sub_144f97130(3072);
    a1->f0x38_64 = v4;
    a1->f0x40_64 = v4;
    a1->f0x48_64 = v4 + 3072;
    v5 = sub_144f97130(3072);
    a1->f0x50_64 = v5;
    a1->f0x58_64 = v5;
    a1->f0x60_64 = v5 + 3072;
    v6 = sub_144f97130(1024);
    a1->f0x68_64 = v6;
    a1->f0x70_64 = v6;
    a1->f0x78_64 = v6 + 1024;
    v7 = sub_144f97130(128);
    a1->f0x80_64 = v7;
    a1->f0x88_64 = v7;
    a1->f0x90_64 = v7 + 128;
    return a1;
}

struct s_1413f6620_1 *sub_1413f6620(struct s_1413f6620_0 *a1, struct s_1413f6620_1 *a2, uint16_t a3)
{
    void *v1, *v2, *v5, *v6, *v11, *v19, *v23, *v25, *v27, *v28, *v29, *v40, *v44, *v46, *v48, *v50, *v51,
        *v60, *v61, *v62, *v64, *v65;
    uint64_t v3, v7, v8, v13, v14, v15, v17, v20, v22, v30, v31, v32, v33, v35, v41, v43, v52, v53, v54,
        v56, v57, v58, v66;
    int32_t v4, v9, v10, v18, v21, v36, v37, v38, v39, v42, v59, v63;
    int64_t v12, v16, v34, v55;
    uint16_t v24, v26, v45, v47, v49;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a1->f0x38_64;
    v2 = (void *)a1->f0x40_64;
    v3 = ((int64_t)((uint64_t)v2 - (uint64_t)v1) >> 3) * -6148914691236517205;
    a2->f0x0_16 = v3;
    a2->f0x2_16 = ((a1->f0x58_32 - a1->f0x50_32) >> 3) * 0xffffaaab;
    v4 = a1->f0x70_32 - a1->f0x68_32;
    a2->f0x4_16 = (uint16_t)(v4 >> 3);
    a2->f0x6_16 = a3;
    ((void (*)(FD_ANYARGS))sub_1413f69f0)(v1, v2, v3, (uint8_t)(v4 >> 3));
    v6 = (void *)a1->f0x40_64;
    v5 = (void *)a1->f0x38_64;
    v7 = a1->f0x58_64;
    v8 = a1->f0x50_64;
    v9 = a1->f0x70_64;
    v10 = a1->f0x68_64;
    v11 = (void *)a2 + 8;
    local_58 = v7;
    v12 = v7 - v8;
    local_48 = (uint64_t)v6;
    v13 = (uint64_t)v6 - (uint64_t)v5;
    local_50 = v8;
    local_68 = (uint64_t)v5;
    if (v6 != v5) {
        memcpy(v11, v5, v13);
        v14 = a1->f0x40_64;
        v15 = a1->f0x38_64;
        v16 = v14 - v15;
        if (v14 != v15) {
            v17 = (v16 >> 3) * -6148914691236517205;
            v18 = v9 - v10;
            v19 = (void *)a2 + 22;
            v20 = ((uint32_t)((v12 >> 3) * -6148914691236517205) + (uint32_t)v17) * 24;
            v21 = 0;
            v22 = v17 + (v17 == 0);
            do {
                v23 = v19 - 6;
                v24 = *(uint16_u *)v23;
                if (v24 != 0) {
                    *(uint16_u *)v23 = v24 + v18 + (uint32_t)v20;
                }
                v25 = v19 - 4;
                v26 = *(uint16_u *)v25;
                if (v26 != 0) {
                    *(uint16_u *)v25 = v26 + v18 + (uint32_t)v20;
                }
                if (*(uint8_t *)(v19 - 11) != 0) {
                    *(uint16_u *)v19 = v20 + ((uint64_t)*(uint16_u *)v19 << 3);
                }
                if (*(uint8_t *)(v19 - 10) != 0) {
                    v27 = v19 - 8;
                    *(uint16_u *)v27 = (uint32_t)*(uint16_u *)v27 * 24 + a2->f0x0_32 * 24 + v21;
                }
                v19 = v19 + 24;
                v20 = (uint32_t)v20 - 24;
                v21 = v21 - 24;
                v22 = v22 - 1;
            } while (v22 != 0);
        }
    }
    v28 = (void *)a1->f0x50_64;
    v29 = (void *)a1->f0x58_64;
    v30 = (uint64_t)v29 - (uint64_t)v28;
    if (__builtin_expect(!!(v29 != v28), 0)) {
        v31 = (uint64_t)((uint32_t)a2->f0x0_16 << 3) * 3;
        local_60 = v31;
        memcpy(v11 + v31, v28, v30);
        v32 = a1->f0x58_64;
        v33 = a1->f0x50_64;
        v34 = v32 - v33;
        if (__builtin_expect(!!(v32 != v33), 1)) {
            v35 = (v34 >> 3) * -6148914691236517205;
            v36 = (uint32_t)v35 * 24;
            v37 = v36 + v9;
            v38 = v9 - v10;
            v39 = ~v10 + (uint32_t)(((uint64_t)v37 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v37 + a1->f0x18_16));
            v40 = (void *)a2 + v31 + 20;
            v41 = v36;
            v42 = ((uint64_t)v39 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v39 - a1->f0x10_16);
            v43 = v35 + (v35 == 0);
            do {
                v44 = v40 - 6;
                v45 = *(uint16_u *)v44;
                if (__builtin_expect(!!(v45 != 0), 0)) {
                    *(uint16_u *)v44 = v45 + v38 + (uint32_t)v41;
                }
                v46 = v40 - 4;
                v47 = *(uint16_u *)v46;
                if (v47 != 0) {
                    *(uint16_u *)v46 = v47 + v38 + (uint32_t)v41;
                }
                if (*(uint8_t *)(v40 - 11) != 0) {
                    *(uint16_u *)v40 = v41 + ((uint64_t)*(uint32_u *)v40 << 3);
                }
                v48 = v40 - 2;
                v49 = *(uint16_u *)v48;
                if (__builtin_expect(!!(v49 != 0), 0)) {
                    *(uint16_u *)v48 = v49 + v42;
                }
                v40 = v40 + 24;
                v41 = (uint32_t)v41 - 24;
                v42 = v42 - 24;
                v43 = v43 - 1;
            } while (v43 != 0);
        }
    }
    v50 = (void *)a1->f0x68_64;
    v51 = (void *)a1->f0x70_64;
    v52 = (uint64_t)v51 - (uint64_t)v50;
    if (__builtin_expect(!!(v51 != v50), 0)) {
        memcpy(v11 + v13 + v12, v50, v52);
        v53 = a1->f0x70_64;
        v54 = a1->f0x68_64;
        v55 = v53 - v54;
        if (v53 != v54) {
            v56 = (uint64_t)v6 + v7 - (uint64_t)v5 - v8 + (uint64_t)a2 + 12;
            v57 = 0;
            v58 = v55 >> 3;
            v59 = 0;
            for (;;) {
                v60 = (void *)(v56 + (v57 << 3));
                if ((*(uint32_u *)(v60 - 4) & 3) == 2) {
                    *(uint32_u *)v60 = *(uint32_u *)v60 + (uint16_t)(((uint32_t)v58 + v59) << 3);
                    v53 = a1->f0x70_64;
                    v54 = a1->f0x68_64;
                }
                v57 = v57 + 1;
                v59 = v59 - 1;
                v58 = (int64_t)(v53 - v54) >> 3;
                if (v57 >= v58) break;
            }
        }
    }
    v62 = v11 + (uint64_t)a2->f0x0_16 * 24 + (uint64_t)a2->f0x2_16 * 24 + ((uint64_t)a2->f0x4_16 << 3);
    v61 = (void *)a1->f0x10_64;
    v63 = a1->f0x18_64 - (uint64_t)v61;
    if (v63 != 1) {
        if (v63 != 0) {
            memcpy(v62, v61, v63);
        }
    } else {
        *(uint8_t *)v62 = *(uint8_t *)v61;
    }
    v64 = (void *)a1->f0x80_64;
    v65 = (void *)a1->f0x88_64;
    v66 = (uint64_t)v65 - (uint64_t)v64;
    if (v65 != v64) {
        memcpy(v62 + (a1->f0x18_32 - a1->f0x10_32), v64, v66);
    }
    return a2;
}

void sub_1413f69f0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5, v6, v13, v25, v28, v33, v39, v47;
    void *v4, *v10, *v15, *v16, *v20, *v21, *v22, *v23, *v24, *v26, *v35, *v36, *v37, *v38, *v41, *v42,
        *v43, *v44, *v45, *v46, *v48, *v49;
    int64_t v7, v8, v9, v11, v12, v14, v19, v27, v29, v30, v31, v32, v34, v40;
    struct s_1413f69f0_32 *v17;
    struct s_1413f69f0_33 *v18;
    uint64_t local_80;
    uint8_t local_78[56];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 791) {
        local_80 = (uint64_t)a2;
        if ((int64_t)a3 >= 1) {
            v2 = local_80;
            do {
                sub_142476140(local_78, a1, local_80);
                v3 = *(uint64_u *)local_78;
                v4 = *(ptr_u *)&local_78[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if (__builtin_expect(!!((int64_t)(v3 - (uint64_t)a1) >= (int64_t)(v2 - (uint64_t)v4)), 0)) {
                    sub_1413f69f0(v4, local_80, a3);
                    local_80 = v3;
                    v2 = v3;
                } else {
                    sub_1413f69f0(a1, v3, a3);
                    v2 = local_80;
                    a1 = v4;
                }
                v1 = v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 791) {
                    a2 = (void *)local_80;
                    goto L_b1;
                }
            } while (a3 != 0);
        }
        v5 = (v1 >> 3) * 0xaaaaaaaaaaaaaaab;
        v6 = v5 - 1;
        *(uint64_u *)&local_78[48] = v6;
        v7 = v6 >> 1;
        v8 = v5 >> 1;
        *(ptr_u *)&local_78[40] = a1 + v6 * 24;
        *(ptr_u *)&local_78[32] = a1 + ((v7 + (v6 & 0xfffffffffffffffe)) << 3);
        for (;;) {
            v9 = v8 - 1;
            v10 = a1 + v9 * 24;
            *(uint64_u *)&local_78[16] = *(uint64_u *)(v10 + 16);
            *(uint128_t *)local_78 = *(uint128_u *)v10;
            if (v8 > v7) {
                v11 = v9;
            } else {
                v12 = v9;
                do {
                    v13 = v12 << 1;
                    v11 = v13 + 1;
                    v14 = v13 + 2;
                    if ((uint8_t)sub_14575aaf0(a1 + v14 * 24, a1 + v11 * 24) == 0) {
                        v11 = v14;
                    }
                    v15 = a1 + v11 * 24;
                    v16 = a1 + v12 * 24;
                    *(uint128_u *)v16 = *(uint128_u *)v15;
                    *(uint64_u *)(v16 + 16) = *(uint64_u *)(v15 + 16);
                    v12 = v11;
                } while (v12 < v7);
            }
            if (__builtin_expect(!!(((uint8_t)v5 & 1) == 0 && v11 == v7), 1)) {
                v17 = *(ptr_u *)&local_78[40];
                v18 = *(ptr_u *)&local_78[32];
                v11 = *(uint64_u *)&local_78[48];
                v18->f0x10_64 = v17->f0x10_64;
                *(uint128_u *)v18 = *(uint128_u *)v17;
            }
            if (v11 >= v8) {
                for (;;) {
                    v19 = (v11 - 1) >> 1;
                    v20 = a1 + v19 * 24;
                    if ((uint8_t)sub_14575aaf0(v20, local_78) == 0) break;
                    v21 = a1 + v11 * 24;
                    *(uint64_u *)(v21 + 16) = *(uint64_u *)(v20 + 16);
                    *(uint128_u *)v21 = *(uint128_u *)v20;
                    if (__builtin_expect(!!(v19 < v8), 1)) {
                        v11 = v19;
                        goto continue_b30;
                    }
                    v11 = v19;
                }
            }
        continue_b30:
            v22 = a1 + v11 * 24;
            *(uint64_u *)(v22 + 16) = *(uint64_u *)&local_78[16];
            *(uint128_u *)v22 = *(uint128_t *)local_78;
            if (v8 > 1) {
                v8 = v9;
            } else {
                break;
            }
        }
        v23 = (void *)local_80;
        if (__builtin_expect(!!((int64_t)((uint64_t)v23 - (uint64_t)a1) < 25), 0)) {
            return;
        }
        do {
            v24 = v23 - 8;
            v25 = *(uint64_u *)v24;
            v26 = v23 - 24;
            local_80 = (uint64_t)v26;
            v27 = (uint64_t)v26 - (uint64_t)a1;
            *(uint64_u *)&local_78[16] = v25;
            *(uint128_t *)local_78 = *(uint128_u *)v26;
            *(uint128_u *)v26 = *(uint128_u *)a1;
            *(uint64_u *)v24 = *(uint64_u *)(a1 + 16);
            v28 = (v27 >> 3) * -6148914691236517205;
            v29 = v28 - 1;
            v30 = v29 >> 1;
            if (__builtin_expect(!!(v30 < 1), 0)) {
                v31 = 0;
            } else {
                v32 = 0;
                do {
                    v33 = v32 << 1;
                    v31 = v33 + 1;
                    v34 = v33 + 2;
                    if ((uint8_t)sub_14575aaf0(a1 + v34 * 24, a1 + v31 * 24) == 0) {
                        v31 = v34;
                    }
                    v35 = a1 + v31 * 24;
                    v36 = a1 + v32 * 24;
                    *(uint128_u *)v36 = *(uint128_u *)v35;
                    *(uint64_u *)(v36 + 16) = *(uint64_u *)(v35 + 16);
                    v32 = v31;
                } while (v32 < v30);
            }
            if (__builtin_expect(!!(((uint8_t)v28 & 1) == 0 && v31 == v30), 1)) {
                v37 = a1 + v29 * 24;
                v38 = a1 + v30 * 24;
                *(uint64_u *)(v38 + 16) = *(uint64_u *)(v37 + 16);
                *(uint128_u *)v38 = *(uint128_u *)v37;
                v31 = v29;
            }
            if (v31 < 1) goto continue_b48;
            for (;;) {
                v39 = v31 - 1;
                v40 = v39 >> 1;
                v41 = a1 + ((v40 + (v39 & 0xfffffffffffffffe)) << 3);
                if ((uint8_t)sub_14575aaf0(v41, local_78) == 0) break;
                v42 = a1 + v31 * 24;
                *(uint64_u *)(v42 + 16) = *(uint64_u *)(v41 + 16);
                *(uint128_u *)v42 = *(uint128_u *)v41;
                if (v39 <= 1) {
                    v31 = 0;
                    break;
                }
                v31 = v40;
            }
        continue_b48:
            v43 = a1 + v31 * 24;
            *(uint64_u *)(v43 + 16) = *(uint64_u *)&local_78[16];
            *(uint128_u *)v43 = *(uint128_t *)local_78;
            v23 = (void *)local_80;
        } while (v27 > 24);
        return;
    }
L_b1:
    v44 = a1 + 24;
    if (((v44 == a2) | (a1 == a2)) != 0) {
        return;
    }
    v45 = a1;
    for (;;) {
        *(uint64_u *)&local_78[16] = *(uint64_u *)(v44 + 16);
        *(uint128_t *)local_78 = *(uint128_u *)v44;
        if ((uint8_t)sub_14575aaf0(local_78, a1) != 0) {
            sub_140301860(a1, v44, v45 + 48);
            v46 = a1;
        } else {
            v47 = sub_14575aaf0(local_78, v44 - 24);
            v48 = v44;
            v46 = v44;
            while ((uint8_t)v47 != 0) {
                v46 = v48 - 24;
                *(uint64_u *)(v48 + 16) = *(uint64_u *)(v48 - 8);
                *(uint128_u *)v48 = *(uint128_u *)v46;
                v47 = sub_14575aaf0(local_78, v48 - 48);
                v48 = v46;
            }
        }
        *(uint64_u *)(v46 + 16) = *(uint64_u *)&local_78[16];
        v49 = v44 + 24;
        *(uint128_u *)v46 = *(uint128_t *)local_78;
        if (v49 == a2) {
            return;
        }
        v45 = v44;
        v44 = v49;
    }
}

int32_t sub_1413f6e60(struct s_1413f6e60_0 *a1, void *a2, uint8_t a3, uint8_t a4, uint16_t a5, uint16_t a6, uint64_t a7, uint32_t a8, uint64_t a9, uint32_t a10, uint64_t a11, uint16_t a12, uint8_t a13)
{
    uint16_t v1, v2, v8;
    uint32_t v3, v4, v15;
    uint8_t v5;
    void *v6, *v7, *v9, *v13, *v14, *v18, *v19, *v20, *v23, *v26, *v34, *v35, *v36;
    int64_t v10, v11, v12, v16, v17, v21, v22, v24, v28, v29, v30, v31, v32, v33, v37;
    struct s_1413f6e60_32 *v25, *v38, *v39;
    int64_t v27;
    uint8_t local_75;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_5c;
    uint8_t local_58[8];

    v1 = a12;
    v2 = a5;
    v3 = a8;
    v4 = a10;
    v5 = a13;
    v6 = (void *)a9;
    v7 = (void *)a11;
    v8 = a6;
    v9 = (void *)a7;
    v10 = sub_1413f7270(a1, v9);
    local_5c = v10;
    v11 = sub_1413f7270(a1, v6);
    local_75 = a4;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        local_74 = v11;
        v12 = sub_144f96a10(a4);
        v13 = (void *)a1->f0x88_64;
        v14 = (void *)a1->f0x80_64;
        v15 = (v8 > 1 ? (uint32_t)v8 : 1) * (uint32_t)v12;
        v16 = (uint64_t)v13 - (uint64_t)v14;
        v17 = v16 + v15;
        if (__builtin_expect(!!(a1->f0x90_64 - (uint64_t)v14 < v17), 0)) {
            local_70 = v15;
            local_68 = v16;
            *(uint32_u *)local_58 = v12;
            if ((int64_t)v17 < 0) {
                sub_14217bc60();
                __trap("bp");
            }
            v18 = (void *)sub_144f97130(v17);
            v19 = v18;
            v20 = v14;
            while (v20 != v13) {
                if (v19 != NULL) {
                    *(uint8_t *)v19 = *(uint8_t *)v20;
                }
                v20 = v20 + 1;
                v19 = v19 + 1;
            }
            if (v14 != NULL) {
                sub_144d9c130(v14);
            }
            a1->f0x80_64 = (uint64_t)v18;
            a1->f0x88_64 = (uint64_t)v18 + v16;
            a1->f0x90_64 = v17 + (uint64_t)v18;
            v12 = *(uint32_u *)local_58;
        }
        v21 = (uint32_t)v16 + 1;
        if (__builtin_expect(!!((uint32_t)v12 != 0), 1)) {
            v22 = 0;
            do {
                v23 = (void *)a1->f0x88_64;
                if ((uint64_t)v23 == a1->f0x90_64) {
                    sub_142475ff0((void *)a1 + 128, v23, *(uint8_t *)(v7 + v22));
                } else {
                    if (v23 == NULL) {
                        v24 = 0;
                    } else {
                        *(uint8_t *)v23 = *(uint8_t *)(v7 + v22);
                        v24 = a1->f0x88_64;
                    }
                    a1->f0x88_64 = v24 + 1;
                }
                v22 = v22 + 1;
            } while (v15 != (uint32_t)v22);
        }
    } else {
        v21 = 0;
    }
    if (v5 != 0) {
        sub_1413f7700(a1, a2, a3, v9, v3, v4);
    }
    v25 = (struct s_1413f6e60_32 *)a1->f0x58_64;
    if (__builtin_expect(!!((uint64_t)v25 == a1->f0x60_64), 0)) {
        v26 = (void *)a1->f0x50_64;
        local_68 = v21;
        local_74 = v11;
        v27 = (uint64_t)v25 - (uint64_t)v26;
        local_70 = (uint64_t)v26;
        v28 = (v27 >> 3) * -6148914691236517205;
        v29 = v28 + 1;
        v30 = v28 >> 1;
        v31 = v30 + v28;
        v32 = v28 > 0xaaaaaaaaaaaaaaa - v30 ? 0xaaaaaaaaaaaaaaa : (v31 <= v29 ? v29 : v31);
        *(uint64_u *)local_58 = v32;
        v33 = sub_144f97130((v32 << 3) + (v32 << 4));
        if (v33 != 0) {
            v34 = (void *)(v33 + v27);
            *(uint8_t *)v34 = a4;
            *(uint8_t *)(v34 + 1) = 0;
            *(uint16_u *)(v34 + 2) = v8;
            *(uint16_u *)(v34 + 4) = v2;
            *(uint16_u *)(v34 + 6) = v10;
            *(uint16_u *)(v34 + 8) = v11;
            *(uint16_u *)(v34 + 10) = v21;
            *(uint16_u *)(v34 + 12) = 0;
            *(uint16_u *)(v34 + 14) = v1;
            *(uint32_u *)(v34 + 16) = v3;
            *(uint32_u *)(v34 + 20) = v4;
        }
        v35 = (void *)v33;
        v36 = v26;
        while (v36 != v25) {
            if (v35 != NULL) {
                *(uint64_u *)(v35 + 16) = *(uint64_u *)(v36 + 16);
                *(uint128_u *)v35 = *(uint128_u *)v36;
            }
            v36 = v36 + 24;
            v35 = v35 + 24;
        }
        if (v26 != NULL) {
            sub_144d9c130(v26);
        }
        v37 = *(uint64_u *)local_58;
        a1->f0x50_64 = v33;
        v38 = (struct s_1413f6e60_32 *)(v33 + v29 * 24);
        a1->f0x58_64 = (uint64_t)v38;
        a1->f0x60_64 = v33 + v37 * 24;
    } else {
        if (v25 == NULL) {
            v39 = NULL;
        } else {
            v25->f0x0_8 = a4;
            v25->f0x1_8 = 0;
            v25->f0x2_16 = v8;
            v25->f0x6_16 = v10;
            v25->f0x4_16 = v2;
            v25->f0xa_16 = v21;
            v25->f0x8_16 = v11;
            v25->f0xc_16 = 0;
            v25->f0xe_16 = v1;
            v25->f0x10_32 = v3;
            v25->f0x14_32 = v4;
            v39 = (struct s_1413f6e60_32 *)a1->f0x58_64;
        }
        v38 = (void *)v39 + 24;
        a1->f0x58_64 = (uint64_t)v38;
        v33 = a1->f0x50_64;
    }
    return (uint32_t)(((uint64_t)v38 - v33) >> 3) * 0xaaaaaaab - 1;
}

int32_t sub_1413f7270(struct s_1413f7270_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v4, v6, v7, v9, v11, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v58, v62;
    bool v5, v14;
    uint32_t v8, v13;
    void *v10, *v55, *v56, *v57, *v59, *v60, *v61;
    uint8_t v12;
    struct s_1413f7270_0 *v20;
    struct s_1413f7270_34 *v31;
    struct s_1413f7270_33 *v45;
    uint64_t local_48;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return 0;
    }
    local_48 = (uint64_t)a2;
    v1 = sub_144fc21d0(a2, 0);
    v2 = a1->f0x0_64;
    v3 = v2 + 8;
    v4 = *(uint64_u *)v3;
    v5 = *(uint8_t *)(v4 + 25) != 0;
    if (__builtin_expect(!!(v5), 1)) {
        v6 = v2;
    } else {
        v7 = v4;
        v6 = v2;
        do {
            v8 = *(uint32_u *)(v7 + 28);
            v6 = v8 >= (uint32_t)v1 ? v7 : v6;
            v7 = *(uint64_u *)(v7 + ((uint32_t)(v8 < (uint32_t)v1) << 4));
        } while (*(uint8_t *)(v7 + 25) == 0);
    }
    if (__builtin_expect(!!(*(uint8_t *)(v6 + 25) == 0), 1)) {
        if (__builtin_expect(!!((((uint32_t)v1 >= *(uint32_u *)(v6 + 28)) & (v6 != v2)) != 0), 1)) {
            return (uint64_t)*(uint32_u *)(v6 + 32);
        }
    }
    v9 = a1->f0x10_64;
    v10 = (void *)a1->f0x18_64;
    if (v5) {
        v11 = v2;
        v12 = 1;
    } else {
        v11 = v2;
        for (;;) {
            v13 = *(uint32_u *)(v4 + 28);
            v14 = v13 < (uint32_t)v1;
            v11 = v13 >= (uint32_t)v1 ? v4 : v11;
            v15 = *(uint64_u *)(v4 + ((uint32_t)v14 << 4));
            if (__builtin_expect(!!(*(uint8_t *)(v15 + 25) == 0), 0)) {
                v4 = v15;
            } else {
                v12 = v14;
                break;
            }
        }
    }
    v16 = (uint64_t)v10 - v9;
    if (*(uint8_t *)(v11 + 25) != 0 || (uint32_t)v1 < *(uint32_u *)(v11 + 28)) {
        v9 = a1->f0x8_64;
        if (v9 == 0x666666666666666) {
            ((void (*)(FD_ANYARGS))sub_1422158b0)(  &v17);
            v18 = (uint32_t)v1;
            v19 = __clobbered_rdx;
            v20 = (struct s_1413f7270_0 *)__clobbered_rcx;
            goto L_b58;
        }
        v11 = sub_144f97130(40);
        *(uint32_u *)(v11 + 28) = v1;
        *(uint32_u *)(v11 + 32) = 0;
        *(uint64_u *)v11 = v2;
        *(uint64_u *)(v11 + 16) = v2;
        *(uint16_u *)(v11 + 24) = 0;
        a1->f0x8_64 = v9 + 1;
        *(uint64_u *)(v11 + 8) = v4;
        if (v4 == v2) {
            *(uint64_u *)v2 = v11;
            *(uint64_u *)v3 = v11;
            *(uint64_u *)(v2 + 16) = v11;
            v21 = v11;
        } else {
            if (v12 != 0) {
                *(uint64_u *)(v4 + 16) = v11;
                v22 = v2 + 16;
                if (v4 == *(uint64_u *)v22) {
                    *(uint64_u *)v22 = v11;
                }
            } else {
                *(uint64_u *)v4 = v11;
                if (v4 == *(uint64_u *)v2) {
                    *(uint64_u *)v2 = v11;
                }
            }
            v23 = v4 + 24;
            if (*(uint8_t *)v23 == 0) {
                v24 = v11;
                for (;;) {
                    v25 = v4 + 8;
                    v26 = *(uint64_u *)v25;
                    v27 = *(uint64_u *)v26;
                    if (v4 != v27) {
                        v28 = v27 + 24;
                        if (*(uint8_t *)v28 != 0) {
                            v29 = *(uint64_u *)v4;
                            if (__builtin_expect(!!(v24 == v29), 0)) {
                                v30 = v29 + 16;
                                v31 = *(ptr_u *)v30;
                                *(ptr_u *)v4 = v31;
                                if (v31->f0x19_8 == 0) {
                                    v31->f0x8_64 = v4;
                                    v26 = *(uint64_u *)v25;
                                }
                                v32 = v29 + 8;
                                *(uint64_u *)v32 = v26;
                                if (*(uint64_u *)v3 == v4) {
                                    v33 = v3;
                                } else {
                                    v34 = *(uint64_u *)v25;
                                    v35 = v34 + 16;
                                    v33 = *(uint64_u *)v35 != v4 ? v34 : v35;
                                }
                                *(uint64_u *)v33 = v29;
                                *(uint64_u *)v30 = v4;
                                *(uint64_u *)v25 = v29;
                                v26 = *(uint64_u *)v32;
                                v24 = v4;
                                v4 = v29;
                            }
                            *(uint8_t *)(v4 + 24) = 1;
                            *(uint8_t *)(v26 + 24) = 0;
                            v36 = v26 + 16;
                            v37 = *(uint64_u *)v36;
                            v38 = *(uint64_u *)v37;
                            *(uint64_u *)v36 = v38;
                            if (*(uint8_t *)(v38 + 25) == 0) {
                                *(uint64_u *)(v38 + 8) = v26;
                            }
                            v39 = v26 + 8;
                            v40 = *(uint64_u *)v39;
                            *(uint64_u *)(v37 + 8) = v40;
                            if (__builtin_expect(!!(*(uint64_u *)v3 == v26), 0)) {
                                v41 = v3;
                            } else {
                                v41 = ((uint32_t)(*(uint64_u *)v40 != v26) << 4) + v40;
                            }
                            *(uint64_u *)v41 = v37;
                            *(uint64_u *)v37 = v26;
                            *(uint64_u *)v39 = v37;
                        } else {
                            *(uint8_t *)v23 = 1;
                            *(uint8_t *)v28 = 1;
                            *(uint8_t *)(v26 + 24) = 0;
                            v24 = v26;
                        }
                    } else {
                        v42 = *(uint64_u *)(v26 + 16) + 24;
                        if (*(uint8_t *)v42 != 0) {
                            v43 = v4 + 16;
                            v44 = *(uint64_u *)v43;
                            if (__builtin_expect(!!(v24 != v44), 1)) {
                                v44 = v4;
                                v4 = v24;
                            } else {
                                v45 = *(ptr_u *)v44;
                                *(ptr_u *)v43 = v45;
                                if (v45->f0x19_8 == 0) {
                                    v45->f0x8_64 = v4;
                                    v26 = *(uint64_u *)v25;
                                }
                                v46 = v44 + 8;
                                *(uint64_u *)v46 = v26;
                                if (*(uint64_u *)v3 == v4) {
                                    v47 = v3;
                                } else {
                                    v47 = *(uint64_u *)v25;
                                    if (*(uint64_u *)v47 != v4) {
                                        v47 = v47 + 16;
                                    }
                                }
                                *(uint64_u *)v47 = v44;
                                *(uint64_u *)v44 = v4;
                                *(uint64_u *)v25 = v44;
                                v26 = *(uint64_u *)v46;
                                v27 = *(uint64_u *)v26;
                            }
                            *(uint8_t *)(v44 + 24) = 1;
                            *(uint8_t *)(v26 + 24) = 0;
                            v48 = v27 + 16;
                            v49 = *(uint64_u *)v48;
                            *(uint64_u *)v26 = v49;
                            if (*(uint8_t *)(v49 + 25) == 0) {
                                *(uint64_u *)(v49 + 8) = v26;
                            }
                            v50 = v26 + 8;
                            v51 = *(uint64_u *)v50;
                            *(uint64_u *)(v27 + 8) = v51;
                            if (*(uint64_u *)v3 != v26) {
                                v52 = v51 + 16;
                                v53 = *(uint64_u *)v52 != v26 ? v51 : v52;
                            } else {
                                v53 = v3;
                            }
                            *(uint64_u *)v48 = v26;
                            *(uint64_u *)v53 = v27;
                            *(uint64_u *)v50 = v27;
                            v24 = v4;
                        } else {
                            *(uint8_t *)v23 = 1;
                            *(uint8_t *)v42 = 1;
                            *(uint8_t *)(v26 + 24) = 0;
                            v24 = v26;
                        }
                    }
                    v4 = *(uint64_u *)(v24 + 8);
                    v23 = v4 + 24;
                    if (*(uint8_t *)v23 != 0) break;
                }
            }
            v21 = *(uint64_u *)v3;
        }
        *(uint8_t *)(v21 + 24) = 1;
        v10 = (void *)a1->f0x18_64;
        v9 = a1->f0x10_64;
        v4 = (uint64_t)v10 - v9;
    } else {
        v4 = v16;
    }
    *(uint32_u *)(v11 + 32) = v16;
    v17 = strlen(a2);
    v18 = v4 + v17 + 1;
    v19 = a1->f0x20_64 - v9;
    if (v18 > v19) {
        v20 = a1;
    L_b58:
        v54 = (v18 & 0xfffffffffffffffc) + 256;
        if (v19 < v54) {
            if ((int64_t)v54 < 0) {
                sub_14217bc60();
                __trap("bp");
            }
            v55 = (void *)sub_144f97130(v54);
            v56 = v55;
            v57 = (void *)v9;
            while (v57 != v10) {
                if (v56 != NULL) {
                    *(uint8_t *)v56 = *(uint8_t *)v57;
                }
                v56 = v56 + 1;
                v57 = v57 + 1;
            }
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            a1->f0x10_64 = (uint64_t)v55;
            a1->f0x18_64 = v4 + (uint64_t)v55;
            a1->f0x20_64 = v54 + (uint64_t)v55;
            v20 = a1;
        }
    } else {
        v20 = a1;
    }
    v58 = v17 + 1;
    if (v17 == -1) {
        return v16;
    }
    v59 = (void *)v20 + 16;
    v60 = NULL;
    do {
        v61 = (void *)v20->f0x18_64;
        if ((uint64_t)v61 == v20->f0x20_64) {
            sub_142475ff0(v59, v61, *(uint8_t *)(a2 + (uint64_t)v60));
            v20 = a1;
        } else {
            if (v61 == NULL) {
                v62 = 0;
            } else {
                *(uint8_t *)v61 = *(uint8_t *)(a2 + (uint64_t)v60);
                v62 = v20->f0x18_64;
            }
            v20->f0x18_64 = v62 + 1;
        }
        v60 = v60 + 1;
    } while (v58 != (uint64_t)v60);
    return v16;
}

void sub_1413f7700(struct s_1413f7700_0 *a1, void *a2, uint8_t a3, void *a4, uint32_t a5, uint32_t a6)
{
    struct s_1413f7700_32 *v1;
    void *v2, *v6, *v8, *v11, *v13, *v17, *v19, *v21, *v22, *v25, *v28, *v30, *v34, *v37;
    uint64_t v3, v10, v12, v16, v18, v23, v26, v27, v32, v35, v36;
    uint32_t v4, v5, v14, v20, v29, v38;
    bool v7;
    uint8_t v9, v15, v24, v31, v33;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint8_t local_188[328];

    local_1a0 = (uint64_t)a4;
    v1 = (struct s_1413f7700_32 *)a1->f0x38_64;
    v2 = (void *)a1->f0x40_64;
    if (v1 == v2) {
        return;
    }
    v3 = a1->f0x10_64;
    v4 = a6;
    v5 = a5;
    v6 = (void *)a1->f0x50_64;
    v7 = a2 == NULL;
    local_198 = v3;
    if (__builtin_expect(!!(((v3 == 0) | v7) != 0), 0)) {
        v8 = v6 + 20;
        if (a3 == 0) {
            for (;;) {
                v9 = v1->f0x4_8;
                if (v9 == 0) goto continue_b31;
                v10 = (uint64_t)((uint32_t)v9 << 3) * 3;
                v11 = v8 + (uint64_t)v1->f0x6_16 * 24;
                v12 = 0;
                do {
                    v13 = v11 + v12;
                    v14 = *(uint32_u *)(v13 - 4);
                    if (v14 == v5 || v14 == v4 || *(uint32_u *)v13 == v5) goto break_b33;
                    v12 = v12 + 24;
                } while (v10 != v12);
            continue_b31:
                v1 = (void *)v1 + 24;
                if (v1 == v2) {
                    return;
                }
            }
        } else {
            for (;;) {
                if ((v1->f0x0_8 & 0xf) != 0) goto continue_b16;
                v15 = v1->f0x4_8;
                if (v15 == 0) goto continue_b16;
                v16 = (uint64_t)((uint32_t)v15 << 3) * 3;
                v17 = v8 + (uint64_t)v1->f0x6_16 * 24;
                v18 = 0;
                for (;;) {
                    v19 = v17 + v18;
                    v20 = *(uint32_u *)(v19 - 4);
                    if (v20 == v5 || v20 == v4 || *(uint32_u *)v19 == v5) goto break_b33;
                    v18 = v18 + 24;
                    if (v16 == v18) break;
                }
            continue_b16:
                v1 = (void *)v1 + 24;
                if (v1 == v2) {
                    return;
                }
            }
        }
    break_b33:
        v21 = (void *)(local_198 + v1->f0x8_16);
    } else {
        local_190 = (uint64_t)v2;
        if (a3 == 0) {
            v22 = v6 + 20;
            for (;;) {
                v21 = (void *)(v1->f0x8_16 + local_198);
                v23 = v1->f0x6_16;
                if ((uint32_t)strcmp(a2, v21) == 0) goto continue_b44;
                v24 = v1->f0x4_8;
                if (v24 == 0) goto continue_b44;
                v25 = v22 + v23 * 24;
                v26 = (uint64_t)((uint32_t)v24 << 3) * 3;
                v27 = 0;
                do {
                    v28 = v25 + v27;
                    v29 = *(uint32_u *)(v28 - 4);
                    if (v29 == v5 || v29 == v4 || *(uint32_u *)v28 == v5) goto break_b34;
                    v27 = v27 + 24;
                } while (v26 != v27);
            continue_b44:
                v1 = (void *)v1 + 24;
                if ((uint64_t)v1 == local_190) {
                    return;
                }
            }
        } else {
            v30 = v6 + 20;
            for (;;) {
                v21 = (void *)(v1->f0x8_16 + local_198);
                v31 = v1->f0x0_8;
                v32 = v1->f0x6_16;
                if ((uint32_t)strcmp(a2, v21) == 0 || (v31 & 0xf) != 0) goto continue_b12;
                v33 = v1->f0x4_8;
                if (v33 == 0) goto continue_b12;
                v34 = v30 + v32 * 24;
                v35 = (uint64_t)((uint32_t)v33 << 3) * 3;
                v36 = 0;
                do {
                    v37 = v34 + v36;
                    v38 = *(uint32_u *)(v37 - 4);
                    if (v38 == v5 || v38 == v4 || *(uint32_u *)v37 == v5) goto break_b34;
                    v36 = v36 + 24;
                } while (v35 != v36);
            continue_b12:
                v1 = (void *)v1 + 24;
                if ((uint64_t)v1 == local_190) {
                    return;
                }
            }
        }
    }
break_b34:
    sub_142476100(local_188, __noarg, local_1a0, v7 ? (uint64_t)"nullptr" : (uint64_t)a2, v21 == NULL ? (uint64_t)"nullptr" : (uint64_t)v21);
    return;
}

void sub_1413f7960(struct s_1413f7960_0 *a1, uint8_t a2, uint32_t a3, uint32_t a4, uint8_t a5, uint16_t a6, uint64_t a7, uint32_t a8, uint64_t a9, uint32_t a10, uint8_t a11, uint8_t a12, uint8_t a13, uint8_t a14)
{
    uint32_t v1, v10, v19, v22;
    uint8_t v2, v3, v5, v6, v7, v16, v25, v51, v52, v53;
    uint16_t v4;
    void *v8, *v9, *v30, *v54, *v61, *v62, *v63, *v64;
    int64_t v11, v12, v13, v26, v33, v56, v57, v58, v59, v60, v65;
    struct s_1413f7960_32 *v14, *v15, *v17, *v18, *v20, *v21, *v24, *v27, *v28, *v29, *v31, *v32, *v34,
        *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49;
    bool v23;
    struct s_1413f7960_33 *v50;
    int64_t v55;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;

    v1 = a10;
    v2 = a12;
    v3 = a5;
    v4 = a6;
    v5 = a11;
    v6 = a13;
    v7 = a14;
    v8 = (void *)a7;
    v9 = (void *)a9;
    v10 = a8;
    local_64 = a4;
    local_6c = a3;
    v11 = sub_142476960(a2);
    v12 = sub_1413f7270(a1, v8);
    local_68 = v12;
    v13 = sub_1413f7270(a1, v9);
    v14 = (struct s_1413f7960_32 *)a1->f0x28_64;
    v15 = (struct s_1413f7960_32 *)v14->f0x8_64;
    v16 = v15->f0x19_8;
    if (v16 != 0) {
        v17 = v14;
    } else {
        v18 = v15;
        v17 = v14;
        do {
            v19 = v18->f0x1c_32;
            v17 = v19 >= v10 ? v18 : v17;
            v18 = *(ptr_u *)((void *)v18 + ((uint32_t)(v19 < v10) << 4));
        } while (v18->f0x19_8 == 0);
    }
    if (__builtin_expect(!!(v17->f0x19_8 != 0 || ((v17->f0x1c_32 <= v10) & (v17 != v14)) == 0), 1)) {
        if (__builtin_expect(!!(v16 == 0), 1)) {
            v20 = v15;
            v21 = v14;
            for (;;) {
                v22 = v20->f0x1c_32;
                v23 = v22 < v10;
                v21 = v22 >= v10 ? v20 : v21;
                v24 = *(ptr_u *)((void *)v20 + ((uint32_t)v23 << 4));
                if (v24->f0x19_8 != 0) {
                    v25 = v23;
                    break;
                }
                v20 = v24;
            }
        } else {
            v21 = v14;
            v20 = v15;
            v25 = 1;
        }
        if (__builtin_expect(!!(v21->f0x19_8 != 0 || v21->f0x1c_32 > v10), 1)) {
            v26 = a1->f0x30_64;
            local_78 = (uint64_t)v20;
            local_70 = v13;
            if (v26 == 0x7ffffffffffffff) {
                sub_1422158b0();
                __trap("bp");
            }
            v27 = (struct s_1413f7960_32 *)sub_144f97130(32);
            v27->f0x1c_32 = v10;
            v27->f0x0_64 = (uint64_t)v14;
            v27->f0x10_64 = (uint64_t)v14;
            v27->f0x18_16 = 0;
            a1->f0x30_64 = v26 + 1;
            v27->f0x8_64 = (uint64_t)v20;
            if (__builtin_expect(!!(v20 != v14), 0)) {
                if (__builtin_expect(!!(v25 == 0), 1)) {
                    v20->f0x0_64 = (uint64_t)v27;
                    if ((uint64_t)v20 == v14->f0x0_64) {
                        v28 = v14;
                        v28->f0x0_64 = (uint64_t)v27;
                    }
                } else {
                    v20->f0x10_64 = (uint64_t)v27;
                    if ((uint64_t)v20 == v14->f0x10_64) {
                        v29 = (void *)v14 + 16;
                        v29->f0x0_64 = (uint64_t)v27;
                    }
                }
                if (v20->f0x18_8 != 0) {
                    v15->f0x18_8 = 1;
                } else {
                    v30 = (void *)v20 + 24;
                    do {
                        v31 = (struct s_1413f7960_32 *)v20->f0x8_64;
                        v32 = (struct s_1413f7960_32 *)v31->f0x0_64;
                        if (v20 == v32) {
                            v33 = v31->f0x10_64 + 24;
                            if (__builtin_expect(!!(*(uint8_t *)v33 != 0), 0)) {
                                v34 = (struct s_1413f7960_32 *)v20->f0x10_64;
                                if (v27 == v34) {
                                    v35 = (struct s_1413f7960_32 *)v34->f0x0_64;
                                    v20->f0x10_64 = (uint64_t)v35;
                                    if (__builtin_expect(!!(v35->f0x19_8 == 0), 0)) {
                                        v35->f0x8_64 = (uint64_t)v20;
                                        v31 = (struct s_1413f7960_32 *)v20->f0x8_64;
                                    }
                                    v34->f0x8_64 = (uint64_t)v31;
                                    if (v14->f0x8_64 == (uint64_t)v20) {
                                        v36 = (void *)v14 + 8;
                                    } else {
                                        v37 = (struct s_1413f7960_32 *)v20->f0x8_64;
                                        v36 = (void *)v37 + ((uint32_t)(v37->f0x0_64 != (uint64_t)v20) << 4);
                                    }
                                    v36->f0x0_64 = (uint64_t)v34;
                                    v34->f0x0_64 = (uint64_t)v20;
                                    v20->f0x8_64 = (uint64_t)v34;
                                    v31 = (struct s_1413f7960_32 *)v34->f0x8_64;
                                    v32 = (struct s_1413f7960_32 *)v31->f0x0_64;
                                    v27 = v20;
                                    v20 = v34;
                                }
                                v20->f0x18_8 = 1;
                                v31->f0x18_8 = 0;
                                v38 = (struct s_1413f7960_32 *)v32->f0x10_64;
                                v31->f0x0_64 = (uint64_t)v38;
                                if (v38->f0x19_8 == 0) {
                                    v38->f0x8_64 = (uint64_t)v31;
                                }
                                v39 = (struct s_1413f7960_32 *)v31->f0x8_64;
                                v32->f0x8_64 = (uint64_t)v39;
                                if (v14->f0x8_64 == (uint64_t)v31) {
                                    v40 = (void *)v14 + 8;
                                } else {
                                    v40 = v39->f0x10_64 != (uint64_t)v31 ? v39 : (void *)v39 + 16;
                                }
                                v32->f0x10_64 = (uint64_t)v31;
                                v40->f0x0_64 = (uint64_t)v32;
                                v31->f0x8_64 = (uint64_t)v32;
                                goto continue_b59;
                            }
                            *(uint8_t *)v30 = 1;
                            *(uint8_t *)v33 = 1;
                        } else {
                            if (v32->f0x18_8 != 0) {
                                v41 = (struct s_1413f7960_32 *)v20->f0x0_64;
                                if (v27 == v41) {
                                    v42 = (struct s_1413f7960_32 *)v41->f0x10_64;
                                    v20->f0x0_64 = (uint64_t)v42;
                                    if (v42->f0x19_8 == 0) {
                                        v31 = (struct s_1413f7960_32 *)v20->f0x8_64;
                                        v42->f0x8_64 = (uint64_t)v20;
                                    }
                                    v41->f0x8_64 = (uint64_t)v31;
                                    if (v14->f0x8_64 == (uint64_t)v20) {
                                        v43 = (void *)v14 + 8;
                                    } else {
                                        v44 = (struct s_1413f7960_32 *)v20->f0x8_64;
                                        v43 = v44->f0x10_64 != (uint64_t)v20 ? v44 : (void *)v44 + 16;
                                    }
                                    v43->f0x0_64 = (uint64_t)v41;
                                    v41->f0x10_64 = (uint64_t)v20;
                                    v20->f0x8_64 = (uint64_t)v41;
                                    v31 = (struct s_1413f7960_32 *)v41->f0x8_64;
                                    v27 = v20;
                                    v20 = v41;
                                }
                                v20->f0x18_8 = 1;
                                v31->f0x18_8 = 0;
                                v45 = (struct s_1413f7960_32 *)v31->f0x10_64;
                                v46 = (struct s_1413f7960_32 *)v45->f0x0_64;
                                v31->f0x10_64 = (uint64_t)v46;
                                if (v46->f0x19_8 == 0) {
                                    v46->f0x8_64 = (uint64_t)v31;
                                }
                                v47 = (struct s_1413f7960_32 *)v31->f0x8_64;
                                v45->f0x8_64 = (uint64_t)v47;
                                if (v14->f0x8_64 == (uint64_t)v31) {
                                    v48 = (void *)v14 + 8;
                                } else {
                                    v48 = (void *)v47 + ((uint32_t)(v47->f0x0_64 != (uint64_t)v31) << 4);
                                }
                                v45->f0x0_64 = (uint64_t)v31;
                                v48->f0x0_64 = (uint64_t)v45;
                                v31->f0x8_64 = (uint64_t)v45;
                                goto continue_b59;
                            }
                            *(uint8_t *)v30 = 1;
                            v32->f0x18_8 = 1;
                        }
                        v31->f0x18_8 = 0;
                        v27 = v31;
                    continue_b59:
                        v20 = (struct s_1413f7960_32 *)v27->f0x8_64;
                        v30 = (void *)v20 + 24;
                    } while (v20->f0x18_8 == 0);
                    v49 = (struct s_1413f7960_32 *)v14->f0x8_64;
                    v49->f0x18_8 = 1;
                }
            } else {
                v14->f0x0_64 = (uint64_t)v27;
                v14->f0x8_64 = (uint64_t)v27;
                v14->f0x10_64 = (uint64_t)v27;
                v27->f0x18_8 = 1;
            }
        }
    }
    v50 = (struct s_1413f7960_33 *)a1->f0x40_64;
    v51 = ((uint8_t)(a3 >> 4) & 0x20) | (v6 & 0xf);
    v52 = ((uint8_t)(a3 >> 1) & 0x80) | ((v7 << 6) | (((uint8_t)v11 << 4) | (a2 & 0xf)));
    v53 = (v2 << 6) | (v5 & 0x3f);
    if (__builtin_expect(!!((uint64_t)v50 == a1->f0x48_64), 0)) {
        v54 = (void *)a1->f0x38_64;
        local_70 = v13;
        v55 = (uint64_t)v50 - (uint64_t)v54;
        local_78 = (uint64_t)v54;
        v56 = (v55 >> 3) * -6148914691236517205;
        v57 = v56 + 1;
        v58 = v56 >> 1;
        v59 = v58 + v56;
        v60 = v56 > 0xaaaaaaaaaaaaaaa - v58 ? 0xaaaaaaaaaaaaaaa : (v59 <= v57 ? v57 : v59);
        v61 = (void *)sub_144f97130((v60 << 3) + (v60 << 4));
        if (__builtin_expect(!!(v61 != NULL), 0)) {
            v62 = v61 + v55;
            *(uint8_t *)v62 = v52;
            *(uint8_t *)(v62 + 1) = v51;
            *(uint8_t *)(v62 + 2) = a3;
            *(uint8_t *)(v62 + 3) = 0;
            *(uint8_t *)(v62 + 4) = v3;
            *(uint8_t *)(v62 + 5) = v53;
            *(uint16_u *)(v62 + 6) = a4;
            *(uint16_u *)(v62 + 8) = v12;
            *(uint16_u *)(v62 + 10) = v13;
            *(uint16_u *)(v62 + 12) = v4;
            *(uint16_u *)(v62 + 14) = 0;
            *(uint32_u *)(v62 + 16) = v10;
            *(uint32_u *)(v62 + 20) = v1;
        }
        v63 = v61;
        v64 = v54;
        while (v64 != v50) {
            if (v63 != NULL) {
                *(uint64_u *)(v63 + 16) = *(uint64_u *)(v64 + 16);
                *(uint128_u *)v63 = *(uint128_u *)v64;
            }
            v64 = v64 + 24;
            v63 = v63 + 24;
        }
        if (__builtin_expect(!!(v54 != NULL), 0)) {
            sub_144d9c130(v54);
        }
        a1->f0x38_64 = (uint64_t)v61;
        a1->f0x48_64 = (uint64_t)v61 + v60 * 24;
        a1->f0x40_64 = (uint64_t)v61 + v57 * 24;
    } else {
        if (v50 == NULL) {
            v65 = 0;
        } else {
            v50->f0x0_8 = v52;
            v50->f0x1_8 = v51;
            v50->f0x2_8 = a3;
            v50->f0x3_8 = 0;
            v50->f0x4_8 = v3;
            v50->f0x5_8 = v53;
            v50->f0x8_16 = v12;
            v50->f0x6_16 = a4;
            v50->f0xa_16 = v13;
            v50->f0xc_16 = v4;
            v50->f0xe_16 = 0;
            v50->f0x10_32 = v10;
            v50->f0x14_32 = v1;
            v65 = a1->f0x40_64;
        }
        a1->f0x40_64 = v65 + 24;
    }
    return;
}
