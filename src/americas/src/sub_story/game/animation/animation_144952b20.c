#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144952b20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/network/network_14172c8a0.h"
#include "americas/src/sub_story/game/audio/audio_141d005a0.h"
#include "americas/src/sub_story/game/scene/scene_142130d70.h"
#include "americas/src/sub_story/game/peds/peds_143c04490.h"
#include "americas/src/sub_story/game/renderer/renderer_143c04d30.h"
#include "americas/src/sub_story/game/renderer/renderer_143c0c090.h"
#include "americas/src/sub_story/game/script/script_143c10090.h"
#include "americas/src/sub_story/game/system/system_143cd96c0.h"
#include "americas/src/sub_story/game/audio/audio_145820430.h"
#include "americas/src/sub_story/game/streaming/streaming_14584c1b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1458ee3d0.h"
#include "americas/src/sub_story/game/network/network_145947240.h"
#include "americas/src/sub_story/game/audio/audio_145b17990.h"
#include "americas/src/sub_story/game/animation/animation_145b55270.h"
#include "americas/src/sub_story/game/streaming/streaming_145e864b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e86770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e86940.h"

uint64_t sub_144952b20(struct s_144952b20_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xcf03d2e7bba90dd6;
    }
    v1 = sub_144953240(*(uint64_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = v1;
    return v1;
}

void *sub_144952b60(struct s_144952b60_0 *a1)
{
    void *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x883d8e175f579543;
    }
    v1 = (void *)a1->f0x8_64;
    *(uint64_u *)v1 = 0;
    return v1;
}

int32_t sub_144952b90(struct s_144952b90_0 *a1)
{
    struct s_144952b90_32 *v1;
    uint128_t v2;
    uint32_t v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17;
    uint64_t v5, v14;
    int64_t v18;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint128_t local_58;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x3cf3a8c6822394f8;
    }
    v1 = (struct s_144952b90_32 *)a1->f0x0_64;
    v2 = *(uint128_u *)((void *)v1 + 8);
    v3 = v1->f0x20_32;
    v4 = v1->f0x90_32;
    v5 = v1->f0x88_64;
    v6 = v1->f0x80_32;
    v7 = v1->f0x78_32;
    v8 = v1->f0x70_32;
    v9 = v1->f0x68_32;
    v10 = v1->f0x60_32;
    v11 = v1->f0x58_32;
    v12 = v1->f0x50_32;
    v13 = v1->f0x48_32;
    v14 = v1->f0x40_64;
    v15 = v1->f0x38_32;
    local_60 = v1->f0x30_32;
    v16 = v1->f0x28_32;
    local_5c = v3;
    v17 = v1->f0x18_32;
    local_64 = v16;
    local_58 = v2;
    v18 = sub_145b55270(v1->f0x0_32, &local_58, v17, local_5c, local_64, local_60, v15, v14, v13, v12, v11, v10, v9, v8, v7, v6, v5, v4);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v18;
    return v18;
}

int8_t sub_144952cc0(struct s_144952cc0_0 *a1)
{
    struct s_144952cc0_32 *v1;
    uint64_t v2, v7;
    void *v3, *v4, *v5;
    uint32_t v6;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xa811abda63dacbfc;
    }
    v1 = (struct s_144952cc0_32 *)a1->f0x0_64;
    v2 = v1->f0x30_64;
    v3 = (void *)v1->f0x18_64;
    v4 = (void *)v1->f0x10_64;
    v5 = (void *)v1->f0x8_64;
    v6 = v1->f0x0_32;
    local_28 = *(uint128_u *)((void *)v1 + 32);
    v7 = sub_14584c1b0(v6, v5, v4, v3, __unset(stack_28), __unset(stack_30), v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v7;
    return v7;
}

int8_t sub_144952d20(struct s_144952d20_0 *a1)
{
    struct s_144952d20_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x80376182069907cd;
    }
    v1 = (struct s_144952d20_32 *)a1->f0x0_64;
    v2 = sub_145947240(v1->f0x0_32, v1->f0x8_64, v1->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return v2;
}

int32_t sub_144952d70(struct s_144952d70_0 *a1)
{
    int64_t v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xc2a6ed8c4cbb1f64;
    }
    v1 = sub_145e86940(*(uint32_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v1;
    return v1;
}

void *sub_144952db0(struct s_144952db0_0 *a1)
{
    void *v1, *v2;
    uint128_t local_18;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x2ebdaacf261592aa;
    }
    v1 = (void *)a1->f0x0_64;
    local_18 = *(uint128_u *)(v1 + 8);
    sub_145820430(*(uint32_u *)v1, &local_18);
    v2 = (void *)a1->f0x8_64;
    *(uint64_u *)v2 = 1;
    return v2;
}

uint64_t sub_144952e00(struct s_144952e00_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x6e04b883d77c49a1;
    }
    v1 = sub_1458ee3d0();
    *(uint64_u *)a1->f0x8_64 = v1;
    return v1;
}

uint64_t sub_144952e40(struct s_144952e40_0 *a1)
{
    struct s_144952e40_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xbee6bb07f211eb2a;
    }
    v1 = (struct s_144952e40_32 *)a1->f0x0_64;
    v2 = sub_14172c8a0(v1->f0x0_32, v1->f0x8_32, v1->f0x10_32, v1->f0x18_32, v1->f0x20_32, v1->f0x28_32 != 0);
    *(uint64_u *)a1->f0x8_64 = v2;
    return v2;
}

uint64_t sub_144952ea0(struct s_144952ea0_0 *a1)
{
    struct s_144952ea0_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x2d63bc57552dfc2e;
    }
    v1 = (struct s_144952ea0_32 *)a1->f0x0_64;
    v2 = sub_145b17990(v1->f0x0_32, v1->f0x8_32, v1->f0x10_32 != 0);
    *(uint64_u *)a1->f0x8_64 = v2;
    return v2;
}

uint64_t sub_144952ef0(struct s_144952ef0_0 *a1)
{
    struct s_144952ef0_32 *v1;
    uint128_t v2;
    uint32_t v3, v4, v5, v6, v7, v9, v11;
    uint64_t v8, v10, v12;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xe977b07de268d581;
    }
    v1 = (struct s_144952ef0_32 *)a1->f0x0_64;
    v2 = *(uint128_u *)((void *)v1 + 64);
    v3 = v1->f0x20_32;
    v4 = v1->f0x60_32;
    v6 = v1->f0x30_32;
    v7 = v1->f0x28_32;
    v5 = v1->f0x38_32;
    v8 = v1->f0x18_32;
    v9 = v1->f0x10_32;
    v10 = v1->f0x8_64;
    v11 = v1->f0x0_32;
    local_38 = *(uint128_u *)((void *)v1 + 80);
    local_28 = v2;
    v12 = sub_145e86770(v11, v10, v9, v8, v3, v7, v6, v5, &local_28, &local_38, v4 != 0);
    *(uint64_u *)a1->f0x8_64 = v12;
    return v12;
}

uint64_t sub_144952fa0(struct s_144952fa0_0 *a1)
{
    struct s_144952fa0_32 *v1;
    uint128_t v2, v3, v4, v5;
    uint32_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v18;
    uint64_t v15, v17, v19;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xe977b07be268d581;
    }
    v1 = (struct s_144952fa0_32 *)a1->f0x0_64;
    v2 = *(uint128_u *)((void *)v1 + 80);
    v3 = *(uint128_u *)((void *)v1 + 64);
    v4 = v1->f0x88_64;
    v5 = v1->f0x90_64;
    v6 = v1->f0x68_32;
    v7 = v1->f0x60_32;
    v8 = v1->f0x20_32;
    v9 = v1->f0x98_32;
    v10 = v1->f0x78_32;
    v11 = v1->f0x70_32;
    v12 = v1->f0x38_32;
    v13 = v1->f0x30_32;
    v14 = v1->f0x28_32;
    v16 = v1->f0x10_32;
    v15 = v1->f0x18_32;
    v17 = v1->f0x8_64;
    local_88 = v1->f0x80_64;
    v18 = v1->f0x0_32;
    local_78 = v2;
    local_68 = v3;
    local_98 = v4;
    local_a8 = v5;
    v19 = sub_145e864b0(v18, v17, v16, v15, v8, v14, v13, v12, &local_68, &local_78, v7, v6, v11, v10, &local_88, &local_98, &local_a8, v9 != 0);
    *(uint64_u *)a1->f0x8_64 = v19;
    return v19;
}

void *sub_144953110(struct s_144953110_0 *a1)
{
    struct s_144953110_32 *v1;
    void *v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xf4d1b81fbd5cbde4;
    }
    v1 = (struct s_144953110_32 *)a1->f0x0_64;
    v2 = (void *)sub_141d005a0(v1->f0x0_32, v1->f0x8_32, v1->f0x10_32, v1->f0x18_32 != 0, v1->f0x20_32 != 0, v1->f0x28_32);
    *(ptr_u *)a1->f0x8_64 = v2;
    return v2;
}

void *sub_144953170(struct s_144953170_0 *a1)
{
    struct s_144953170_32 *v1;
    uint32_t v2;
    uint128_t v3, v4;
    void *v5;
    uint128_t local_28;
    uint128_t local_18;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x483a2f32b3f2ec02;
    }
    v1 = (struct s_144953170_32 *)a1->f0x0_64;
    v2 = v1->f0x30_32;
    v3 = v1->f0x28_32;
    v4 = v1->f0x20_32;
    local_18 = *(uint128_u *)((void *)v1 + 16);
    local_28 = *(uint128_u *)v1;
    v5 = (void *)sub_142130d70(&local_28, &local_18, v4, v3, v2 != 0);
    *(ptr_u *)a1->f0x8_64 = v5;
    return v5;
}

void *sub_1449531e0(struct s_1449531e0_0 *a1)
{
    void *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x883d8e165f579543;
    }
    v1 = (void *)a1->f0x8_64;
    *(uint64_u *)v1 = 0;
    return v1;
}

void *sub_144953210(struct s_144953210_0 *a1)
{
    void *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x883d8e185f579543;
    }
    v1 = (void *)a1->f0x8_64;
    *(uint64_u *)v1 = 1;
    return v1;
}

uint64_t sub_144953240(uint64_t a1)
{
    uint64_t v1, v4;
    struct s_144953240_33 *v2;
    struct s_144953240_35 *v3;
    uint16_t v5;
    uint32_t v6;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a1 >> 16)) {
        return 0;
    }
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(ptr_u *)(v2->f0x8_64 + 32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = a1 >> 32;
    if ((uint16_t)(a1 >> 32) != 0xfffe && v3->f0x10_8 == 6) {
        v5 = (uint16_t)sub_1403dc2f0(v2, v4);
        if (v5 == 0xffff || v5 >= v3->f0x9a_16) {
            return 0;
        }
        v3 = *(ptr_u *)(v3->f0x70_64 + ((uint64_t)v5 << 3));
        if (v3 == NULL) {
            return 0;
        }
    }
    v6 = a1 >> 48;
    return VCALL(v3, 9)(v3, v6 != 0xffff ? v6 : 0);
}
