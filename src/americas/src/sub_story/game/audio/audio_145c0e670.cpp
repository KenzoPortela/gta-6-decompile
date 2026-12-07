#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c0e670.h"
#include "americas/src/sub_story/game/camera/camera_140a0f4a0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/peds/peds_140dc2130.h"
#include "americas/src/sub_story/game/network/network_14121f130.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/task/ai_141279930.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e18b0.h"
#include "americas/src/sub_story/game/system/system_1419483a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141993050.h"
#include "americas/src/sub_story/game/scene/scene_141fe4280.h"
#include "americas/src/sub_story/game/task/ai_142648010.h"
#include "americas/src/sub_story/game/audio/audio_142e80790.h"
#include "americas/src/sub_story/game/task/ai_145767de0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b37660.h"

struct s_145c0e670_0 *sub_145c0e670(struct s_145c0e670_0 *a1, uint8_t a2)
{
    a1->f0x0_32 = 0;
    a1->f0x4_8 = 1;
    *(uint128_u *)(((char *)((void *)a1)) + 5) = 0;
    a1->f0x15_8 = 1;
    a1->f0x18_16 = 0;
    if (__builtin_expect(!!(a2 == 0), 1)) {
        a1->f0x6_8 = 1;
    }
    return a1;
}

void sub_145c0e6a0(void)
{
    *(uint32_u *)&g_1492e0040 = 0;
    *(uint64_u *)&g_1492e0038 = 0;
    *(uint32_u *)&g_1492e0034 = 256;
    return;
}

struct s_145c0e6c0_0 *sub_145c0e6c0(struct s_145c0e6c0_0 *a1)
{
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x20_32 = 0;
    sub_145c0e6f0(((char *)((void *)a1)) + 36);
    return a1;
}

void *sub_145c0e6f0(void *a1)
{
    *(uint64_u *)a1 = 0;
    *(uint64_u *)(((char *)(a1)) + 8) = 0x3e800000fa0;
    return a1;
}

struct s_145c0e700_0 *sub_145c0e700(struct s_145c0e700_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    a1->f0x6f_8 = 0;
    a1->f0x270_64 = 0;
    a1->f0x278_32 = 0;
    a1->f0x280_64 = 0;
    a1->f0x288_32 = 0;
    a1->f0x290_64 = 0;
    a1->f0x298_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 64) = 0;
    a1->f0x50_32 = 0;
    a1->f0x64_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 87) = 0;
    return a1;
}

struct class_1463906d0 *class_1463906d0::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_48[46];
    uint8_t local_1a[18];

    *(uint64_u *)&local_48[37] = 0xaf21181f0cfec914;
    *(uint64_u *)&local_48[32] = 0xfec91408130e12e4;
    *(uint8_t *)&local_48[45] = 1;
    v1 = 0;
    v2 = 93;
    do {
        v3 = (uint64_t)local_48 + v1;
        *(uint8_t *)(v3 + 46) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 13);
    this->vt = ((struct class_1463906d0_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x31095586;
    sub_141279100(this, local_1a, 4);
    if (*(uint8_t *)&local_48[45] == 1) {
        v4 = 0xfffffffffffffff3;
        do {
            *(uint8_t *)(local_48 + v4 + 59) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_1463906d0_vtbl *)((void *)&g_1463906d0));
    return this;
}

void sub_145c0e810(void)
{
    *(uint128_u *)&g_149e40c58 = 0;
    *(uint32_u *)&g_149e40c68 = 0;
    *(v256_u *)&g_149e40c8f = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e40c6f = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e40c98 = v256(0, 0, 0, 0);
    sub_140a45050(&g_149e40cb8);
    *(uint64_u *)&g_149e40d30 = 0;
    *(uint64_u *)&g_149e40d40 = 0;
    *(uint32_u *)&g_149e40d48 = 0;
    sub_145767de0(&g_149e40d50);
    *(uint8_t *)&g_149e40d54 = 0;
    *(v256_u *)&g_149e40d58 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e40d74 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_149e40d98 = 0xffffffff00000000;
    *(uint64_u *)&g_149e40da0 = 127;
    *(uint32_u *)&g_149e40da8 = 0;
    *(uint32_u *)&g_149e40db4 = 1000;
    *(uint64_u *)&g_149e40dc0 = 127;
    *(uint64_u *)&g_149e40db8 = 0xffffffff00000000;
    *(uint32_u *)&g_149e40dc8 = 0;
    *(uint32_u *)&g_149e40dd4 = 1000;
    *(uint64_u *)&g_149e40de0 = 127;
    *(uint64_u *)&g_149e40dd8 = 0xffffffff00000000;
    *(uint32_u *)&g_149e40de8 = 0;
    *(uint32_u *)&g_149e40df4 = 1000;
    *(uint64_u *)&g_149e40e00 = 127;
    *(uint64_u *)&g_149e40df8 = 0xffffffff00000000;
    *(uint32_u *)&g_149e40e08 = 0;
    *(uint32_u *)&g_149e40e14 = 1000;
    *(uint64_u *)&g_149e40e20 = 127;
    *(uint64_u *)&g_149e40e18 = 0xffffffff00000000;
    *(uint32_u *)&g_149e40e28 = 0;
    *(uint32_u *)&g_149e40e34 = 1000;
    return;
}
