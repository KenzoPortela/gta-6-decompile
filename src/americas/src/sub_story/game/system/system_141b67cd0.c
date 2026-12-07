#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b67cd0.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"

uint64_t sub_141b67cd0(uint32_t a1, void *a2, void *a3)
{
    struct s_141b67cd0_33 *v1;
    struct s_141b67cd0_34 *v2;

    v1 = *(ptr_u *)(*(uint64_u *)&g_14abbeef0 + 32);
    v2 = (struct s_141b67cd0_34 *)sub_141b67d40(v1->f0x4e8_32, v1->f0x4f0_64, a1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        *(uint32_u *)a2 = (uint32_t)sub_141b67d30(v2->f0x0_32, *(uint32_u *)a2);
        v2 = (struct s_141b67cd0_34 *)sub_141b67de0(v2, *(uint32_u *)a3);
        *(uint32_u *)a3 = (uint32_t)(uint64_t)v2;
    }
    return (uint64_t)v2;
}

int32_t sub_141b67d30(uint32_t a1, uint32_t a2)
{
    return a1 != -1000 ? a1 : a2;
}

void *sub_141b67d40(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v3, v8;
    uint32_t v2, v4, v9;
    uint8_t v5, v6;
    void *v7;

    if (((a3 == 0) | (a1 == 0)) != 0) {
        v1 = 0;
        return (void *)(v1 == 0 ? v1 : v1 + 8);
    }
    v2 = a1 - 1;
    v3 = v2 & a3;
    v1 = (uint64_t)a2 + v3 * 48;
    v4 = *(uint32_u *)v1;
    v5 = v4 != 0;
    v6 = v5;
    if (((v4 != a3) & v5) == 1) {
        v7 = a2 + 48;
        do {
            v3 = ((uint32_t)((v3 * 48 + (uint64_t)v7 - (uint64_t)a2) >> 4) * 0xaaaaaaab) & v2;
            v8 = v3 * 48;
            v1 = (uint64_t)a2 + v8;
            v9 = *(uint32_u *)v1;
            v6 = v9 != 0;
            if (v9 == 0) {
                if (v6 != 0) {
                    return (void *)(v1 == 0 ? v1 : v1 + 8);
                }
                v1 = 0;
                return (void *)(v1 == 0 ? v1 : v1 + 8);
            }
        } while (v9 != a3);
    }
    if (__builtin_expect(!!(v6 != 0), 0)) {
        return (void *)(v1 == 0 ? v1 : v1 + 8);
    }
    v1 = 0;
    return (void *)(v1 == 0 ? v1 : v1 + 8);
}

int32_t sub_141b67de0(struct s_141b67de0_0 *a1, uint32_t a2)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    uint16_t v1, v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v7, v9, v14;
    int32_t v6;
    v256_t v8, v10, v11, v15, v16, v17, v18, v20, v23, v24, v25;
    uint128_t v12, v13, v19, v21, v22, v26, v27;

    v2 = a1->f0x20_16;
    v1 = a1->f0x10_16;
    if ((v1 | v2) == 0) {
        return a2;
    }
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = (void *)a1->f0x18_64;
        v5 = 0;
        v3 = 0;
        do {
            v6 = *(uint32_u *)(v4 + (v5 << 2));
            if (v6 <= 1) {
                v3 = v3 | *(uint32_u *)(g_1463b72b8 + ((int64_t)v6 << 2));
            }
            v5 = v5 + 1;
        } while (v2 != v5);
    }
    if (v1 != 0) {
        v7 = a1->f0x8_64;
        v8 = concat256_128(ymm4h, xmm4);
        v9 = (uint32_t)((uint64_t)v1 + 7) & 0xfffffff8;
        v10 = zext256_64((uint64_t)v1 - 1);
        v11 = xor256(v_shuffle64x4(v10, v10, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v12 = v3;
        v13 = 0;
        v14 = 0;
        do {
            v15 = v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0);
            v16 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v15, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v15, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)));
            v17 = v_shuffle64x4(v16, v16, 0, 2, 1, 3);
            v18 = xor256(v17, v_eq32x8(v8, v8));
            v19 = ((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v18));
            v20 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v19, v19, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=read",   v14,   v7,   trunc128_256(v20),   extract128_256(v20, 128),   &v21,   &v22);
            v14 = v14 + 8;
            v23 = concat256_128(v13, v12);
            v24 = or256(v_shlv32x8(v256(0x100000001, 0x100000001, 0x100000001, 0x100000001), concat256_128(v21, v22)), v23);
            v12 = trunc128_256(v24);
            v13 = extract128_256(v24, 128);
        } while (v9 != v14);
        v25 = v_select32x8(v_shuffle64x4(v17, v17, 0, 2, 1, 3), v23, v24);
        v26 = trunc128_256(v25) | extract128_256(v25, 128);
        v27 = v26 | v_shuffle32x4(v26, v26, 2, 3, 6, 7);
        v3 = v27 | v_shuffle32x4(v27, v27, 1, 1, 5, 5);
    }
    return v3;
}
