#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141819250.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/text/text_1403df830.h"
#include "americas/src/sub_story/game/physics/physics_14086f090.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bc610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145232960.h"

int32_t sub_141819250(struct s_141819290_0 *a1)
{
    uint64_t v1;

    sub_140004b40(&g_1475b30f8);
    v1 = sub_141819290(a1);
    sub_144d9dab0(&g_1475b30f8);
    return v1;
}

int32_t sub_141819290(struct s_141819290_0 *a1)
{
    uint64_t v1, v3, v4, v7, v8, v10, v13, v18, v19, v21, v22, v24, v25, v27, v30, v31, v32;
    uint32_t v2, v5, v6, v15, v23, v28, v29;
    void *v9, *v12, *v17, *v26;
    uint8_t v11, v14;
    bool v16;
    uint16_t v20;
    v256_t v33;
    struct s_141819290_32 *v34;

    v1 = sub_145232960(a1, 68);
    v2 = *(uint32_u *)&g_1475a7ed0;
    v3 = ((v1 >> 33) ^ v1) * 0xff51afd7ed558ccd;
    v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v5 = (uint32_t)(v4 >> 33) ^ (uint32_t)v4;
    if (__builtin_expect(!!(v1 != 0 && v2 != 0), 1)) {
        v6 = v2 - 1;
        v7 = *(uint64_u *)&g_1475a7ed8;
        v8 = v6 & v5;
        v9 = (void *)(v7 + (v8 << 4));
        v10 = *(uint64_u *)v9;
        v11 = v10 != 0;
        if (__builtin_expect(!!(v10 != 0 && v10 != v1), 1)) {
            v12 = (void *)(v7 + 16);
            do {
                v8 = (uint32_t)(((v8 << 4) + (uint64_t)v12 - v7) >> 4) & v6;
                v9 = (void *)(v7 + (v8 << 4));
                v13 = *(uint64_u *)v9;
                v14 = v13 != 0;
                v11 = v14;
            } while ((v14 & (v13 != v1)) != 0);
        }
        if (v11 != 0) {
            v15 = ((uint64_t)v9 - v7) >> 4;
            for (;;) {
                v16 = v2 == v15;
                if (v16) break;
                v17 = (void *)(v7 + ((uint64_t)v15 << 4));
                if (*(uint64_u *)v17 == 0) goto continue_141819502;
                if (v16) break;
                v18 = *(uint16_u *)(v17 + 8);
                v19 = (v18 << 1) + (uint64_t)g_1475a8ee0;
                *(uint16_u *)v19 = *(uint16_u *)v19 + 1;
                return v18;
            continue_141819502:
                v15 = v15 + 1;
            }
        }
    }
    v20 = *(uint16_u *)&g_1475a96e0;
    v21 = (uint64_t)v20 << 1;
    *(uint16_u *)&g_1475a96e0 = *(uint16_u *)(g_1475a92e0 + v21);
    v22 = v2;
    for (;;) {
        if ((uint32_t)v22 == 0) goto continue_b27;
        v23 = v22 - 1;
        v24 = *(uint64_u *)&g_1475a7ed8;
        v25 = v23 & v5;
        v26 = (void *)(v24 + (v25 << 4));
        v27 = *(uint64_u *)v26;
        if (v27 != v1) {
            while (v27 != 0) {
                v25 = (uint32_t)(((uint64_t)v26 - v24 + 16) >> 4) & v23;
                v26 = (void *)(v24 + (v25 << 4));
                v27 = *(uint64_u *)v26;
                if (v27 == v1) goto L_b30;
            }
            v28 = *(uint32_u *)&g_1475a7ed4;
            if (v28 == (uint32_t)v22 * 75 / 100) goto continue_b27;
            *(uint64_u *)v26 = v1;
            *(uint32_u *)&g_1475a7ed4 = v28 + 1;
            v29 = ((uint64_t)v26 - v24) >> 4;
            for (;;) {
                if ((uint32_t)v22 == v29) goto break_b26;
                v30 = v29;
                if (*(uint64_u *)(v24 + (v30 << 4)) != 0) {
                    v22 = v30;
                    goto break_b26;
                }
                v29 = v29 + 1;
            }
        }
        for (;;) {
        L_b30:
            if ((uint32_t)v22 == (uint32_t)v25) break;
            v31 = (uint32_t)v25;
            if (__builtin_expect(!!(*(uint64_u *)(v24 + (v31 << 4)) != 0), 1)) {
                v22 = v31;
                goto break_b26;
            }
            v25 = (uint32_t)v25 + 1;
        }
        break;
    continue_b27:
        sub_141819780((uint32_t)v22 << 1);
        v22 = *(uint32_u *)&g_1475a7ed0;
    }
break_b26:
    *(uint16_u *)(v24 + ((uint64_t)(uint32_t)v22 << 4) + 8) = v20;
    *(uint16_u *)(g_1475a8ee0 + v21) = 1;
    v32 = ((uint32_t)v20 << 6) + ((uint64_t)v20 << 2);
    *(uint32_u *)(g_1475a9722 + v32) = a1->f0x40_32;
    v33 = *(v256_u *)a1;
    *(v256_u *)(g_1475a9702 + v32) = *(v256_u *)((void *)a1 + 32);
    *(v256_u *)(g_1475a96e2 + v32) = v33;
    v34 = (struct s_141819290_32 *)sub_141819520(a1);
    *(ptr_u *)(g_1475a7ee0 + ((uint64_t)v20 << 3)) = v34;
    v34->f0x8_64 = v1;
    return (uint64_t)v20;
}

uint64_t sub_141819520(struct s_141819530_0 *a1)
{
    return sub_141819530(a1);
}

struct class_1461eced8 *sub_141819530(struct s_141819530_0 *a1)
{
    struct class_1461eced8 *v1;

    v1 = (struct class_1461eced8 *)sub_144f97130(344);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1461eced8;
    }
    v1->f0x10_32 = a1->f0x0_8;
    v1->f0x14_32 = a1->f0x1_8;
    v1->f0x18_32 = a1->f0x4_8;
    v1->f0x1c_32 = 0;
    *(uint128_u *)((void *)v1 + 32) = v_zext8to32x4(a1->f0x5_32);
    v1->f0x30_64 = v_zext8to32x4((uint32_t)a1->f0x9_16);
    v1->f0x38_32 = 4;
    v1->f0x3c_8 = a1->f0xb_8;
    v1->f0x40_32 = a1->f0xc_8;
    v1->f0x44_32 = 0;
    *(uint128_u *)((void *)v1 + 72) = v_zext8to32x4(a1->f0xd_32);
    v1->f0x58_64 = v_zext8to32x4((uint32_t)a1->f0x11_16);
    v1->f0x60_32 = 4;
    v1->f0x64_8 = a1->f0x13_8;
    v1->f0x68_32 = a1->f0x14_8;
    v1->f0x6c_32 = 0;
    *(uint128_u *)((void *)v1 + 112) = v_zext8to32x4(a1->f0x15_32);
    v1->f0x80_64 = v_zext8to32x4((uint32_t)a1->f0x19_16);
    v1->f0x88_32 = 4;
    v1->f0x8c_8 = a1->f0x1b_8;
    v1->f0x90_32 = a1->f0x1c_8;
    v1->f0x94_32 = 0;
    *(uint128_u *)((void *)v1 + 152) = v_zext8to32x4(a1->f0x1d_32);
    v1->f0xa8_64 = v_zext8to32x4((uint32_t)a1->f0x21_16);
    v1->f0xb0_32 = 4;
    v1->f0xb4_8 = a1->f0x23_8;
    v1->f0xb8_32 = a1->f0x24_8;
    v1->f0xbc_32 = 0;
    *(uint128_u *)((void *)v1 + 192) = v_zext8to32x4(a1->f0x25_32);
    v1->f0xd0_64 = v_zext8to32x4((uint32_t)a1->f0x29_16);
    v1->f0xd8_32 = 4;
    v1->f0xdc_8 = a1->f0x2b_8;
    v1->f0xe0_32 = a1->f0x2c_8;
    v1->f0xe4_32 = 0;
    *(uint128_u *)((void *)v1 + 232) = v_zext8to32x4(a1->f0x2d_32);
    v1->f0xf8_64 = v_zext8to32x4((uint32_t)a1->f0x31_16);
    v1->f0x100_32 = 4;
    v1->f0x104_8 = a1->f0x33_8;
    v1->f0x108_32 = a1->f0x34_8;
    v1->f0x10c_32 = 0;
    *(uint128_u *)((void *)v1 + 272) = v_zext8to32x4(a1->f0x35_32);
    v1->f0x120_64 = v_zext8to32x4((uint32_t)a1->f0x39_16);
    v1->f0x128_32 = 4;
    v1->f0x12c_8 = a1->f0x3b_8;
    v1->f0x130_32 = a1->f0x3c_8;
    v1->f0x134_32 = 0;
    *(uint128_u *)((void *)v1 + 312) = v_zext8to32x4(a1->f0x3d_32);
    v1->f0x148_64 = v_zext8to32x4((uint32_t)a1->f0x41_16);
    v1->f0x150_32 = 4;
    v1->f0x154_8 = a1->f0x43_8;
    return v1;
}

void sub_141819780(uint32_t a1)
{
    struct s_141819780_32 *v1, *v21;
    uint32_t v2, v3, v18;
    uint64_t v4, v6, v11, v20, v22, v23, v24, v25;
    uint128_t v5, v9, v15, v17;
    v256_t v7, v8, v10, v13, v14, v16;
    void *v12, *v19;
    struct s_141819780_33 *v26;

    v1 = *(ptr_u *)&g_1475a7ed8;
    v2 = *(uint32_u *)&g_1475a7ed0;
    v3 = a1 > 32 ? a1 : 32;
    v4 = sub_144d9c140(8, (uint64_t)v3 << 4);
    v5 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    *(uint64_u *)&g_1475a7ed8 = v4;
    *(uint32_u *)&g_1475a7ed0 = v3;
    v6 = ((uint64_t)v3 + 3) & 0xfffffffffffffffc;
    v7 = zext256_64((uint64_t)v3 - 1);
    v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
    v9 = trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000);
    v10 = xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v11 = 0;
    v12 = (void *)(v4 + 48);
    do {
        v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v9) & 1) != 0) {
            *(uint64_u *)(v12 - 48) = 0;
        }
        v14 = or256(v13, v256(0x3, 0x2, 0x1, 0x0));
        v15 = v_sgt64x2(trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000), v9);
        if (((uint8_t)((v_shuffle32x4(v15, v15, 2, 2, 2, 2) ^ v5) >> 32) & 1) != 0) {
            *(uint64_u *)(v12 - 32) = 0;
        }
        v16 = v_sgt64x4(xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v17 = extract64_256(v16, 128);
        if (((uint8_t)((v_shuffle64x2(v17, v17, 0, 0) ^ v5) >> 64) & 1) != 0) {
            *(uint64_u *)(v12 - 16) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v16, 128), extract128_256(v16, 128), 2, 2, 2, 2) ^ v5) >> 96) & 1) != 0) {
            *(uint64_u *)v12 = 0;
        }
        v11 = v11 + 4;
        v12 = v12 + 64;
    } while (v6 != v11);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v18 = v3 - 1;
    v19 = (void *)(v4 + 16);
    v20 = ((uint64_t)v2 << 4) + (uint64_t)v1;
    v21 = v1;
    do {
        v22 = v21->f0x0_64;
        if (v22 == 0) goto continue_141819943;
        v23 = ((v22 >> 33) ^ v22) * 0xff51afd7ed558ccd;
        v24 = ((v23 >> 33) ^ v23) * 0xc4ceb9fe1a85ec53;
        v25 = v18 & ((uint32_t)(v24 >> 33) ^ (uint32_t)v24);
        v26 = (struct s_141819780_33 *)(v4 + (v25 << 4));
        if (v26->f0x0_64 != 0) {
            for (;;) {
                v25 = (uint32_t)(((v25 << 4) + (uint64_t)v19 - v4) >> 4) & v18;
                v26 = (struct s_141819780_33 *)(v4 + (v25 << 4));
                if (v26->f0x0_64 == 0) break;
            }
        }
        v26->f0x0_64 = v22;
        v26->f0x8_16 = v21->f0x8_16;
        v21->f0x0_64 = 0;
    continue_141819943:
        v21 = (void *)v21 + 16;
    } while ((uint64_t)v21 != v20);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
