#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf0f70.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_140164330.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/scene/scene_1401e5630.h"
#include "americas/src/sub_story/game/physics/physics_1401e6890.h"
#include "americas/src/sub_story/game/vfx/vfx_140604a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ae160.h"
#include "americas/src/sub_story/game/control/control_140d25920.h"
#include "americas/src/sub_story/game/network/network_1419d5110.h"
#include "americas/src/sub_story/game/scene/scene_141fede50.h"
#include "americas/src/sub_story/game/camera/camera_142657680.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/script/script_142f75220.h"
#include "americas/src/sub_story/game/network/network_142f77e70.h"
#include "americas/src/sub_story/game/streaming/streaming_142fe8fb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145bf0f70(void)
{
    struct class_1463b72c0 *v1;
    uint32_t v2, v3, v4, v5, v9, v11;
    uint128_t v6;
    uint64_t v7, v8;
    struct class_146195780 *v10;

    v1 = *(ptr_u *)(*(uint64_u *)&g_14abbeef0 + 32);
    v2 = v1->f0x534_32;
    if (*(uint32_u *)&g_149e24c98 < v2) {
        sub_145bf1250(v2);
        v1 = *(ptr_u *)(*(uint64_u *)&g_14abbeef0 + 32);
    }
    *(uint32_u *)&g_147f00b70 = 0;
    *(uint32_u *)&g_147f00b74 = 0;
    (void)(atomic_xchg32((uint64_t)&g_147f00b78, 0));
    *(uint32_u *)&g_147f00b7c = 0;
    v3 = v1->f0x538_32;
    if (*(uint32_u *)&g_147f00bb0 < v3) {
        sub_145bf1150(v3);
        v1 = *(ptr_u *)(*(uint64_u *)&g_14abbeef0 + 32);
    }
    v4 = v1->f0x534_32;
    if (*(uint32_u *)&g_147f00b84 < v4 && *(uint32_u *)&g_147f00b80 < v4) {
        sub_145bf10e0(v4);
        v1 = *(ptr_u *)(*(uint64_u *)&g_14abbeef0 + 32);
    }
    *(uint32_u *)&g_147f00b84 = v4;
    v5 = v1->f0x53c_32;
    if (*(uint32_u *)&g_147f00c18 < v5) {
        sub_140d25920(&g_147f00c18, v5);
    }
    v6 = *(uint128_t *)&g_147f00d40;
    v7 = *(uint64_u *)&g_147f00d50 | *(uint64_u *)&g_149e714c0;
    *(uint32_u *)&g_147f00c28 = 0;
    v8 = v7 | *(uint64_u *)&g_1492dfb60 | *(uint64_u *)&g_147f00e10 | *(uint64_u *)&g_1490904d0;
    v9 = *(uint32_u *)&g_147f00c48;
    *(uint128_t *)&g_147f00d40 = v6 | *(uint128_u *)&g_149e714b0 | *(uint128_u *)&g_1492dfb50 | *(uint128_u *)&g_147f00e00 | *(uint128_u *)&g_1490904c0;
    *(uint64_u *)&g_147f00d50 = v8;
    if (v9 <= 49) {
        sub_140d25920(&g_147f00c48, 50);
    }
    v10 = *(ptr_u *)&g_14abbeef0;
    *(uint32_u *)&g_147f00c58 = 0;
    v11 = *(uint32_u *)(v10->f0x20_64 + 1344);
    if (*(uint32_u *)&g_147f00c78 >= v11) {
        return;
    }
    sub_145bf11d0(v11); return;
}

void sub_145bf10e0(uint32_t a1)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    v2 = *(uint32_u *)&g_147f00b84;
    v3 = *(ptr_u *)&g_147f00b88;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        memcpy(v1, v3, (uint64_t)v2 << 3);
    }
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_147f00b88 = v1;
    *(uint32_u *)&g_147f00b80 = a1;
    return;
}

void sub_145bf1150(uint32_t a1)
{
    uint64_t v1;
    void *v2, *v4;
    uint32_t v3;

    v1 = a1;
    v2 = (void *)sub_144d9c140(4, (v1 << 2) + (v1 << 3));
    v3 = *(uint32_u *)&g_147f00bb4;
    v4 = *(ptr_u *)&g_147f00bb8;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        memcpy(v2, v4, ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3));
    }
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_144d9c130(v4);
    }
    *(ptr_u *)&g_147f00bb8 = v2;
    *(uint32_u *)&g_147f00bb0 = a1;
    return;
}

void sub_145bf11d0(uint32_t a1)
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    void *v3, *v6, *v7;

    v1 = sub_144d9c140(4, (uint64_t)a1 << 3);
    v2 = *(uint32_u *)&g_147f00c7c;
    v3 = *(ptr_u *)&g_147f00c80;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 != NULL) {
                v7 = v3 + v5;
                *(uint32_u *)v6 = *(uint32_u *)v7;
                *(uint32_u *)(v6 + 4) = *(uint32_u *)(v7 + 4);
            }
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_147f00c80 = v1;
    *(uint32_u *)&g_147f00c78 = a1;
    return;
}

void sub_145bf1250(uint32_t a1)
{
    uint64_t v1, v5, v6, v10, v11, v12, v16, v20, v21, v23, v25, v26;
    uint32_t v2;
    void *v3, *v4, *v7, *v8, *v17;
    uint128_t v9, v14;
    v256_t v13, v15, v18, v19, v22, v24, v27, v28;

    v1 = sub_144d9c140(16, (uint64_t)a1 << 6);
    v2 = *(uint32_u *)&g_149e24c9c;
    v3 = *(ptr_u *)&g_149e24ca0;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v4 = v3 + 36;
        v5 = (uint64_t)v2 << 6;
        v6 = 0;
        do {
            v7 = (void *)(v1 + v6);
            if (v7 != NULL) {
                v8 = v4 + v6;
                *(v256_u *)v7 = *(v256_u *)(v8 - 36);
                *(uint32_u *)(v7 + 32) = *(uint32_u *)(v8 - 4);
                *(uint64_u *)(v7 + 52) = *(uint64_u *)(v8 + 16);
                *(uint128_u *)(v7 + 36) = *(uint128_u *)v8;
            }
            v6 = v6 + 64;
        } while (v5 != v6);
        v9 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
        v10 = (uint64_t)v2 + 0x3ffffffffffffff;
        v11 = v10 & 0x3ffffffffffffff;
        v12 = v11 - ((uint32_t)v10 & 7) + 8;
        v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        v14 = trunc128_256(v13) | u128(0x8000000000000000, 0x8000000000000000);
        v15 = or256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v16 = 0;
        v17 = v3 + 448;
        do {
            v18 = v_shuffle64x4(zext256_64(v16), zext256_64(v16), 0, 0, 0, 0);
            v19 = or256(v18, v256(0x3, 0x2, 0x1, 0x0));
            v20 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v19) ^ u128(0x8000000000000000, 0x8000000000000000), v14));
            v21 = v_truncsats32to16x4((((uint128_t)v20 << 64) | v20) ^ v9);
            if (((uint8_t)v21 & 1) != 0) {
                *(uint32_u *)(v17 - 448) = 0x1ffff;
            }
            if (((uint8_t)(v21 >> 16) & 1) != 0) {
                *(uint32_u *)(v17 - 384) = 0x1ffff;
            }
            v22 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15)));
            v23 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), 128) ^ v9);
            if (((uint8_t)v23 & 1) != 0) {
                *(uint32_u *)(v17 - 320) = 0x1ffff;
            }
            if (((uint8_t)(v23 >> 16) & 1) != 0) {
                *(uint32_u *)(v17 - 256) = 0x1ffff;
            }
            v24 = or256(v18, v256(0x7, 0x6, 0x5, 0x4));
            v25 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v24) ^ u128(0x8000000000000000, 0x8000000000000000), v14));
            v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v9);
            if (((uint8_t)(v26 >> 32) & 1) != 0) {
                *(uint32_u *)(v17 - 192) = 0x1ffff;
            }
            if (((uint8_t)(v26 >> 48) & 1) != 0) {
                *(uint32_u *)(v17 - 128) = 0x1ffff;
            }
            v27 = v_sgt64x4(xor256(v24, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15);
            v28 = concat256_128(v_truncsats32to16x8(v27), u128(0x700000006, 0x500000004));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v28, v28, 0, 2, 1, 3), 128) ^ v9) >> 32) & 1) != 0) {
                *(uint32_u *)(v17 - 64) = 0x1ffff;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v27, v27, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v9) >> 48) & 1) != 0) {
                *(uint32_u *)v17 = 0x1ffff;
            }
            v16 = v16 + 8;
            v17 = v17 + 512;
        } while (v12 != v16);
    }
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_149e24ca0 = v1;
    *(uint32_u *)&g_149e24c98 = a1;
    return;
}
