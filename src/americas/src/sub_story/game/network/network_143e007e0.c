#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e007e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/audio/audio_140450a80.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/scene/scene_140a7a9a0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/network/network_141626510.h"
#include "americas/src/sub_story/game/text/text_1418a98d0.h"
#include "americas/src/sub_story/game/system/system_141b7dba0.h"
#include "americas/src/sub_story/game/text/text_141becef0.h"
#include "americas/src/sub_story/game/network/network_141c68c10.h"
#include "americas/src/sub_story/game/audio/audio_141d0ac10.h"
#include "americas/src/sub_story/game/network/network_143de05b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/script/script_1453c7f30.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"

uint64_t sub_143e007e0(struct s_143e01710_0 *a1, struct s_143e007e0_1 *a2)
{
    uint32_t v1;
    bool v2;

    if (a2 == NULL) {
        return sub_143e01710(a1, &g_146550360, 5);
    }
    v1 = a2->f0x8_32;
    v2 = v1 != 0;
    return sub_143e01710(a1, v2 ? (uint64_t)a2 + 40 : (uint64_t)&g_146550360, v2 ? v1 : 5);
}

uint64_t sub_143e00820(struct s_143e00820_0 *a1)
{
    struct s_143e00820_32 *v1;
    uint64_t v2;

    v1 = (struct s_143e00820_32 *)a1->f0x0_64;
    v2 = sub_143e007e0(v1->f0x0_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = v2;
    return v2;
}

uint64_t sub_143e00850(struct s_143e01710_0 *a1, int8_t a2)
{
    uint16_t local_2;

    local_2 = a2;
    return sub_143e01710(a1, &local_2, 1);
}

uint64_t sub_143e00870(struct s_143e00870_0 *a1)
{
    struct s_143e00870_32 *v1;
    uint64_t v2;

    v1 = (struct s_143e00870_32 *)a1->f0x0_64;
    v2 = sub_143e00850(v1->f0x0_64, v1->f0x8_8);
    *(uint64_u *)a1->f0x8_64 = v2;
    return v2;
}

uint64_t sub_143e008a0(struct s_143e016a0_0 *a1, struct s_143e008a0_1 *a2)
{
    uint32_t v1;
    bool v2;

    if (a2 == NULL) {
        return sub_143e016a0(a1, &g_146550360, 5);
    }
    v1 = a2->f0x8_32;
    v2 = v1 != 0;
    return sub_143e016a0(a1, v2 ? (uint64_t)a2 + 40 : (uint64_t)&g_146550360, v2 ? v1 : 5);
}

uint64_t sub_143e008e0(struct s_143e008e0_0 *a1)
{
    struct s_143e008e0_32 *v1;
    uint64_t v2;

    v1 = (struct s_143e008e0_32 *)a1->f0x0_64;
    v2 = sub_143e008a0(v1->f0x0_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = v2;
    return v2;
}

void *sub_143e00910(struct s_143e016a0_0 *a1, int8_t a2)
{
    uint16_t local_2;

    local_2 = a2;
    return (void *)sub_143e016a0(a1, &local_2, 1);
}

uint64_t sub_143e00930(struct s_143e00930_0 *a1)
{
    struct s_143e00930_32 *v1;
    uint64_t v2;

    v1 = (struct s_143e00930_32 *)a1->f0x0_64;
    v2 = sub_143e00910(v1->f0x0_64, v1->f0x8_8);
    *(uint64_u *)a1->f0x8_64 = v2;
    return v2;
}

uint64_t sub_143e00960(struct s_143e016a0_0 *a1, struct s_143e007e0_1 *a2)
{
    struct s_143e01710_0 *v1;
    uint64_t v2, v3;

    v1 = (struct s_143e01710_0 *)sub_143e008a0(a1, a2);
    if (v1 == NULL) {
        return sub_143e007e0(0, a2);
    }
    v2 = sub_145171ec0(v1);
    v3 = sub_143e007e0(v1, a2);
    sub_145171ef0((uint32_t)v2);
    return v3;
}

uint64_t sub_143e009c0(struct s_143e009c0_0 *a1)
{
    struct s_143e009c0_32 *v1;
    uint64_t v2;

    v1 = (struct s_143e009c0_32 *)a1->f0x0_64;
    v2 = sub_143e00960(v1->f0x0_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = v2;
    return v2;
}

uint64_t sub_143e009f0(struct s_143e016a0_0 *a1, int8_t a2)
{
    struct s_143e01710_0 *v1;
    uint64_t v2, v3;

    v1 = (struct s_143e01710_0 *)sub_143e00910(a1, (uint8_t)a2);
    if (v1 == NULL) {
        return sub_143e00850(0, (uint8_t)a2);
    }
    v2 = sub_145171ec0(v1);
    v3 = sub_143e00850(v1, (uint8_t)a2);
    sub_145171ef0((uint32_t)v2);
    return v3;
}

uint64_t sub_143e00a40(struct s_143e00a40_0 *a1)
{
    struct s_143e00a40_32 *v1;
    uint64_t v2;

    v1 = (struct s_143e00a40_32 *)a1->f0x0_64;
    v2 = sub_143e009f0(v1->f0x0_64, v1->f0x8_8);
    *(uint64_u *)a1->f0x8_64 = v2;
    return v2;
}

uint64_t sub_143e00a70(struct s_143e016a0_0 *a1)
{
    return sub_143e00960(a1, 0);
}

uint64_t sub_143e00a80(struct s_143e00a80_0 *a1)
{
    uint64_t v1;

    v1 = sub_143e00a70(*(uint64_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = v1;
    return v1;
}

uint64_t sub_143e00aa0(struct s_143e00aa0_0 *a1)
{
    return sub_143e00ad0(a1, 0, a1->f0x8_32);
}

uint64_t sub_143e00ab0(struct s_143e00ab0_0 *a1)
{
    uint64_t v1;

    v1 = sub_143e00aa0(*(uint64_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = v1;
    return v1;
}

struct s_140aeb590_16 *sub_143e00ad0(struct s_143e00ad0_0 *a1, int32_t a2, int32_t a3)
{
    struct s_140aeb590_16 *v1;
    void *v2, *v3;
    uint64_t v4;

    v1 = (struct s_140aeb590_16 *)sub_140aeb590((uint32_t)a3, (uint32_t)a3, &g_14abc4640);
    if (__builtin_expect(!!((a1->f0x14_8 & 4) != 0), 0)) {
        v2 = (void *)a1->f0x28_64;
    } else {
        v2 = (void *)a1 + 40;
    }
    if (a3 >= 1) {
        v3 = v2 + a2;
        v4 = 0;
        do {
            *(uint16_u *)((void *)v1 + (v4 << 1) + 40) = *(int8_t *)(v3 + v4);
            v4 = v4 + 1;
        } while ((uint32_t)a3 != (uint32_t)v4);
    }
    return v1;
}

struct s_140aeb590_16 *sub_143e00b30(struct s_143e00b30_0 *a1)
{
    struct s_143e00b30_32 *v1;
    struct s_140aeb590_16 *v2;

    v1 = (struct s_143e00b30_32 *)a1->f0x0_64;
    v2 = (struct s_140aeb590_16 *)sub_143e00ad0(v1->f0x0_64, v1->f0x8_32, v1->f0x10_32);
    *(ptr_u *)a1->f0x8_64 = v2;
    return v2;
}

uint64_t sub_143e00b60(struct s_143e00b60_0 *a1, int32_t a2)
{
    return sub_141c68c10(a1, (uint32_t)a2, a1->f0x8_32 - a2);
}

uint64_t sub_143e00b70(struct s_143e00b70_0 *a1)
{
    struct s_143e00b70_32 *v1;
    uint64_t v2;

    v1 = (struct s_143e00b70_32 *)a1->f0x0_64;
    v2 = sub_143e00b60(v1->f0x0_64, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = v2;
    return v2;
}

int8_t sub_143e00ba0(struct s_143e00ba0_0 *a1, struct s_143e00ba0_1 *a2)
{
    void *v1, *v2;
    bool v3;

    if (__builtin_expect(!!((a2->f0x14_8 & 4) != 0), 0)) {
        v1 = (void *)a2->f0x28_64;
    } else {
        v1 = (void *)a2 + 40;
    }
    if (__builtin_expect(!!((a1->f0x14_8 & 4) != 0), 0)) {
        v2 = (void *)a1->f0x28_64;
    } else {
        v2 = (void *)a1 + 40;
    }
    v3 = strstr(v2, v1) != 0;
    return v3;
}

int8_t sub_143e00be0(struct s_143e00be0_0 *a1)
{
    struct s_143e00be0_32 *v1;
    uint64_t v2;

    v1 = (struct s_143e00be0_32 *)a1->f0x0_64;
    v2 = sub_143e00ba0(v1->f0x0_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return v2;
}

struct s_1406b19e0_16 *sub_143e00c10(struct s_143e00c10_0 *a1)
{
    struct s_1406b19e0_16 *v1;
    bool v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v6;
    uint8_t local_39;

    v1 = (struct s_1406b19e0_16 *)sub_1406b19e0(0, a1->f0x8_32, 0);
    v2 = v1 == NULL;
    if (v2) {
        v3 = 0xffffffff;
    } else {
        v3 = (uint32_t)sub_145171ec0(v1);
    }
    if (__builtin_expect(!!((a1->f0x14_8 & 4) != 0), 0)) {
        v4 = (void *)a1->f0x28_64;
    } else {
        v4 = (void *)a1 + 40;
    }
    if (a1->f0x8_32 != 0) {
        v5 = *(uint64_u *)tolower;
        v6 = 0;
        do {
            local_39 = ((uint8_t (*)(FD_ANYARGS))((fn_t)v5))((uint32_t)*(int8_t *)(v4 + v6));
            sub_1453c7f30(v1, (uint32_t)v6, &local_39);
            v6 = v6 + 1;
        } while (v6 < a1->f0x8_32);
    }
    if (!v2) {
        sub_145171ef0(v3);
    }
    return v1;
}

struct s_1406b19e0_16 *sub_143e00cc0(struct s_143e00cc0_0 *a1)
{
    struct s_1406b19e0_16 *v1;

    v1 = (struct s_1406b19e0_16 *)sub_143e00c10(*(uint64_u *)a1->f0x0_64);
    *(ptr_u *)a1->f0x8_64 = v1;
    return v1;
}

struct s_1406b19e0_16 *sub_143e00ce0(struct s_143e00ce0_0 *a1)
{
    struct s_1406b19e0_16 *v1;
    bool v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v6;
    uint8_t local_39;

    v1 = (struct s_1406b19e0_16 *)sub_1406b19e0(0, a1->f0x8_32, 0);
    v2 = v1 == NULL;
    if (v2) {
        v3 = 0xffffffff;
    } else {
        v3 = (uint32_t)sub_145171ec0(v1);
    }
    if (__builtin_expect(!!((a1->f0x14_8 & 4) != 0), 0)) {
        v4 = (void *)a1->f0x28_64;
    } else {
        v4 = (void *)a1 + 40;
    }
    if (a1->f0x8_32 != 0) {
        v5 = *(uint64_u *)toupper;
        v6 = 0;
        do {
            local_39 = ((uint8_t (*)(FD_ANYARGS))((fn_t)v5))((uint32_t)*(int8_t *)(v4 + v6));
            sub_1453c7f30(v1, (uint32_t)v6, &local_39);
            v6 = v6 + 1;
        } while (v6 < a1->f0x8_32);
    }
    if (!v2) {
        sub_145171ef0(v3);
    }
    return v1;
}

struct s_1406b19e0_16 *sub_143e00d90(struct s_143e00d90_0 *a1)
{
    struct s_1406b19e0_16 *v1;

    v1 = (struct s_1406b19e0_16 *)sub_143e00ce0(*(uint64_u *)a1->f0x0_64);
    *(ptr_u *)a1->f0x8_64 = v1;
    return v1;
}

uint64_t sub_143e00db0(struct s_141b7dba0_0 *a1, struct s_143e00db0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v4, v5;
    struct s_140aeb590_16 *v2;
    void *v3;
    uint64_t v6;
    uint64_t local_30;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return sub_143e01100(a1, a3, (uint8_t)a4);
    }
    v1 = a2->f0x8_32;
    if (v1 == 0) {
        return sub_143e01100(a1, a3, (uint8_t)a4);
    }
    if (__builtin_expect(!!(a2->f0x20_64 == (uint64_t)&g_14abc3fe0), 0)) {
        local_30 = (uint64_t)a2;
        v2 = (struct s_140aeb590_16 *)sub_143e01410(a1, a3, a4, &local_30);
    } else {
        v3 = (void *)sub_144f97130(v1 + 1);
        local_30 = (uint64_t)v3;
        v4 = a2->f0x10_32;
        v5 = 0;
        v6 = 0;
        do {
            *(uint8_t *)(v3 + v6) = *(uint8_t *)((void *)a2 + v5 + 40);
            v6 = v6 + 1;
            v5 = v5 + v4;
        } while (v1 != v6);
        *(uint8_t *)(v3 + v1) = 0;
        v2 = (struct s_140aeb590_16 *)sub_141b7dba0(a1, a3, (uint8_t)a4, &local_30);
        sub_144d9c130(v3);
    }
    return (uint64_t)v2;
}

uint64_t sub_143e00e70(struct s_143e00e70_0 *a1)
{
    struct s_143e00e70_32 *v1;
    uint64_t v2;

    v1 = (struct s_143e00e70_32 *)a1->f0x0_64;
    v2 = sub_143e00db0(v1->f0x0_64, v1->f0x8_64, v1->f0x10_32, v1->f0x18_32);
    *(uint64_u *)a1->f0x8_64 = v2;
    return v2;
}

struct s_140aeb590_16 *sub_143e00ea0(struct s_141b7dba0_0 *a1, struct s_143e00ea0_1 *a2, uint32_t a3)
{
    uint32_t v1, v3, v4;
    void *v2;
    uint64_t v5;
    struct s_140aeb590_16 *v6;
    uint64_t local_30;

    if (a2 == NULL) {
        return sub_143e01100(a1, a3, 0);
    }
    v1 = a2->f0x8_32;
    if (v1 != 0) {
        v2 = (void *)sub_144f97130(v1 + 1);
        local_30 = (uint64_t)v2;
        v3 = a2->f0x10_32;
        v4 = 0;
        v5 = 0;
        do {
            *(uint8_t *)(v2 + v5) = *(uint8_t *)((void *)a2 + v4 + 40);
            v5 = v5 + 1;
            v4 = v4 + v3;
        } while (v1 != v5);
        *(uint8_t *)(v2 + v1) = 0;
        v6 = (struct s_140aeb590_16 *)sub_141b7dba0(a1, a3, 0, &local_30);
        sub_144d9c130(v2);
        return v6;
    }
    return sub_143e01100(a1, a3, 0);
}

struct s_140aeb590_16 *sub_143e00f40(struct s_143e00f40_0 *a1)
{
    struct s_143e00f40_32 *v1;
    struct s_140aeb590_16 *v2;

    v1 = (struct s_143e00f40_32 *)a1->f0x0_64;
    v2 = (struct s_140aeb590_16 *)sub_143e00ea0(v1->f0x0_64, v1->f0x8_64, v1->f0x10_32);
    *(ptr_u *)a1->f0x8_64 = v2;
    return v2;
}

struct s_140aeb590_16 *sub_143e00f70(struct s_141b7dba0_0 *a1, struct s_143e00f70_1 *a2)
{
    uint32_t v1, v3, v4;
    void *v2;
    uint64_t v5;
    struct s_140aeb590_16 *v6;
    uint64_t local_28;

    if (a2 == NULL) {
        return sub_143e01100(a1, 0x7fffffff, 0);
    }
    v1 = a2->f0x8_32;
    if (v1 != 0) {
        v2 = (void *)sub_144f97130(v1 + 1);
        local_28 = (uint64_t)v2;
        v3 = a2->f0x10_32;
        v4 = 0;
        v5 = 0;
        do {
            *(uint8_t *)(v2 + v5) = *(uint8_t *)((void *)a2 + v4 + 40);
            v5 = v5 + 1;
            v4 = v4 + v3;
        } while (v1 != v5);
        *(uint8_t *)(v2 + v1) = 0;
        v6 = (struct s_140aeb590_16 *)sub_141b7dba0(a1, 0x7fffffff, 0, &local_28);
        sub_144d9c130(v2);
        return v6;
    }
    return sub_143e01100(a1, 0x7fffffff, 0);
}

struct s_140aeb590_16 *sub_143e01010(struct s_143e01010_0 *a1)
{
    struct s_143e01010_32 *v1;
    struct s_140aeb590_16 *v2;

    v1 = (struct s_143e01010_32 *)a1->f0x0_64;
    v2 = (struct s_140aeb590_16 *)sub_143e00f70(v1->f0x0_64, v1->f0x8_64);
    *(ptr_u *)a1->f0x8_64 = v2;
    return v2;
}

struct s_1406b19e0_16 *sub_143e01040(int32_t a1, uint32_t a2)
{
    struct s_1406b19e0_16 *v1;

    v1 = (struct s_1406b19e0_16 *)sub_1406b19e0(0, (uint32_t)a1, 0);
    memset((void *)v1 + 40, a2, (int64_t)a1);
    return v1;
}

struct s_1406b19e0_16 *sub_143e01080(struct s_143e01080_0 *a1)
{
    struct s_143e01080_32 *v1;
    struct s_1406b19e0_16 *v2;

    v1 = (struct s_143e01080_32 *)a1->f0x0_64;
    v2 = (struct s_1406b19e0_16 *)sub_143e01040(v1->f0x0_32, v1->f0x8_32);
    *(ptr_u *)a1->f0x8_64 = v2;
    return v2;
}

int32_t sub_143e010b0(struct s_143e010b0_0 *a1, int32_t a2)
{
    void *v1;

    if (__builtin_expect(!!((a1->f0x14_8 & 4) != 0), 0)) {
        v1 = (void *)a1->f0x28_64;
    } else {
        v1 = (void *)a1 + 40;
    }
    return (int32_t)*(int8_t *)(v1 + a2);
}

int32_t sub_143e010d0(struct s_143e010d0_0 *a1)
{
    struct s_143e010d0_32 *v1;
    int64_t v2;

    v1 = (struct s_143e010d0_32 *)a1->f0x0_64;
    v2 = sub_143e010b0(v1->f0x0_64, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v2;
    return v2;
}

struct s_140aeb590_16 *sub_143e01100(struct s_143e01100_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t r13;
    void *v1, *v6, *v11, *v17;
    uint64_t v2, v7, v10, v12, v18, v19;
    uint8_t v3, v8;
    int8_t v4;
    uint32_t v5, v13, v16, v20;
    struct s_143e01100_32 *v9;
    struct s_140aeb590_16 *v14;
    bool v15;
    uint32_t local_6c;
    uint8_t local_68[24];
    uint8_t local_48[8];

    if (a2 == 0) {
        return sub_140aeb590(0, 0, &g_14abc3fe0);
    }
    *(uint128_t *)local_68 = 0;
    *(uint64_u *)&local_68[16] = 4;
    sub_141becef0(local_68, a2 != 0x7fffffff ? a2 : 32);
    if (__builtin_expect(!!((a1->f0x14_8 & 4) != 0), 0)) {
        v1 = (void *)a1->f0x28_64;
    } else {
        v1 = (void *)a1 + 40;
    }
    v2 = *(uint64_u *)isspace;
    local_6c = a2 - 1;
    for (;;) {
        v3 = *(uint8_t *)v1;
        v4 = v3;
        r13 = (r13 & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            v5 = 0xffffffff;
        } else {
            v6 = v1;
            for (;;) {
                v7 = ((fn_t)v2)((uint32_t)v4);
                if ((uint32_t)v7 != 0) break;
                v6 = v6 + 1;
                v8 = *(uint8_t *)v6;
                if (__builtin_expect(!!(v8 == 0), 0)) {
                    v5 = 0xffffffff;
                    goto L_b10;
                }
                v4 = v8;
            }
            v9 = (struct s_143e01100_32 *)sub_1406b19e0(v1, (uint32_t)(uint64_t)v6 - (uint32_t)(uint64_t)v1, 0);
            if (__builtin_expect(!!(v9 == NULL), 0)) {
                v5 = 0xffffffff;
            } else {
                v10 = sub_145171ec0(v9);
                v11 = (void *)(*(uint8_t *)v6 != 0 ? (uint64_t)v6 + 1 : 0);
                sub_145171ef0((uint32_t)v10);
                v5 = (uint32_t)sub_145171ec0(v9);
                if (*(uint32_u *)&local_68[4] != local_6c) {
                    v1 = v11;
                    r13 = 0;
                    goto L_b14;
                }
                r13 = 0;
            }
        }
    L_b10:
        v12 = strlen(v1);
        v9 = (struct s_143e01100_32 *)sub_1406b19e0(v1, (uint32_t)v12, 0);
        if ((uint8_t)r13 == 0) {
            sub_145171ef0(v5);
        }
        if (v9 == NULL) {
            sub_143e01330(local_68, 0);
            break;
        }
        v5 = (uint32_t)sub_145171ec0(v9);
        v1 = NULL;
    L_b14:
        if ((a3 & 1) == 0 || v9->f0x8_32 != 0) {
            sub_143e01330(local_68, v9);
        }
        sub_145171ef0(v5);
        if (v1 == NULL) break;
    }
    v13 = *(uint32_u *)&local_68[4];
    v14 = (struct s_140aeb590_16 *)sub_140aeb590(0, v13, &g_14abc3fe0);
    v15 = v14 == NULL;
    if (v15) {
        v16 = 0xffffffff;
    } else {
        v16 = (uint32_t)sub_145171ec0(v14);
    }
    if (v13 != 0) {
        v17 = *(ptr_u *)&local_68[8];
        v18 = v13;
        do {
            sub_140e5eee0(v14, v17);
            v17 = v17 + 8;
            v18 = v18 - 1;
        } while (v18 != 0);
    }
    if (!v15) {
        sub_145171ef0(v16);
    }
    if (*(uint32_u *)local_68 == 0) {
        v19 = *(uint64_u *)&local_68[8];
    } else {
        v20 = *(uint32_u *)&local_68[16];
        if (v20 == 4) {
            v19 = *(uint64_u *)&local_68[8];
        } else {
            sub_140644b10(local_48, v20);
            v19 = *(uint64_u *)&local_68[8];
            sub_141626580(v19);
            sub_140644920(local_48);
        }
    }
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    return v14;
}

void sub_143e01330(struct s_143e01330_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9;
    uint64_t v7, v10;
    void *v8, *v11;
    uint8_t local_30[8];

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == a1->f0x0_32), 0)) {
        if (v1 == 0) {
            v2 = v1;
            v3 = v1 + 1;
        } else {
            v4 = a1->f0x10_32;
            if (v4 != 4) {
                sub_140644b10(local_30, v4);
                a1->f0x10_32 = 4;
                sub_141626580(a1->f0x8_64);
                sub_140644920(local_30);
                v5 = a1->f0x4_32;
                v3 = v1 + 1;
                if (v5 == a1->f0x0_32) {
                    v6 = v5;
                    sub_145791040(a1, (v6 > 1 ? v6 >> 1 : 1) + v6);
                    v7 = a1->f0x4_32;
                    goto L_b7;
                }
                v7 = v5;
                goto L_b7;
            }
            v2 = v1;
            v3 = v1 + 1;
        }
        sub_145791040(a1, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v7 = a1->f0x4_32;
    L_b7:
        v8 = (void *)a1->f0x8_64;
        a1->f0x4_32 = v7 + 1;
        *(ptr_u *)(v8 + ((uint64_t)(uint32_t)v7 << 3)) = a2;
        v9 = a1->f0x0_32;
        v10 = v9 - v3;
        if (v9 > v3) {
            memset(((uint64_t)v3 << 3) + a1->f0x8_64, 0, v10 << 3);
        }
        sub_141bed080(a1);
    } else {
        v11 = (void *)a1->f0x8_64;
        a1->f0x4_32 = v1 + 1;
        *(ptr_u *)(v11 + ((uint64_t)v1 << 3)) = a2;
    }
    return;
}

struct s_140aeb590_16 *sub_143e01410(struct s_143e01410_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    void *v1, *v13, *v14, *v25;
    uint32_t v2, v5, v6, v7, v9, v15, v17, v21, v24, v28;
    uint64_t v3, v8, v11, v19, v20, v26, v27;
    struct s_143e01410_32 *v4;
    struct s_143e01410_33 *v10, *v12;
    bool v16, v23;
    struct s_143e01410_34 *v18;
    struct s_140aeb590_16 *v22;
    uint32_t local_70;
    uint8_t local_6c[4];
    uint8_t local_68[32];
    uint8_t local_48[8];

    *(uint64_u *)&local_68[24] = a4;
    *(uint32_u *)local_6c = a3;
    if (a2 == 0) {
        return sub_140aeb590(0, 0, &g_14abc3fe0);
    }
    *(uint128_t *)local_68 = 0;
    *(uint64_u *)&local_68[16] = 4;
    sub_141becef0(local_68, a2 != 0x7fffffff ? a2 : 32);
    if ((a1->f0x14_8 & 4) != 0) {
        v1 = (void *)a1->f0x28_64;
    } else {
        v1 = (void *)a1 + 40;
    }
    v2 = a2 - 1;
    local_70 = v2;
    v3 = v2;
    for (;;) {
        v3 = (v3 & 0xffffffffffffff00) | 1;
        v4 = *(ptr_u *)*(uint64_u *)&local_68[24];
        v5 = v4->f0x8_32;
        if (v5 == 0) {
            v6 = 0xffffffff;
        } else {
            v7 = v4->f0x10_32;
            v8 = 0;
            v9 = 0xffffffff;
            v10 = NULL;
            v11 = v5;
            do {
                v12 = *(ptr_u *)((void *)v4 + (uint32_t)v8 + 40);
                if (__builtin_expect(!!((v12->f0x14_8 & 4) != 0), 0)) {
                    v13 = (void *)v12->f0x28_64;
                } else {
                    v13 = (void *)v12 + 40;
                }
                v14 = (void *)strstr(v1, v13);
                v15 = (uint32_t)(uint64_t)v14 - (uint32_t)(uint64_t)v1;
                v16 = v14 != NULL;
                v10 = (struct s_143e01410_33 *)(v16 ? (v9 <= v15 ? (uint64_t)v10 : (uint64_t)v12) : (uint64_t)v10);
                v17 = v16 ? (v9 < v15 ? v9 : v15) : v9;
                v8 = (uint32_t)v8 + v7;
                v9 = v17;
                v11 = v11 - 1;
            } while (v11 != 0);
            if (v10 == NULL) {
                v3 = (v8 & 0xffffffffffffff00) | 1;
                v6 = 0xffffffff;
            } else {
                v18 = (struct s_143e01410_34 *)sub_1406b19e0(v1, v17, 0);
                if (v18 == NULL) {
                    v3 = (v8 & 0xffffffffffffff00) | 1;
                    v6 = 0xffffffff;
                } else {
                    v19 = sub_145171ec0(v18);
                    v3 = v10->f0x8_32;
                    sub_145171ef0((uint32_t)v19);
                    v6 = (uint32_t)sub_145171ec0(v18);
                    if (__builtin_expect(!!(*(uint32_u *)&local_68[4] != local_70), 1)) {
                        v1 = v1 + v17 + v3;
                        goto L_b20;
                    }
                    v3 = 0;
                }
            }
        }
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            v20 = 0;
        } else {
            v20 = (uint32_t)strlen(v1);
        }
        v18 = (struct s_143e01410_34 *)sub_1406b19e0(v1, v20, 0);
        if ((uint8_t)v3 == 0) {
            sub_145171ef0(v6);
        }
        if (v18 == NULL) {
            sub_143e01330(local_68, 0);
            break;
        }
        v6 = (uint32_t)sub_145171ec0(v18);
        v1 = NULL;
    L_b20:
        if ((*(uint8_t *)local_6c & 1) == 0 || v18->f0x8_32 != 0) {
            sub_143e01330(local_68, v18);
        }
        sub_145171ef0(v6);
        if (v1 == NULL) break;
    }
    v21 = *(uint32_u *)&local_68[4];
    v22 = (struct s_140aeb590_16 *)sub_140aeb590(0, v21, &g_14abc3fe0);
    v23 = v22 == NULL;
    if (v23) {
        v24 = 0xffffffff;
    } else {
        v24 = (uint32_t)sub_145171ec0(v22);
    }
    if (v21 != 0) {
        v25 = *(ptr_u *)&local_68[8];
        v26 = v21;
        do {
            sub_140e5eee0(v22, v25);
            v25 = v25 + 8;
            v26 = v26 - 1;
        } while (v26 != 0);
    }
    if (!v23) {
        sub_145171ef0(v24);
    }
    if (*(uint32_u *)local_68 == 0) {
        v27 = *(uint64_u *)&local_68[8];
    } else {
        v28 = *(uint32_u *)&local_68[16];
        if (v28 == 4) {
            v27 = *(uint64_u *)&local_68[8];
        } else {
            sub_140644b10(local_48, v28);
            v27 = *(uint64_u *)&local_68[8];
            sub_141626580(v27);
            sub_140644920(local_48);
        }
    }
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    return v22;
}

uint64_t sub_143e016a0(struct s_143e016a0_0 *a1, void *a2, uint32_t a3)
{
    void *v1;
    uint64_t v2, v4;
    uint32_t v3;

    if (__builtin_expect(!!((a1->f0x14_8 & 4) != 0), 0)) {
        v1 = (void *)a1->f0x28_64;
    } else {
        v1 = (void *)a1 + 40;
    }
    v2 = (uint64_t)v1 + a1->f0x8_32 - 1;
    if (v2 == (uint64_t)v1) {
        return sub_1406b19e0(0, 0, 0);
    }
    if (a3 == 0) {
        if (v2 == (uint64_t)v1) {
            return sub_1406b19e0(0, 0, 0);
        }
        return sub_1406b19e0(v1, (uint32_t)v2 - (uint32_t)(uint64_t)v1 + 1, 0);
    }
    do {
        v3 = *(int8_t *)v2;
        v4 = 0;
        while (*(uint16_u *)(a2 + (v4 << 1)) != v3) {
            v4 = v4 + 1;
            if (a3 == v4) {
                if (v2 == (uint64_t)v1) {
                    return sub_1406b19e0(0, 0, 0);
                }
                return sub_1406b19e0(v1, (uint32_t)v2 - (uint32_t)(uint64_t)v1 + 1, 0);
            }
        }
        v2 = v2 - 1;
    } while (v2 != (uint64_t)v1);
    return sub_1406b19e0(0, 0, 0);
}

uint64_t sub_143e01710(struct s_143e01710_0 *a1, void *a2, uint32_t a3)
{
    bool v1;
    void *v2;
    uint8_t v3, v8;
    int8_t v4;
    uint32_t v5, v6;
    uint64_t v7;

    v1 = (a1->f0x14_8 & 4) != 0;
    if (v1) {
        v2 = (void *)a1->f0x28_64;
    } else {
        v2 = (void *)a1 + 40;
    }
    v3 = *(uint8_t *)v2;
    v4 = v3;
    if (((a3 == 0) | (v3 == 0)) != 0) {
        if (v1) {
            v5 = a1->f0x28_64;
        } else {
            v5 = (uint32_t)(uint64_t)&a1->f0x28_64;
        }
        return sub_1406b19e0(v2, v5 - (uint32_t)(uint64_t)v2 + a1->f0x8_32, 0);
    }
    do {
        v6 = v4;
        v7 = 0;
        while (*(uint16_u *)(a2 + (v7 << 1)) != v6) {
            v7 = v7 + 1;
            if (a3 == v7) {
                if (__builtin_expect(!!(v1), 0)) {
                    v5 = a1->f0x28_64;
                } else {
                    v5 = (uint32_t)(uint64_t)&a1->f0x28_64;
                }
                return sub_1406b19e0(v2, v5 - (uint32_t)(uint64_t)v2 + a1->f0x8_32, 0);
            }
        }
        v2 = v2 + 1;
        v8 = *(uint8_t *)v2;
        v4 = v8;
    } while (v4 != 0);
    if (v1) {
        v5 = a1->f0x28_64;
    } else {
        v5 = (uint32_t)(uint64_t)&a1->f0x28_64;
    }
    return sub_1406b19e0(v2, v5 - (uint32_t)(uint64_t)v2 + a1->f0x8_32, 0);
}
