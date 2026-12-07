#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b1b4f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407cacf0.h"
#include "americas/src/sub_story/game/script/script_14080cea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140978220.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_140cde840.h"
#include "americas/src/sub_story/game/renderer/renderer_1413d46b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141819250.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd00.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d52ec0.h"
#include "americas/src/sub_story/game/peds/peds_142009a00.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/frontend/frontend_143250400.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/renderer/renderer_1448343c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/renderer/curlNoise.h"

int8_t sub_145b1b4f0(void)
{
    sub_145b1b510(2);
    return 1;
}

int32_t sub_145b1b510(uint32_t a1)
{
    struct class_146680950 *v1;
    struct class_146680950 *v2;
    struct s_145b1b7c0_0 *v3;
    uint64_t v4, v6;
    v256_t v5;
    void *v7;
    struct s_1424959d0_0 *v8;
    struct s_1424959d0_0 *v9;
    uint8_t local_c6[14];
    uint128_t local_b8;
    uint8_t local_a8[37];
    uint8_t local_7c[68];

    if (a1 != 4) {
        if (__builtin_expect(!!(a1 != 2), 0)) {
            return sub_145b1b7d0();
        }
        v1 = (struct class_146680950 *)sub_144f97130(7936);
        if (v1 != NULL) {
            ((struct class_146680950 *)(v1))->ctor(((uint64_t)(&g_14801db10)));
        }
        *(ptr_u *)&g_14928e5e0 = v1;
        *(uint8_t *)&g_14801db00 = 0;
        v2 = (struct class_146680950 *)sub_144f97130(7936);
        if (v2 != NULL) {
            ((struct class_146680950 *)(v2))->ctor(((uint64_t)(&g_1481ec890)));
            v1 = ((struct class_146680950 *)(*(ptr_u *)&g_14928e5e0));
        }
        *(ptr_u *)&g_14928e5e8 = v2;
        *(uint32_u *)&g_14801daf0 = 0x40a00000;
        *(uint32_u *)&g_14801dae8 = 0x42000000;
        *(uint8_t *)&g_14801db01 = 0;
        ((struct class_146680950 *)(v1))->sub_145b1b7c0(0x743fa0000);
        v3 = ((struct class_146680950 *)(*(ptr_u *)&g_14928e5e8));
        *(uint32_u *)&g_14801daf4 = 0x3f000000;
        *(uint32_u *)&g_14801daec = 0x3f000000;
        ((struct class_146680950 *)(v3))->sub_145b1b7c0(0x6447a0000);
        v4 = ((uint64_t)(sub_141adcc20(((void *)("im")), 0)));
        v5 = *(v256_t *)&g_14616d940;
        *(uint64_u *)&g_14801dad0 = v4;
        *(uint8_t *)&local_7c[4] = 0;
        *(uint32_u *)local_7c = 0;
        *(uint64_u *)&local_7c[37] = 0xf010102010102;
        *(uint64_u *)&local_7c[45] = 0xf010102010102;
        *(uint64_u *)&local_7c[53] = 0xf010102010102;
        *(uint32_u *)&local_7c[61] = 0x2010102;
        *(uint16_u *)&local_7c[65] = 257;
        *(uint8_t *)&local_7c[67] = 15;
        *(v256_u *)&local_7c[5] = v5;
        sub_141819250(((struct s_1400df830_33 *)(local_7c)));
        sub_14501f4a0(((struct s_1403441f0_0 *)(local_c6)), 41, 128, 72, 7, 0, 0, 1, 1);
        v6 = (uint32_t)sub_140979820(((struct s_1403441f0_0 *)(local_c6)));
        v7 = (void *)sub_144f97130(v6);
        memset(v7, 0, v6);
        *(ptr_u *)local_a8 = v7;
        *(uint64_u *)&local_a8[8] = v6;
        *(uint128_u *)&local_a8[16] = 0;
        *(uint64_u *)&local_a8[29] = 0;
        v8 = (struct s_1424959d0_0 *)sub_144f97130(64);
        *(v256_u *)v8 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v8)) + 32) = v256(0, 0, 0, 0);
        sub_14002fc20(v8);
        *(ptr_u *)&g_14801dad8 = v8;
        local_b8 = 0;
        sub_141d52ec0(v8, 2, ((uint64_t)(local_c6)), ((uint64_t)(local_a8)), ((uint64_t)(&local_b8)));
        v9 = (struct s_1424959d0_0 *)sub_144f97130(64);
        *(v256_u *)v9 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v9)) + 32) = v256(0, 0, 0, 0);
        sub_14002fc20(v9);
        *(ptr_u *)&g_14801dae0 = v9;
        local_b8 = 0;
        sub_141d52ec0(v9, 2, ((uint64_t)(local_c6)), ((uint64_t)(local_a8)), ((uint64_t)(&local_b8)));
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
        sub_145778a90(((uint64_t)(sub_1413d51c0)));
    } else {
        *(uint32_u *)&g_148018578 = 0;
        *(uint32_u *)&g_14801857c = 0;
        *(uint32_u *)&g_148019580 = 0;
        *(uint32_u *)&g_148019584 = 0;
    }
    return sub_145b1b7d0();
}

void class_146680950::sub_145b1b7c0(uint64_t a2)
{
    this->f0x1d40_64 = a2;
    return;
}

int32_t sub_145b1b7d0(void)
{
    *(uint64_u *)&g_1480185b8 = 0;
    *(ptr_u *)&g_148018580 = (void *)&g_1483f2950;
    *(ptr_u *)&g_148019590 = (void *)&g_1483f5160;
    *(uint64_u *)&g_1480195a0 = 0;
    *(uint32_u *)&g_14801857c = 1;
    *(uint32_u *)&g_148019584 = 1;
    return 0;
}

struct class_146680950 *class_146680950::ctor(uint64_t a2)
{
    void *v1;
    struct s_145b1b810_32 *v2;
    struct s_145b1b810_33 *v3;

    this->vt = ((struct class_146680950_vtbl *)((void *)&g_146680950));
    this->f0x1c18_32 = 0;
    this->f0x1c20_64 = sub_1419ecd00();
    this->f0x1d38_64 = 0;
    this->f0x1d58_64 = sub_144f97130(144);
    this->f0x1d80_64 = 0;
    this->f0x1da0_64 = 0;
    this->f0x1dc0_64 = 0;
    this->f0x1de0_64 = 0;
    this->f0x1e00_64 = 0;
    this->f0x1e20_64 = 0;
    this->f0x1e40_64 = 0;
    this->f0x1e60_64 = 0;
    this->f0x1e80_64 = 0;
    this->f0x1ea0_64 = 0;
    this->f0x1ec0_64 = 0;
    this->f0x1ee0_64 = 0;
    this->sub_145b1ba70(a2);
    v1 = (void *)sub_145b1ba80();
    this->f0x1d48_64 = (uint64_t)v1;
    memset(v1, 0, 0x9000);
    this->f0x1d50_64 = this->f0x1d48_64;
    v2 = (struct s_145b1b810_32 *)sub_144f97130(384);
    if (v2 != NULL) {
        v2->f0x8_64 = 0;
        v2->f0x10_32 = 0;
        v2->f0x28_64 = 0;
        v2->f0x30_32 = 0;
        v2->f0x48_64 = 0;
        v2->f0x50_32 = 0;
        v2->f0x68_64 = 0;
        v2->f0x70_32 = 0;
        v2->f0x88_64 = 0;
        v2->f0x90_32 = 0;
        v2->f0xa8_64 = 0;
        v2->f0xb0_32 = 0;
        v2->f0xc8_64 = 0;
        v2->f0xd0_32 = 0;
        v2->f0xe8_64 = 0;
        v2->f0xf0_32 = 0;
        v2->f0x108_64 = 0;
        v2->f0x110_32 = 0;
        v2->f0x128_64 = 0;
        v2->f0x130_32 = 0;
        v2->f0x148_64 = 0;
        v2->f0x150_32 = 0;
        v2->f0x168_64 = 0;
        v2->f0x170_32 = 0;
    }
    this->f0x1d60_64 = (uint64_t)v2;
    v3 = (struct s_145b1b810_33 *)sub_144f97130(384);
    if (v3 != NULL) {
        v3->f0x8_64 = 0;
        v3->f0x28_64 = 0;
        v3->f0x48_64 = 0;
        v3->f0x68_64 = 0;
        v3->f0x88_64 = 0;
        v3->f0xa8_64 = 0;
        v3->f0xc8_64 = 0;
        v3->f0xe8_64 = 0;
        v3->f0x108_64 = 0;
        v3->f0x128_64 = 0;
        v3->f0x148_64 = 0;
        v3->f0x168_64 = 0;
    }
    this->f0x1d68_64 = (uint64_t)v3;
    v2->f0x10_32 = 0;
    v3->f0x10_32 = 0;
    v2->f0x30_32 = 0;
    v3->f0x30_32 = 0;
    v2->f0x50_32 = 0;
    v3->f0x50_32 = 0;
    v2->f0x70_32 = 0;
    v3->f0x70_32 = 0;
    v2->f0x90_32 = 0;
    v3->f0x90_32 = 0;
    v2->f0xb0_32 = 0;
    v3->f0xb0_32 = 0;
    v2->f0xd0_32 = 0;
    v3->f0xd0_32 = 0;
    v2->f0xf0_32 = 0;
    v3->f0xf0_32 = 0;
    v2->f0x110_32 = 0;
    v3->f0x110_32 = 0;
    v2->f0x130_32 = 0;
    v3->f0x130_32 = 0;
    v2->f0x150_32 = 0;
    v3->f0x150_32 = 0;
    v3->f0x170_32 = 0;
    v2->f0x170_32 = 0;
    this->f0x1ef4_8 = 1;
    return this;
}

void class_146680950::sub_145b1ba70(uint64_t a2)
{
    this->f0x1d38_64 = a2;
    return;
}

uint64_t sub_145b1ba80(void)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(0x9000, 32);
}
