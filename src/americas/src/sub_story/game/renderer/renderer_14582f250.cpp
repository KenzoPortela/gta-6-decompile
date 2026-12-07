#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14582f250.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/physics/physics_14010f240.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/system/system_140779280.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/scene/scene_140a7a9a0.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413d46b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413edfd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414c0980.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/network/network_1416e7ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa6e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc890.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc910.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141c55690.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/scene/scene_142e7bef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/renderer/curlNoise.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"

void sub_14582f250(uint32_t a1)
{
    struct s_14582f320_0 *v1;

    sub_14582f290(a1);
    v1 = (struct s_14582f320_0 *)sub_144f97130(1456);
    if (v1 != NULL) {
        sub_14582f320(v1, a1);
    }
    *(ptr_u *)&g_14ab6c900 = v1;
    return;
}

void sub_14582f290(uint32_t a1)
{
    struct s_14582f2d0_0 *v1;

    v1 = (struct s_14582f2d0_0 *)sub_144f97130(64);
    if (v1 != NULL) {
        sub_14582f2d0(v1, a1);
    }
    *(ptr_u *)&g_149e44ec8 = v1;
    return;
}

struct s_14582f2d0_0 *sub_14582f2d0(struct s_14582f2d0_0 *a1, uint32_t a2)
{
    *(uint128_u *)a1 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = (uint64_t)sub_140004380;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = (uint64_t)sub_140004380;
    if (a2 != 0) {
        ((void * (*)(FD_ANYARGS))sub_145791040)(a1, a2, 128);
    }
    return a1;
}

struct s_14582f320_0 *sub_14582f320(struct s_14582f320_0 *a1, uint32_t a2)
{
    struct s_1414c0ba0_0 *v1;
    struct s_14582f320_32 *v2;
    uint8_t local_58[24];
    uint64_t local_40;

    *(uint128_t *)a1 = 0;
    a1->f0x18_64 = 127;
    a1->f0x10_64 = 0xffffffff00000000;
    a1->f0x20_32 = 0;
    a1->f0x2c_32 = 1000;
    a1->f0x38_64 = 127;
    a1->f0x30_64 = 0xffffffff00000000;
    a1->f0x40_32 = 0;
    a1->f0x4c_32 = 1000;
    sub_141adc910(((struct s_141adc910_0 *)(((char *)((void *)a1)) + 80)), a2);
    a1->f0x70_64 = 20;
    *(uint128_t *)(((char *)((void *)a1)) + 1408) = 0;
    a1->f0x598_64 = 127;
    a1->f0x590_64 = 0xffffffff00000000;
    a1->f0x5a0_32 = 0;
    a1->f0x5ac_32 = 1000;
    sub_145778a90(((uint64_t)(sub_1413d51e0)));
    sub_14582f4a0();
    v1 = (struct s_1414c0ba0_0 *)sub_144f97130(40);
    sub_141aa6e80(v1);
    a1->f0x0_64 = (uint64_t)v1;
    *(uint64_u *)local_58 = 0x3fffff0001ffff;
    *(uint64_u *)&local_58[8] = 0xffffffff00000000;
    sub_1414c0980(v1, local_58);
    *(uint8_t *)&g_149e44eab = *(uint8_t *)&g_149e44eab | 0x46;
    *(uint8_t *)&g_149e44e98 = 1;
    *(uint8_t *)&g_149e44eb0 = 1;
    *(uint8_t *)&g_149e44ea0 = 1;
    *(uint64_u *)&local_58[8] = 0;
    sub_14582f480(a1, &local_58[8]);
    *(ptr_u *)local_58 = a1;
    v2 = ((struct s_142480180_0 *)(*(ptr_u *)&g_149e44ec8));
    v2->f0x20_64 = *(uint64_u *)local_58;
    v2->f0x28_64 = *(uint64_u *)&local_58[8];
    local_40 = 0;
    sub_14582f490(a1, &local_40);
    *(ptr_u *)&local_58[16] = a1;
    v2->f0x30_64 = *(uint64_u *)&local_58[16];
    v2->f0x38_64 = local_40;
    sub_14582f610();
    sub_14582f500();
    sub_14582f4d0();
    return a1;
}

void *sub_14582f480(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_142e7d140;
    return a1;
}

void *sub_14582f490(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_140779280;
    return a1;
}

void sub_14582f4a0(void)
{
    sub_141adc890(((struct s_141adc890_0 *)(&g_148fe0d90)));
    sub_141adc890(((struct s_141adc890_0 *)(&g_148fe0dd0)));
    sub_141adc890(((struct s_141adc890_0 *)(&g_148fe0e10))); return;
}

void sub_14582f4d0(void)
{
    struct s_14582f690_0 *v1;

    v1 = (struct s_14582f690_0 *)sub_144f97130(8);
    if (v1 != NULL) {
        sub_14582f690(v1);
    }
    *(ptr_u *)&g_147ed0668 = v1;
    return;
}

void sub_14582f500(void)
{
    struct s_14582f500_32 *v1;

    v1 = (struct s_14582f500_32 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x0_8 = 1;
        sub_14582f540(v1);
    }
    *(ptr_u *)&g_147ed0660 = v1;
    return;
}

uint64_t sub_14582f540(void *a1)
{
    return sub_14582f550(((uint64_t)(a1)));
}

uint64_t sub_14582f550(uint64_t a1)
{
    struct s_140715f40_0 *v1;
    void *v2;

    v1 = (struct s_140715f40_0 *)sub_140643cd0();
    v2 = (void *)sub_141c55690();
    sub_140715f40(v1, v2);
    sub_14582f590(a1);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140704900)(((struct s_1403667f0_0 *)(sub_140643cd0())))));
}

void sub_14582f590(uint64_t a1)
{
    uint8_t local_a8[9];
    uint8_t local_90[127];

    sub_14582f5f0(((struct s_140107cf0_0 *)(local_a8)));
    *(uint8_t *)&local_a8[8] = *(uint8_t *)&local_a8[8] | 1;
    *(uint64_u *)local_90 = a1;
    *(uint64_u *)&local_90[8] = 0;
    *(uint32_u *)&local_90[120] = 0;
    *(uint32_u *)&local_90[123] = 0;
    sub_141621a70(((struct s_140107cf0_0 *)(local_a8)), ((void *)("lightemitterconfigs")), ((void *)("zmt")), ((struct s_140324330_1 *)(local_90)));
    return;
}

void sub_14582f5f0(struct s_14582f5f0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146a48128;
    return;
}

void sub_14582f610(void)
{
    struct class_14638d738 *v1;

    v1 = (struct class_14638d738 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_14638d738 *)(v1))->ctor();
    }
    *(ptr_u *)&g_1492d7da8 = v1;
    *(uint16_u *)&g_148d7aa5c = (uint16_t)sub_1408e8930(0x9983ed0b, 0);
    *(uint16_u *)&g_148d7aa5e = (uint16_t)sub_1408e8930(0xde0f596f, 0);
    *(uint16_u *)&g_148d7aa60 = (uint16_t)sub_1408e8930(0x5108ce81, 0);
    *(uint16_u *)&g_148d7aa62 = (uint16_t)sub_1408e8930(0x26bda7f0, 0);
    return;
}

struct s_14582f690_0 *sub_14582f690(struct s_14582f690_0 *a1)
{
    void *v1, *v6, *v8;
    uint128_t v2, v3;
    uint32_t v4, v5, v7, v9, v10, v11;
    uint32_t local_18;
    uint32_t local_14;

    a1->f0x0_64 = 0x3fffff0fffffff;
    v1 = *(ptr_u *)&g_14ab42f18;
    v2 = *(uint32_u *)&g_14ab42f20;
    v3 = 0xf1d511bae7fb7140 / v2;
    if ((uint128_t)(uint64_t)v3 != v3) __trap("de");
    v4 = *(uint32_u *)(((char *)(v1)) + ((uint64_t)(0xf1d511bae7fb7140 % v2) << 2));
    if (v4 == -1) {
        v5 = 0x3fffff;
    } else {
        v6 = *(ptr_u *)&g_14ab42f08;
        v7 = v4;
        for (;;) {
            v8 = ((char *)(v6)) + ((uint64_t)v7 << 4);
            if (*(uint64_u *)v8 == 0xf1d511bae7fb7140) break;
            v9 = *(uint32_u *)(((char *)(v8)) + 12);
            if (v9 == -1) {
                v5 = 0x3fffff;
                goto L_b5;
            }
            v7 = v9;
        }
        v10 = *(uint32_u *)(((char *)(v8)) + 8);
        if (v10 == -1) {
            v5 = 0x3fffff;
        } else {
            v5 = ((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | (v10 & 0x3fffff);
        }
    }
L_b5:
    a1->f0x4_32 = v5;
    sub_144f16940(a1, &local_18);
    if ((~local_18 & 0xfffffff) == 0) {
        v11 = a1->f0x4_32;
        if ((~v11 & 0x3fffff) != 0) {
            sub_1451d0a60(&local_14, v11, *(uint32_u *)&g_14ab42e94);
            sub_144fefc40(a1, local_14, (__clobbered_r8 & 0xffffffffffff0000) | 38);
        }
    }
    return a1;
}
