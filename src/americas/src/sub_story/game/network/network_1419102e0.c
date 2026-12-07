#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419102e0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407c7600.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_1419102e0(uint64_t a1, uint64_t a2, uint8_t a3)
{
    uint32_t v1, v2, v16, v17, v18, v24, v25, v26, v27, v28, v29, v31;
    uint64_t v3, v4, v5, v6, v7, v9, v10, v14, v15, v19, v20, v22, v23, v30;
    void *v8, *v21;
    uint8_t v11, v12;
    struct s_1419102e0_32 *v13;

    sub_1400fd6e0(&g_14ab54e58);
    v1 = *(uint32_u *)&g_14ab54e80;
    if (v1 != 0) {
        if (a1 != 0) {
            v2 = v1 - 1;
            v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
            v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
            v5 = *(uint64_u *)&g_14ab54e88;
            v6 = ((uint32_t)(v4 >> 33) ^ (uint32_t)v4) & v2;
            v7 = *(uint64_u *)(v5 + (v6 << 4));
            if (((v7 == a1) | (v7 == 0)) == 0) {
                v8 = (void *)(v5 + 16);
                for (;;) {
                    v6 = (uint32_t)(((v6 << 4) + (uint64_t)v8 - v5) >> 4) & v2;
                    v9 = v6 << 4;
                    v10 = *(uint64_u *)(v5 + v9);
                    v11 = v10 != 0;
                    if ((v11 & (v10 != a1)) == 0) {
                        v12 = v11;
                        break;
                    }
                }
            } else {
                v12 = v7 != 0;
            }
            if (v12 != 0) {
                v13 = *(ptr_u *)(v5 + (v6 << 4) + 8);
                if (v13 != NULL) {
                    sub_140522430(&g_14ab54e58);
                    return (uint64_t)v13;
                }
            }
        }
    }
    v13 = (struct s_1419102e0_32 *)sub_144f97130(96);
    if (v13 == NULL) {
        sub_140522430(&g_14ab54e58);
        return (uint64_t)v13;
    }
    *(uint64_u *)v13 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)v13 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)v13 + 16) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)v13 + 24) = 0xff7fffffff7fffff;
    v13->f0x30_64 = 0;
    *(uint128_t *)((void *)v13 + 32) = 0;
    v13->f0x40_64 = 127;
    v13->f0x38_64 = 0xffffffff00000000;
    v13->f0x48_32 = 0;
    v13->f0x54_32 = 1000;
    v13->f0x58_8 = (v13->f0x58_8 & 0x80) | 3;
    sub_1419105a0(v13, a2, a3);
    v14 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v15 = ((v14 >> 33) ^ v14) * 0xc4ceb9fe1a85ec53;
    v16 = (uint32_t)(v15 >> 33) ^ (uint32_t)v15;
    for (;;) {
        v17 = *(uint32_u *)&g_14ab54e80;
        if (v17 == 0) goto continue_b21;
        v18 = v17 - 1;
        v19 = *(uint64_u *)&g_14ab54e88;
        v20 = v18 & v16;
        v21 = (void *)(v19 + (v20 << 4));
        v22 = *(uint64_u *)v21;
        if (__builtin_expect(!!(v22 != a1), 0)) {
            while (v22 != 0) {
                v20 = (uint32_t)(((uint64_t)v21 - v19 + 16) >> 4) & v18;
                v21 = (void *)(v19 + (v20 << 4));
                v22 = *(uint64_u *)v21;
                if (v22 == a1) goto L_b24;
            }
            if (*(uint32_u *)&g_14ab54e84 == v17 * 75 / 100) goto continue_b21;
            *(uint64_u *)v21 = a1;
            *(uint32_u *)&g_14ab54e84 = *(uint32_u *)&g_14ab54e84 + 1;
            v23 = *(uint64_u *)&g_14ab54e88;
            v24 = (uint32_t)(((uint64_t)v21 - v23) >> 4);
            v25 = *(uint32_u *)&g_14ab54e80;
            if (__builtin_expect(!!(v25 == v24), 0)) {
                v26 = v24;
                *(ptr_u *)(v23 + ((uint64_t)v26 << 4) + 8) = v13;
                sub_140522430(&g_14ab54e58);
                return (uint64_t)v13;
            }
            v27 = v24;
            do {
                if (*(uint64_u *)(v23 + ((uint64_t)v27 << 4)) != 0) {
                    *(ptr_u *)(v23 + ((uint64_t)v27 << 4) + 8) = v13;
                    sub_140522430(&g_14ab54e58);
                    return (uint64_t)v13;
                }
                v28 = v27 + 1;
                v27 = v28;
            } while (v25 != v27);
            v29 = v25;
            *(ptr_u *)(v23 + ((uint64_t)v29 << 4) + 8) = v13;
            sub_140522430(&g_14ab54e58);
            return (uint64_t)v13;
        }
        for (;;) {
        L_b24:
            if (v17 == (uint32_t)v20) break;
            v30 = (uint32_t)v20;
            if (*(uint64_u *)(v19 + (v30 << 4)) == 0) goto continue_141910566;
            *(ptr_u *)(v19 + ((uint64_t)(uint32_t)v30 << 4) + 8) = v13;
            sub_140522430(&g_14ab54e58);
            return (uint64_t)v13;
        continue_141910566:
            v20 = (uint32_t)v20 + 1;
        }
        v31 = v17;
        *(ptr_u *)(v19 + ((uint64_t)v31 << 4) + 8) = v13;
        sub_140522430(&g_14ab54e58);
        return (uint64_t)v13;
    continue_b21:
        sub_1419105c0(v17 << 1);
    }
}

void sub_1419105a0(struct s_1419105a0_0 *a1, uint64_t a2, uint8_t a3)
{
    a1->f0x20_64 = a2;
    a1->f0x58_8 = ((a3 >> 3) & 0x1c) | (a1->f0x58_8 & 0xe3);
    return;
}

void sub_1419105c0(uint32_t a1)
{
    void *v1, *v12, *v19, *v27;
    uint32_t v2, v3, v24;
    uint64_t v4, v6, v11, v18, v20, v21, v22, v23, v25;
    uint128_t v5, v9, v15, v17;
    v256_t v7, v8, v10, v13, v14, v16;
    struct s_1419105c0_32 *v26;

    v1 = *(ptr_u *)&g_14ab54e88;
    v2 = *(uint32_u *)&g_14ab54e80;
    v3 = a1 > 32 ? a1 : 32;
    v4 = sub_144d9c140(8, (uint64_t)v3 << 4);
    *(uint64_u *)&g_14ab54e88 = v4;
    v5 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    *(uint32_u *)&g_14ab54e80 = v3;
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
    v18 = ((uint64_t)v2 << 4) + (uint64_t)v1;
    v19 = v1;
    do {
        v20 = *(uint64_u *)v19;
        if (v20 == 0) goto continue_b16;
        v21 = *(uint64_u *)&g_14ab54e88;
        v22 = ((v20 >> 33) ^ v20) * 0xff51afd7ed558ccd;
        v23 = ((v22 >> 33) ^ v22) * 0xc4ceb9fe1a85ec53;
        v24 = *(uint32_u *)&g_14ab54e80 - 1;
        v25 = ((uint32_t)(v23 >> 33) ^ (uint32_t)v23) & v24;
        v26 = (struct s_1419105c0_32 *)(v21 + (v25 << 4));
        if (v26->f0x0_64 != 0) {
            v27 = (void *)(v21 + 16);
            for (;;) {
                v25 = (uint32_t)(((v25 << 4) + (uint64_t)v27 - v21) >> 4) & v24;
                v26 = (struct s_1419105c0_32 *)(v21 + (v25 << 4));
                if (v26->f0x0_64 == 0) break;
            }
        }
        v26->f0x0_64 = v20;
        v26->f0x8_64 = *(uint64_u *)(v19 + 8);
        *(uint64_u *)v19 = 0;
    continue_b16:
        v19 = v19 + 16;
    } while ((uint64_t)v19 != v18);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
