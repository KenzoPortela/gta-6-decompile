#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456a50e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400313f0.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/peds/peds_140391380.h"
#include "americas/src/sub_story/game/peds/peds_14044b7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69420.h"
#include "americas/src/sub_story/game/audio/audio_1410787e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/network/network_1416e8ba0.h"
#include "americas/src/sub_story/game/peds/peds_1427cc380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4b730.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4b750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/system/system_14501f480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/peds/peds_1451a3220.h"
#include "americas/src/sub_story/game/peds/peds_1456ecd00.h"
#include "americas/src/sub_story/game/audio/audio_145ad0110.h"

void sub_1456a50e0(void)
{
    struct s_144fd9d80_16 *v1;
    uint64_t v2, v3, v5;
    uint16_t v4, v6;
    void *v7, *v8, *v9;
    v256_t v10;
    struct class_1461e0360 *v11;
    uint128_t local_2b8;
    uint8_t local_2a8[16];
    uint8_t local_298[37];
    uint8_t local_270[37];
    uint8_t local_248[412];

    sub_1456ecd00(((struct class_1462eade0 *)(&g_14a9d7660)));
    *(uint16_u *)&g_14a9d76d8 = (uint16_t)sub_1408e8930(0xcedf6466, 3);
    *(uint16_u *)&g_14a9d76da = (uint16_t)sub_1408e8930(0xf0d9f72f, 0);
    v1 = (struct s_144fd9d80_16 *)((struct s_144fd9d80_16 * (*)(FD_ANYARGS))sub_1456a53c0)(47);
    if (*(uint16_u *)&g_14a9d7b12 <= 2) {
        sub_1456a5500(*(uint16_u *)&g_14a9d7b10);
    }
    *(uint16_u *)&g_14a9d7b10 = 3;
    v2 = 10;
    v3 = 0;
    v4 = 3;
    do {
        v5 = *(uint64_u *)&g_14a9d7b08 + v2;
        if (*(uint16_u *)v5 > 63) goto continue_b6;
        v6 = *(uint16_u *)(v5 - 2);
        v7 = (void *)(v5 - 10);
        v8 = *(ptr_u *)v7;
        v9 = (void *)sub_144d9c140(8, 512);
        memcpy(v9, v8, (uint32_t)v6 << 3);
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v8)));
        }
        *(uint16_u *)v5 = 64;
        *(ptr_u *)v7 = v9;
        v4 = *(uint16_u *)&g_14a9d7b10;
    continue_b6:
        v3 = v3 + 1;
        v2 = v2 + 16;
    } while (v3 < v4);
    sub_1456a5440();
    *(uint32_u *)&g_14a9d79e8 = 0xe4df46d5;
    *(uint32_u *)&g_14a9d7988 = 0xe4df46d5;
    memcpy(&g_14a9d7790, &g_14a9d79e8, 256);
    v10 = *(v256_u *)&g_14a9d7988;
    local_2b8 = 0;
    *(v256_u *)&g_14a9d7890 = v10;
    *(v256_u *)&g_14a9d78b0 = *(v256_u *)&g_14a9d79a8;
    *(v256_u *)&g_14a9d78d0 = *(v256_u *)&g_14a9d79c8;
    sub_141079210(((struct s_1403ae6e0_32 *)(&g_14a9d7788)));
    *(uint64_u *)&local_2a8[8] = 0;
    sub_144f4b730(((struct s_1403ae6e0_32 *)(&g_14a9d7788)), local_2a8);
    *(ptr_u *)local_270 = local_2a8;
    *(uint64_u *)&local_270[8] = 16;
    *(uint128_u *)&local_270[16] = 0;
    *(uint64_u *)&local_270[29] = 0;
    v11 = (struct class_1461e0360 *)sub_144f97130(64);
    ((struct class_1461e0340 *)((struct class_1461e0340 *)v11))->ctor_2();
    v11->f0x38_64 = 0;
    *(ptr_u *)&g_14a9d7978 = v11;
    v11->vt = ((struct class_1461e0360_vtbl *)((void *)&g_1461e0360));
    sub_140b69420(((struct class_1461e0350 *)(v11)), 1, 16, 0, ((uint64_t)(local_270)), 4, 0);
    *(uint64_u *)local_248 = 0;
    *(uint32_u *)&local_248[8] = 0;
    *(uint64_u *)&local_248[16] = 0;
    *(uint32_u *)&local_248[24] = 0;
    *(uint64_u *)&local_248[128] = 0;
    *(uint32_u *)&local_248[136] = 0;
    *(uint64_u *)&local_248[144] = 0;
    *(uint32_u *)&local_248[152] = 0;
    *(uint64_u *)&local_248[256] = 0;
    *(uint32_u *)&local_248[264] = 0;
    *(uint64_u *)&local_248[272] = 0;
    *(uint32_u *)&local_248[280] = 0;
    *(uint64_u *)&local_248[384] = 0;
    *(uint32_u *)&local_248[392] = 0;
    *(uint64_u *)&local_248[400] = 0;
    *(uint32_u *)&local_248[408] = 0;
    sub_144f4b750(((struct s_1403ae6e0_32 *)(&g_14a9d7788)), ((struct s_144f4b750_1 *)(local_248)), ((struct s_1400095e0_32 *)(&local_2b8)));
    *(ptr_u *)local_298 = local_248;
    *(uint64_u *)&local_298[8] = 512;
    *(uint128_u *)&local_298[16] = 0;
    *(uint64_u *)&local_298[29] = 0;
    *(uint64_u *)&g_14a9d7980 = ((uint64_u)(sub_140ad0ad0(4, 128, 0, ((struct s_14006dc20_1 *)(local_298)), 8, 0, 45, 0, 0)));
    return;
}

struct s_144fd9d80_16 *sub_1456a53c0(void)
{
    struct s_1456a53c0_32 *v1;
    uint64_t v2, v4;
    struct s_1456a53c0_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0xf0acc312, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 18), 18);
    v3 = (struct s_1456a53c0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 496);
    }
    v4 = local_18;
    *(ptr_u *)&g_1478ac030 = v3;
    return (struct s_144fd9d80_16 *)sub_144fd9d80(v4);
}

uint64_t sub_1456a5440(void)
{
    struct s_1416e8bf0_0 *v1;
    struct s_1416e8bf0_0 *v2;
    struct s_1416e8bf0_0 *v3;
    struct s_1416e8bf0_0 *v4;

    v1 = ((struct s_1416e8bf0_0 *)(*(ptr_u *)&g_14a9d79f8));
    if (v1 != NULL) {
        sub_1416e8bf0(v1);
    }
    v2 = ((struct s_1416e8bf0_0 *)(*(ptr_u *)&g_14a9d7a30));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_1416e8bf0(v2);
    }
    v3 = ((struct s_1416e8bf0_0 *)(*(ptr_u *)&g_14a9d7a68));
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_1416e8bf0(v3);
    }
    v4 = ((struct s_1416e8bf0_0 *)(*(ptr_u *)&g_14a9d7aa0));
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_1416e8bf0(v4);
    }
    *(uint32_u *)&g_14a9d79f0 = 0xe4df46d5;
    *(uint32_u *)&g_14a9d7a28 = 0xe4df46d5;
    *(uint32_u *)&g_14a9d7a60 = 0xe4df46d5;
    sub_1456a54e0();
    sub_1451a3220(((struct s_140a5b440_48 *)(&g_14a9d7a00)));
    sub_1451a3220(((struct s_140a5b440_48 *)(&g_14a9d7a38)));
    sub_1451a3220(((struct s_140a5b440_48 *)(&g_14a9d7a70)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1451a3220)(((struct s_140a5b440_48 *)(&g_14a9d7aa8)))));
}

void sub_1456a54e0(void)
{
    *(uint8_t *)&g_14a9d7a09 = 1;
    *(uint8_t *)&g_14a9d7a41 = 1;
    *(uint8_t *)&g_14a9d7a79 = 1;
    *(uint8_t *)&g_14a9d7ab1 = 1;
    return;
}

void sub_1456a5500(uint32_t a1)
{
    void *v1, *v6, *v7, *v8, *v10;
    uint64_t v2, v3, v4, v5, v9;

    v1 = *(ptr_u *)&g_14a9d7b08;
    v2 = sub_144d9c140(8, 48);
    v3 = a1;
    if (__builtin_expect(!!(a1 != 0), 0)) {
        v4 = v3 << 4;
        v5 = 0;
        do {
            v6 = (void *)(v2 + v5);
            if (v6 != NULL) {
                v7 = ((char *)(v1)) + v5;
                *(uint64_u *)v6 = *(uint64_u *)v7;
                v8 = ((char *)(v7)) + 8;
                *(uint32_u *)(((char *)(v6)) + 8) = *(uint32_u *)v8;
                *(uint64_u *)v7 = 0;
                *(uint32_u *)v8 = 0;
            }
            v5 = v5 + 16;
        } while (v4 != v5);
        if (a1 == 3) goto L_b5;
    }
    v9 = v3 << 4;
    do {
        if (v2 != 0) {
            v10 = (void *)(v2 + v9);
            *(uint64_u *)v10 = 0;
            *(uint32_u *)(((char *)(v10)) + 8) = 0;
        }
        v9 = v9 + 16;
    } while (v9 != 48);
L_b5:
    sub_145ad0110(v1, *(uint16_u *)&g_14a9d7b12);
    *(uint16_u *)&g_14a9d7b12 = 3;
    *(uint64_u *)&g_14a9d7b08 = v2;
    return;
}
