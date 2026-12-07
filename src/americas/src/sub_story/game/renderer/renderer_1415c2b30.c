#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c2b30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_140975ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4f6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142061750.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"

void sub_1415c2b30(struct s_1415c2b30_0 *a1, struct s_1415c2c80_1 *a2)
{
    struct s_1415c2b30_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7, v12;
    void *v9, *v10;
    struct s_1415c2b30_35 *v11;
    uint16_t v13;

    if (__builtin_expect(!!(a1->f0xd8_64 != 0), 1)) {
        return;
    }
    v1 = *(ptr_u *)&g_1492e32c0;
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = v9 + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            sub_1415c2c30(v10);
            a1->f0xd8_64 = (uint64_t)v10;
            sub_1415c2c80(v10, a2);
            v11 = *(ptr_u *)&g_1499ab2c0;
            v12 = v11->f0x8_32;
            v13 = ((uint64_t)a1 - v11->f0x0_64) / v12;
            sub_144e7c6d0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2336), v13, v12); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct s_1415c2c30_0 *sub_1415c2c30(struct s_1415c2c30_0 *a1)
{
    a1->f0x20_64 = 0x40a0000040400000;
    a1->f0x28_16 = 0;
    a1->f0x40_8 = 2;
    a1->f0x44_64 = 0;
    a1->f0x4c_32 = 0;
    a1->f0x50_8 = 1;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(uint128_u *)((void *)a1 + 48) = 0;
    return a1;
}

void sub_1415c2c80(struct s_1415c2c80_0 *a1, struct s_1415c2c80_1 *a2)
{
    uint64_t v1, v4, v7, v8, v12;
    uint32_t v2, v3, v9, v10;
    void *v5, *v6, *v11;
    uint128_t v13, v14;
    uint8_t local_30[16];

    sub_1415c2f60(a2->f0x20_64, local_30);
    a1->f0x14_32 = 0;
    v1 = a1->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = *(uint32_u *)&local_30[4];
    v3 = *(uint32_u *)local_30;
    if (__builtin_expect(!!(((v3 != 0) | (v2 == 0)) != 1), 0)) {
        a1->f0x18_64 = 0;
        a1->f0x10_32 = 0;
        v4 = (uint64_t)v2 << 3;
        v5 = (void *)sub_144d9c140(8, v4);
        a1->f0x18_64 = (uint64_t)v5;
        if (v5 == NULL) {
            __trap("bp");
        }
        a1->f0x10_32 = v2;
        v6 = *(ptr_u *)&local_30[8];
        memcpy(v5, v6, v4);
        v7 = a1->f0x18_64;
        a1->f0x10_64 = *(uint64_u *)local_30;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    } else {
        a1->f0x10_32 = v3;
        a1->f0x14_32 = v2;
        v6 = *(ptr_u *)&local_30[8];
    }
    a1->f0x18_64 = (uint64_t)v6;
    sub_1415c2ec0(a2->f0x20_64, local_30);
    a1->f0x34_32 = 0;
    v8 = a1->f0x38_64;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        sub_144d9c130(v8);
    }
    a1->f0x38_64 = 0;
    v9 = *(uint32_u *)&local_30[4];
    a1->f0x30_32 = 0;
    v10 = *(uint32_u *)local_30;
    if (__builtin_expect(!!(((v10 != 0) | (v9 == 0)) != 1), 0)) {
        sub_142061750((void *)a1 + 48, v9);
        v11 = *(ptr_u *)&local_30[8];
        memcpy(a1->f0x38_64, v11, (uint64_t)v9 << 4);
        v12 = a1->f0x38_64;
        a1->f0x30_64 = *(uint64_u *)local_30;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    } else {
        a1->f0x30_32 = v10;
        a1->f0x34_32 = v9;
        v11 = *(ptr_u *)&local_30[8];
    }
    a1->f0x38_64 = (uint64_t)v11;
    ((void (*)(FD_ANYARGS))sub_1415c2e80)(a2->f0x20_64,   &v13);
    a1->f0x20_32 = v13;
    ((void (*)(FD_ANYARGS))sub_1415c2ea0)(a2->f0x20_64,   &v14);
    a1->f0x24_32 = v14;
    a1->f0x29_8 = (uint8_t)sub_1415c2e40(a2->f0x20_64);
    a1->f0x28_8 = (uint8_t)sub_1415c2e60(a2->f0x20_64);
    return;
}

int8_t sub_1415c2e40(void *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(sub_1415c2f30(a1) + 56);
    return v1;
}

int8_t sub_1415c2e60(void *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(sub_1415c2f30(a1) + 57);
    return v1;
}

void sub_1415c2e80(void *a1)
{
    sub_1415c2f30(a1);
    return;
}

void sub_1415c2ea0(void *a1)
{
    sub_1415c2f30(a1);
    return;
}

void sub_1415c2ec0(void *a1, struct s_1415c2ec0_1 *a2)
{
    struct s_1415c2ec0_32 *v1;
    uint32_t v2;
    void *v3, *v5;
    uint64_t v4;

    v1 = (struct s_1415c2ec0_32 *)sub_1415c2f30(a1);
    *(uint128_u *)a2 = 0;
    v2 = v1->f0x24_32;
    if (v2 != 0) {
        v4 = (uint64_t)v2 << 4;
        v3 = (void *)v1->f0x28_64;
        v5 = (void *)sub_144d9c140(4, v4);
        a2->f0x8_64 = (uint64_t)v5;
        if (v5 == NULL) {
            __trap("bp");
        }
        a2->f0x0_32 = v2;
        memcpy(v5, v3, v4);
        a2->f0x4_32 = v2;
    }
    return;
}

void *sub_1415c2f30(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x48e50ad6)   != 0 ? a1 : NULL;
}

void sub_1415c2f60(void *a1, struct s_1415c2f60_1 *a2)
{
    struct s_1415c2f60_32 *v1;
    uint32_t v2;
    void *v3, *v5;
    uint64_t v4;

    v1 = (struct s_1415c2f60_32 *)sub_1415c2f30(a1);
    *(uint128_u *)a2 = 0;
    v2 = v1->f0x14_32;
    if (v2 != 0) {
        v4 = (uint64_t)v2 << 3;
        v3 = (void *)v1->f0x18_64;
        v5 = (void *)sub_144d9c140(8, v4);
        a2->f0x8_64 = (uint64_t)v5;
        if (v5 == NULL) {
            __trap("bp");
        }
        a2->f0x0_32 = v2;
        memcpy(v5, v3, v4);
        a2->f0x4_32 = v2;
    }
    return;
}
