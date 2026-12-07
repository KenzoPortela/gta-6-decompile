#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144d01ee0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14007a7f0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_1402969b0.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/network/network_1421556e0.h"
#include "americas/src/sub_story/game/network/network_142155720.h"
#include "americas/src/sub_story/game/peds/peds_14540e340.h"
#include "americas/src/sub_story/game/network/network_1455db000.h"
#include "americas/src/sub_story/game/network/network_1455db070.h"
#include "americas/src/sub_story/game/network/network_1455db0d0.h"
#include "americas/src/sub_story/game/network/network_1455db340.h"
#include "americas/src/sub_story/game/network/network_1455db3b0.h"
#include "americas/src/sub_story/game/network/network_1455db580.h"
#include "americas/src/sub_story/game/network/network_1455db5d0.h"
#include "americas/src/sub_story/game/network/network_1455db5f0.h"
#include "americas/src/sub_story/game/network/network_1455db620.h"
#include "americas/src/sub_story/game/network/network_1455db640.h"

void *sub_144d01ee0(struct s_144d01ee0_0 *a1)
{
    void *v1, *v4;
    uint128_t v2, v3;
    uint128_t local_28;
    uint128_t local_18;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x7c8ac0f560017d7f;
    }
    v1 = (void *)a1->f0x0_64;
    v2 = *(uint128_u *)v1;
    local_28 = *(uint128_u *)(v1 + 16);
    local_18 = v2;
    v3 = sub_144d03c40(&local_18, &local_28);
    *(uint64_u *)a1->f0x8_64 = 0;
    v4 = (void *)a1->f0x8_64;
    *(uint32_u *)v4 = v3;
    return v4;
}

void *sub_144d01f40(struct s_144d01f40_0 *a1)
{
    uint128_t v1;
    void *v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x90f8ba5b0e2d4fce;
    }
    v1 = sub_144d03bd0(*(uint32_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = 0;
    v2 = (void *)a1->f0x8_64;
    *(uint32_u *)v2 = v1;
    return v2;
}

void *sub_144d01f90(struct s_144d01f90_0 *a1)
{
    void *v1, *v3;
    uint128_t v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x6f98a13115019c0;
    }
    v1 = (void *)a1->f0x0_64;
    v2 = *(uint128_u *)v1;
    local_48 = *(uint128_u *)(v1 + 16);
    local_38 = v2;
    sub_144d03ba0(&local_28, &local_38, &local_48);
    v3 = (void *)a1->f0x8_64;
    *(uint128_u *)v3 = local_28;
    return v3;
}

void *sub_144d01ff0(struct s_144d01ff0_0 *a1)
{
    void *v1, *v4;
    uint128_t v2, v3;
    uint128_t local_28;
    uint128_t local_18;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x4449261fc4102397;
    }
    v1 = (void *)a1->f0x0_64;
    v2 = *(uint128_u *)v1;
    local_28 = *(uint128_u *)(v1 + 16);
    local_18 = v2;
    v3 = sub_1455db640(&local_18, &local_28);
    *(uint64_u *)a1->f0x8_64 = 0;
    v4 = (void *)a1->f0x8_64;
    *(uint32_u *)v4 = v3;
    return v4;
}

void *sub_144d02050(struct s_144d02050_0 *a1)
{
    void *v1, *v4;
    uint128_t v2, v3;
    uint128_t local_28;
    uint128_t local_18;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xabf30063c8c9f685;
    }
    v1 = (void *)a1->f0x0_64;
    v2 = *(uint128_u *)v1;
    local_28 = *(uint128_u *)(v1 + 16);
    local_18 = v2;
    v3 = sub_1455db620(&local_18, &local_28);
    *(uint64_u *)a1->f0x8_64 = 0;
    v4 = (void *)a1->f0x8_64;
    *(uint32_u *)v4 = v3;
    return v4;
}

void *sub_144d020b0(struct s_144d020b0_0 *a1)
{
    void *v1;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x81850b13f1d13e85;
    }
    local_38 = *(uint128_u *)a1->f0x0_64;
    sub_144d039f0(&local_28, &local_38);
    v1 = (void *)a1->f0x8_64;
    *(uint128_u *)v1 = local_28;
    return v1;
}

void *sub_144d02110(struct s_144d02110_0 *a1)
{
    void *v1;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x5e0bcbeb228df00b;
    }
    local_38 = *(uint128_u *)a1->f0x0_64;
    sub_144d03840(&local_28, &local_38);
    v1 = (void *)a1->f0x8_64;
    *(uint128_u *)v1 = local_28;
    return v1;
}

int8_t sub_144d02170(struct s_144d02170_0 *a1)
{
    struct s_144d02170_32 *v1;
    int32_t v2;
    uint128_t v3;
    uint64_t v4;
    uint128_t local_28;
    uint128_t local_18;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x1d0555307b605f8a;
    }
    v1 = (struct s_144d02170_32 *)a1->f0x0_64;
    v2 = v1->f0x20_32;
    v3 = *(uint128_u *)v1;
    local_28 = *(uint128_u *)((void *)v1 + 16);
    local_18 = v3;
    v4 = sub_1455db5f0(&local_18, &local_28, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v4;
    return v4;
}

void *sub_144d021d0(struct s_144d021d0_0 *a1)
{
    void *v1, *v4;
    int32_t v2;
    uint128_t v3;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x41bd4e31917c5aef;
    }
    v1 = (void *)a1->f0x0_64;
    v2 = *(uint32_u *)v1;
    v3 = *(uint128_u *)(v1 + 8);
    local_48 = *(uint128_u *)(v1 + 24);
    local_38 = v3;
    sub_1455db5d0(&local_28, v2, &local_38, &local_48);
    v4 = (void *)a1->f0x8_64;
    *(uint128_u *)v4 = local_28;
    return v4;
}

void *sub_144d02240(struct s_144d02240_0 *a1)
{
    struct s_144d02240_32 *v1;
    uint128_t v2, v3;
    uint8_t v4, v5;
    void *v6;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x61e0d6465ad78afb;
    }
    v1 = (struct s_144d02240_32 *)a1->f0x0_64;
    v2 = *(uint128_u *)((void *)v1 + 48);
    v3 = *(uint128_u *)v1;
    v4 = v1->f0x28_8;
    v5 = v1->f0x20_8;
    local_48 = *(uint128_u *)((void *)v1 + 16);
    local_38 = v3;
    local_58 = v2;
    sub_142155720(&local_28, &local_38, &local_48, v5, v4, &local_58);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

void *sub_144d022c0(struct s_144d022c0_0 *a1)
{
    struct s_144d022c0_32 *v1;
    uint128_t v2, v3;
    uint8_t v4, v5, v6;
    void *v7;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x7640533b8abf1655;
    }
    v1 = (struct s_144d022c0_32 *)a1->f0x0_64;
    v2 = *(uint128_u *)v1;
    v3 = *(uint128_u *)((void *)v1 + 32);
    v4 = v1->f0x40_8;
    v5 = v1->f0x38_8;
    v6 = v1->f0x30_8;
    local_48 = *(uint128_u *)((void *)v1 + 16);
    local_38 = v2;
    local_58 = v3;
    sub_14540e340(&local_28, &local_38, &local_48, &local_58, v6, v5, v4);
    v7 = (void *)a1->f0x8_64;
    *(uint128_u *)v7 = local_28;
    return v7;
}

void *sub_144d02350(struct s_144d02350_0 *a1)
{
    void *v1, *v4;
    int32_t v2;
    uint128_t v3;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xae4d2a87e110b846;
    }
    v1 = (void *)a1->f0x0_64;
    v2 = *(uint32_u *)v1;
    v3 = *(uint128_u *)(v1 + 8);
    local_48 = *(uint128_u *)(v1 + 24);
    local_38 = v3;
    sub_144d037c0(&local_28, v2, &local_38, &local_48);
    v4 = (void *)a1->f0x8_64;
    *(uint128_u *)v4 = local_28;
    return v4;
}

void *sub_144d023c0(struct s_144d023c0_0 *a1)
{
    void *v1;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x25ff7c675a285834;
    }
    local_38 = *(uint128_u *)a1->f0x0_64;
    sub_1455db580(&local_28, &local_38);
    v1 = (void *)a1->f0x8_64;
    *(uint128_u *)v1 = local_28;
    return v1;
}

void *sub_144d02420(struct s_144d02420_0 *a1)
{
    uint128_t v1;
    void *v2;
    uint128_t local_18;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x527163d2ebce5901;
    }
    local_18 = *(uint128_u *)a1->f0x0_64;
    v1 = sub_1421556e0(&local_18);
    *(uint64_u *)a1->f0x8_64 = 0;
    v2 = (void *)a1->f0x8_64;
    *(uint32_u *)v2 = v1;
    return v2;
}

void *sub_144d02470(struct s_144d02470_0 *a1)
{
    struct s_144d02470_32 *v1;
    int32_t v2;
    void *v3;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x83ba93d87006f38e;
    }
    v1 = (struct s_144d02470_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    local_38 = *(uint128_u *)v1;
    sub_144d03660(&local_28, &local_38, v2);
    v3 = (void *)a1->f0x8_64;
    *(uint128_u *)v3 = local_28;
    return v3;
}

void *sub_144d024d0(struct s_144d024d0_0 *a1)
{
    void *v1, *v3;
    uint128_t v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x53da6ddbc0dadaa4;
    }
    v1 = (void *)a1->f0x0_64;
    v2 = *(uint128_u *)v1;
    local_48 = *(uint128_u *)(v1 + 16);
    local_38 = v2;
    sub_1455db3b0(&local_28, &local_38, &local_48);
    v3 = (void *)a1->f0x8_64;
    *(uint128_u *)v3 = local_28;
    return v3;
}

void *sub_144d02530(struct s_144d02530_0 *a1)
{
    void *v1;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xd428c97cc219b340;
    }
    local_38 = *(uint128_u *)a1->f0x0_64;
    sub_144d03640(&local_28, &local_38);
    v1 = (void *)a1->f0x8_64;
    *(uint128_u *)v1 = local_28;
    return v1;
}

void *sub_144d02590(struct s_144d02590_0 *a1)
{
    void *v1, *v3;
    uint128_t v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xe3c343f66ded7d96;
    }
    v1 = (void *)a1->f0x0_64;
    v2 = *(uint128_u *)v1;
    local_48 = *(uint128_u *)(v1 + 16);
    local_38 = v2;
    sub_1455db340(&local_28, &local_38, &local_48);
    v3 = (void *)a1->f0x8_64;
    *(uint128_u *)v3 = local_28;
    return v3;
}

void *sub_144d025f0(struct s_144d025f0_0 *a1)
{
    void *v1;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x75d7ef05b2c9d30b;
    }
    local_38 = *(uint128_u *)a1->f0x0_64;
    sub_144d033c0(&local_28, &local_38);
    v1 = (void *)a1->f0x8_64;
    *(uint128_u *)v1 = local_28;
    return v1;
}

void *sub_144d02650(struct s_144d02650_0 *a1)
{
    void *v1;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xb228f1a9a107367f;
    }
    local_38 = *(uint128_u *)a1->f0x0_64;
    sub_1455db0d0(&local_28, &local_38);
    v1 = (void *)a1->f0x8_64;
    *(uint128_u *)v1 = local_28;
    return v1;
}

void *sub_144d026b0(struct s_144d026b0_0 *a1)
{
    void *v1, *v3;
    uint128_t v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xef69383f9a5f5fec;
    }
    v1 = (void *)a1->f0x0_64;
    v2 = *(uint128_u *)v1;
    local_48 = *(uint128_u *)(v1 + 16);
    local_38 = v2;
    sub_1455db070(&local_28, &local_38, &local_48);
    v3 = (void *)a1->f0x8_64;
    *(uint128_u *)v3 = local_28;
    return v3;
}

void *sub_144d02710(struct s_144d02710_0 *a1)
{
    void *v1, *v3;
    uint128_t v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xc8a929793818f6bf;
    }
    v1 = (void *)a1->f0x0_64;
    v2 = *(uint128_u *)v1;
    local_48 = *(uint128_u *)(v1 + 16);
    local_38 = v2;
    sub_1455db000(&local_28, &local_38, &local_48);
    v3 = (void *)a1->f0x8_64;
    *(uint128_u *)v3 = local_28;
    return v3;
}

void *sub_144d02770(struct s_144d02770_0 *a1)
{
    uint128_t v1;
    void *v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xb6ffecab2549fe11;
    }
    v1 = sub_144d03380();
    v2 = (void *)a1->f0x8_64;
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)v2 = v1;
    return v2;
}

void *sub_144d027b0(struct s_144d027b0_0 *a1)
{
    void *v1, *v3;
    uint128_t v2;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[32];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x7e150fa21adc5e1f;
    }
    v1 = (void *)a1->f0x0_64;
    v2 = *(uint128_u *)v1;
    local_58 = *(uint128_u *)(v1 + 16);
    local_48 = v2;
    sub_144d03300(local_38, &local_48, &local_58);
    *(uint128_u *)a1->f0x8_64 = *(uint128_t *)local_38;
    v3 = (void *)a1->f0x8_64;
    *(uint128_u *)(v3 + 16) = *(uint128_t *)&local_38[16];
    return v3;
}

void *sub_144d02820(struct s_144d02820_0 *a1)
{
    void *v1, *v5;
    uint128_t v2, v3, v4;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[32];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xd48fde10275d4c71;
    }
    v1 = (void *)a1->f0x0_64;
    v2 = *(uint128_u *)v1;
    v3 = *(uint128_u *)(v1 + 32);
    v4 = *(uint128_u *)(v1 + 48);
    local_58 = *(uint128_u *)(v1 + 16);
    local_48 = v2;
    local_68 = v3;
    local_78 = v4;
    sub_144d03230(local_38, &local_48, &local_58, &local_68, &local_78);
    *(uint128_u *)a1->f0x8_64 = *(uint128_t *)local_38;
    v5 = (void *)a1->f0x8_64;
    *(uint128_u *)(v5 + 16) = *(uint128_t *)&local_38[16];
    return v5;
}

void *sub_144d028c0(struct s_144d028c0_0 *a1)
{
    void *v1, *v4;
    uint128_t v2, v3;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x16da34badfd445eb;
    }
    v1 = (void *)a1->f0x0_64;
    v2 = *(uint128_u *)v1;
    v3 = *(uint128_u *)(v1 + 32);
    local_48 = *(uint128_u *)(v1 + 16);
    local_38 = v2;
    local_58 = v3;
    sub_144d031d0(&local_28, &local_38, &local_48, &local_58);
    v4 = (void *)a1->f0x8_64;
    *(uint128_u *)v4 = local_28;
    return v4;
}

void *sub_144d02930(struct s_144d02930_0 *a1)
{
    void *v1, *v5;
    uint128_t v2, v3, v4;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[32];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xc6df776d9053b4a3;
    }
    v1 = (void *)a1->f0x0_64;
    v2 = *(uint128_u *)v1;
    v3 = *(uint128_u *)(v1 + 32);
    v4 = *(uint128_u *)(v1 + 48);
    local_58 = *(uint128_u *)(v1 + 16);
    local_48 = v2;
    local_68 = v3;
    local_78 = v4;
    sub_144d030f0(local_38, &local_48, &local_58, &local_68, &local_78);
    *(uint128_u *)a1->f0x8_64 = *(uint128_t *)local_38;
    v5 = (void *)a1->f0x8_64;
    *(uint128_u *)(v5 + 16) = *(uint128_t *)&local_38[16];
    return v5;
}

void *sub_144d029d0(struct s_144d029d0_0 *a1)
{
    void *v1, *v4;
    uint128_t v2, v3;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x74b68d0a64c21eb3;
    }
    v1 = (void *)a1->f0x0_64;
    v2 = *(uint128_u *)v1;
    v3 = *(uint128_u *)(v1 + 32);
    local_48 = *(uint128_u *)(v1 + 16);
    local_38 = v2;
    local_58 = v3;
    sub_144d03080(&local_28, &local_38, &local_48, &local_58);
    v4 = (void *)a1->f0x8_64;
    *(uint128_u *)v4 = local_28;
    return v4;
}

void *sub_144d02a40(struct s_144d02a40_0 *a1)
{
    void *v1, *v4;
    uint128_t v2, v3;
    uint8_t local_a8[48];
    uint8_t local_78[48];
    uint8_t local_48[48];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xb58652bd3db0aeae;
    }
    v1 = (void *)a1->f0x0_64;
    v2 = *(uint128_u *)(v1 + 80);
    *(v256_u *)local_48 = *(v256_u *)(v1 + 48);
    *(uint128_t *)&local_48[32] = v2;
    v3 = *(uint128_u *)(v1 + 32);
    *(v256_u *)local_78 = *(v256_u *)v1;
    *(uint128_t *)&local_78[32] = v3;
    sub_144d02f90(local_a8, local_78, local_48);
    *(uint128_u *)a1->f0x8_64 = *(uint128_t *)local_a8;
    *(uint128_u *)(a1->f0x8_64 + 16) = *(uint128_t *)&local_a8[16];
    v4 = (void *)a1->f0x8_64;
    *(uint128_u *)(v4 + 32) = *(uint128_t *)&local_a8[32];
    return v4;
}

void *sub_144d02ae0(struct s_144d02ae0_0 *a1)
{
    void *v1, *v4;
    uint128_t v2, v3;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[48];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x28bfe725421eefc9;
    }
    v1 = (void *)a1->f0x0_64;
    v2 = *(uint128_u *)(v1 + 48);
    v3 = *(uint128_u *)(v1 + 32);
    *(v256_u *)local_48 = *(v256_u *)v1;
    *(uint128_t *)&local_48[32] = v3;
    local_68 = v2;
    sub_144d02f30(&local_58, local_48, &local_68);
    v4 = (void *)a1->f0x8_64;
    *(uint128_u *)v4 = local_58;
    return v4;
}

void *sub_144d02b50(struct s_144d02b50_0 *a1)
{
    void *v1, *v4;
    int32_t v2;
    uint128_t v3;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x94b7b94c14707dbf;
    }
    v1 = (void *)a1->f0x0_64;
    v2 = *(uint32_u *)v1;
    v3 = *(uint128_u *)(v1 + 8);
    local_48 = *(uint128_u *)(v1 + 24);
    local_38 = v3;
    sub_144d02bc0(&local_28, v2, &local_38, &local_48);
    v4 = (void *)a1->f0x8_64;
    *(uint128_u *)v4 = local_28;
    return v4;
}

void sub_144d02bc0(void *a1, float a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a3;
    v3 = v_fmul32x4(v2, v1);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
    v7 = v_fmax_x86_32x4(v6, v5);
    v8 = rcpps(v7);
    v9 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v7), v7, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v10 = rsqrtps(v9);
    v11 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v9);
    v12 = v_fmul32x4(v11, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8));
    v13 = rcpps(v12);
    v14 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v15 = v_select32x4(v14, v_fmuladd32x4(v_fmuladd32x4(v12, v13, u128(0xbf800000bf800000, 0xbf800000bf800000)), v13, v_fneg32x4(v13)), v12);
    v16 = v_fmul32x4(v15, v15);
    v17 = v_fmul32x4(v16, v16);
    v18 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v15), v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v16, v15), v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v14 & ((v12 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v15)));
    v19 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
    v20 = (uint128_t)as_u32(a2);
    v21 = (uint128_t)as_u32(1.0f - a2);
    v22 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v5, v6), v_select32x4(v_fcmp_olt32x4(v19, v11), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v7, v7 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v18, v_select32x4(v_fcmp_olt32x4(v11, v19), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v18)), v_shuffle32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v20, v20, 0, 0, 0, 0), 0, 4, 1, 5));
    v23 = v_fround_rne32x4(v_fmul32x4(v22, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v24 = v_fmuladd32x4(v23, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v22);
    v25 = v_fmul32x4(v24, v24);
    v26 = v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v27 = rcpps(v11);
    v28 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v23) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v26, v24), v_fmuladd32x4(v_fneg32x4(v24), v26, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), v27, v27));
    v29 = v_shuffle32x4(v28, v28, 1, 1, 5, 5);
    v30 = (uint32_t)v28;
    v31 = v_fmuladd32x4(v1, v_select32x4(v_fcmp_olt32x4(v5, v6), v29 ^ u128(0x8000000080000000, 0x8000000080000000), v29), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v2));
    v32 = v_fmul32x4(v31, v31);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = rsqrtps(v34);
    *(uint128_t *)a1 = v_select32x4(v_fcmp_oeq32x4(v11, v19), v2, v_fmul32x4(v31, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35)));
    return;
}

void sub_144d02f30(void *a1, struct s_144d02f30_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;

    v1 = *(uint128_t *)a2;
    v2 = v_fmul32x4(*(uint128_t *)((void *)a2 + 32), *(uint128_u *)a3);
    v3 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v4 = v_fneg32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7));
    v5 = v_fmuladd32x4(v4, v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v3, v_shuffle32x4(v2, v2, 2, 0, 5, 7)));
    v6 = v_fadd32x4(v5, v5);
    v7 = a2->f0xc_32;
    *(uint128_t *)a1 = v_fadd32x4(v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fadd32x4(v2, *(uint128_u *)((void *)a2 + 16))), v_fmuladd32x4(v4, v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7), v3)));
    return;
}

void sub_144d02f90(void *a1, struct s_144d02f90_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;

    v1 = *(uint128_t *)((void *)a2 + 32);
    v2 = *(uint128_t *)a2;
    v3 = a2->f0x8_32;
    v4 = v_fmul32x4(v1, *(uint128_u *)(a3 + 32));
    v5 = v_fmul32x4(v1, *(uint128_u *)(a3 + 16));
    v6 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v7 = v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7));
    v8 = v_fmuladd32x4(v7, v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmul32x4(v6, v_shuffle32x4(v5, v5, 2, 0, 5, 7)));
    v9 = v_fadd32x4(v8, v8);
    v10 = a2->f0x0_32;
    v11 = a2->f0xc_32;
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = a2->f0x4_32;
    v14 = v_fadd32x4(v_fmuladd32x4(v12, v9, v_fadd32x4(v5, *(uint128_u *)((void *)a2 + 16))), v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v6)));
    v15 = *(uint128_t *)a3;
    v16 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
    v17 = v_shuffle32x4(v16, v15, 0, 5, 2, 7);
    v18 = v_shuffle32x4(v16, v15, 4, 1, 2, 7);
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_shuffle32x4(v18, v18, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_shuffle64x2(v15, v16, 1, 2), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_shuffle32x4(v17, v17, 3, 2, 5, 4), v_fmul32x4(v15, v12))));
    *(uint128_t *)(a1 + 16) = v14;
    *(uint128_t *)(a1 + 32) = v4;
    return;
}

void sub_144d03080(void *a1, struct s_144d03080_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;

    v1 = *(uint128_t *)a2;
    v2 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)a3);
    v3 = v_shuffle32x4(v1 ^ u128(0x8000000080000000, 0x8000000080000000), v1, 0, 1, 2, 7);
    v4 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v5 = v_fneg32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7));
    v6 = v_fmuladd32x4(v5, v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v4, v_shuffle32x4(v2, v2, 2, 0, 5, 7)));
    v7 = v_fadd32x4(v6, v6);
    v8 = a2->f0xc_32;
    *(uint128_t *)a1 = v_fadd32x4(v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v2), v_fmuladd32x4(v5, v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7), v4)));
    return;
}

void sub_144d030f0(void *a1, struct s_144d030f0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a4;
    v3 = v_fsub32x4(*(uint128_t *)a5, *(uint128_u *)a3);
    v4 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    v5 = v_shuffle32x4(v1 ^ u128(0x8000000080000000, 0x8000000080000000), v1, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v7 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7));
    v8 = v_fmuladd32x4(v7, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7), v6));
    v9 = v_fadd32x4(v8, v8);
    v10 = a2->f0x8_32;
    v11 = a2->f0xc_32;
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = v_shuffle32x4(v4, v2, 0, 5, 2, 7);
    v14 = a2->f0x0_32;
    v15 = a2->f0x4_32;
    v16 = v_shuffle32x4(v4, v2, 4, 1, 2, 7);
    *(uint128_t *)a1 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0)), v_shuffle32x4(v16, v16, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_shuffle64x2(v2, v4, 1, 2), v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle32x4(v13, v13, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v12, v2))))));
    *(uint128_t *)(a1 + 16) = v_fadd32x4(v_fmuladd32x4(v12, v9, v3), v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v6)));
    return;
}

void sub_144d031d0(void *a1, struct s_144d031d0_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a2;
    v3 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v4 = v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7));
    v5 = v_fmuladd32x4(v4, v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v3, v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
    v6 = v_fadd32x4(v5, v5);
    v7 = a2->f0xc_32;
    *(uint128_t *)a1 = v_fadd32x4(v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fadd32x4(v1, *(uint128_u *)a3)), v_fmuladd32x4(v4, v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7), v3)));
    return;
}

void sub_144d03230(void *a1, struct s_144d03230_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a4;
    v3 = *(uint128_t *)a5;
    v4 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v5 = v_fneg32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7));
    v6 = v_fmuladd32x4(v5, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v4, v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
    v7 = v_fadd32x4(v6, v6);
    v8 = a2->f0x4_32;
    v9 = a2->f0xc_32;
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = a2->f0x8_32;
    v12 = a2->f0x0_32;
    v13 = v_fadd32x4(v_fmuladd32x4(v10, v7, v_fadd32x4(v3, *(uint128_u *)a3)), v_fmuladd32x4(v5, v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7), v4)));
    v14 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    v15 = v_shuffle32x4(v14, v2, 0, 5, 2, 7);
    v16 = v_shuffle32x4(v14, v2, 4, 1, 2, 7);
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_shuffle32x4(v16, v16, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle64x2(v2, v14, 1, 2), v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_shuffle32x4(v15, v15, 3, 2, 5, 4), v_fmul32x4(v10, v2))));
    *(uint128_t *)(a1 + 16) = v13;
    return;
}

void sub_144d03300(void *a1, struct s_144d03300_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    v3 = v_shuffle32x4(v1 ^ u128(0x8000000080000000, 0x8000000080000000), v1, 0, 1, 2, 7);
    v4 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v5 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v6 = v_fmuladd32x4(v_fneg32x4(v5), v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v4, v_shuffle32x4(v2, v2, 2, 0, 5, 7)));
    v7 = v_fadd32x4(v6, v6);
    v8 = a2->f0xc_32;
    *(uint128_t *)a1 = v3;
    *(uint128_t *)(a1 + 16) = v_fadd32x4(v_fmuladd32x4(v5, v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7), v4))), v_fmuladd32x4(v_fneg32x4(v7), v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fneg32x4(v2)));
    return;
}

float sub_144d03380(void)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_14abc3ca8;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_14abc3ca8 = v2;
    return (float)(int32_t)((uint32_t)v2 & 0x7fffff) * 1.1920929e-7f;
}

void sub_144d033c0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21;

    v1 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)a2);
    v2 = v_fmul32x4(v1, v1);
    v3 = v_shuffle32x4(v1, v1, 3, 3, 7, 7);
    v4 = v_fmuladd32x4(v3, v_shuffle32x4(v1, v1, 1, 0, 6, 7), v_fmul32x4(v_shuffle32x4(v1, v1, 0, 1, 5, 5), v_shuffle32x4(v1, v1, 2, 2, 4, 4)) ^ u128(0x80000000, 0x80000000));
    v5 = (uint32_t)v2;
    v6 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v4, v4)));
    v7 = rsqrtps(v6);
    v8 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v4, v4, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v9 = v_shuffle32x4(0, v8, 4, 1, 2, 3);
    v10 = v_select32x4(v9, v3, v_shuffle32x4(v_fsub32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v2, v2, 1, 1, 6, 7)), v_shuffle32x4(v5, v5, 0, 0, 0, 0)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6), 0, 5, 2, 3));
    v11 = v_select32x4(v9, v_shuffle32x4(v1, v1, 1, 1, 5, 5), v4);
    v12 = rcpps(v10);
    v13 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
    v14 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12), v11);
    v15 = rcpps(v14);
    v16 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v17 = v_select32x4(v16, v_fmuladd32x4(v_fmuladd32x4(v14, v15, u128(0xbf800000bf800000, 0xbf800000bf800000)), v15, v_fneg32x4(v15)), v14);
    v18 = v_fmul32x4(v17, v17);
    v19 = v_fmul32x4(v18, v18);
    v20 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v18, v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v16 & ((v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v17)));
    v21 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v10, v13), v_select32x4(v_fcmp_olt32x4(0, v11), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v10, v13), v_fadd32x4(v20, v_select32x4(v_fcmp_olt32x4(v11, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v20)), v_select32x4(v8, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    *(uint128_t *)a1 = v_shuffle32x4(v21, v21, 1, 0, 6, 7);
    return;
}

void sub_144d03640(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)a2;
    *(uint128_t *)a1 = v_shuffle32x4(v1 ^ u128(0x8000000080000000, 0x8000000080000000), v1, 0, 1, 2, 7);
    return;
}

void sub_144d03660(void *a1, void *a2, float a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = (uint128_t)as_u32(a3 * 0.5f);
    v2 = (uint128_t)as_u32(a3 * 0.31830987f);
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = (v3 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v5 = v_ftosi_rtz32x4(v_fadd32x4(v3, v4));
    v6 = v_sitof32x4(v5);
    v7 = v_fmuladd32x4(v6, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v6, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v1, v1, 0, 0, 0, 0)));
    v8 = v_fmul32x4(v7, v7);
    v9 = v_fmuladd32x4(v_fmul32x4(v8, v7), v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v7);
    v10 = v5 & u128(0x100000001, 0x100000001);
    v11 = v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = v_select32x4(v_eq32x4(v10, 0), v9, v11);
    v13 = v_select32x4(v_sub32x4(0, v10), v9, v11);
    *(uint128_t *)a1 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v5 & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000)), *(uint128_u *)a2), v_select32x4(v_eq32x4(v_sub32x4(v5, v_eq32x4(v4, v4)) & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    return;
}

void sub_144d037c0(void *a1, float a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a3;
    v3 = (uint128_t)as_u32(a2);
    v4 = v_fmul32x4(v2, v1);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), 0), v1 ^ u128(0x8000000080000000, 0x8000000080000000), v1), v2), v2);
    v7 = v_fmul32x4(v6, v6);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    *(uint128_t *)a1 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
    return;
}

void sub_144d03840(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;

    v1 = *(uint128_t *)a2;
    v2 = v_fmul32x4(v1, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v3 = (v2 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v4 = v_ftosi_rtz32x4(v_fadd32x4(v2, v3));
    v5 = v_sitof32x4(v4);
    v6 = v_fmuladd32x4(v5, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v5, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v1, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v7 = v_fmul32x4(v6, v6);
    v8 = v_fmuladd32x4(v_fmul32x4(v7, v6), v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v6);
    v9 = v4 & u128(0x100000001, 0x100000001);
    v10 = v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v11 = v_select32x4(v_eq32x4(v9, 0), v8, v10);
    v12 = v_select32x4(v_sub32x4(0, v9), v8, v10);
    v13 = v_select32x4(v_eq32x4(v_sub32x4(v4, v_eq32x4(v3, v3)) & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
    v14 = v_select32x4(v_eq32x4(v4 & u128(0x200000002, 0x200000002), 0), v11, v11 ^ u128(0x8000000080000000, 0x8000000080000000));
    v15 = (uint32_t)v13;
    v16 = (uint32_t)v14;
    v17 = v_shuffle32x4(v14, v13, 2, 2, 6, 6);
    v18 = v_shuffle32x4(v13, v14, 2, 2, 6, 6);
    *(uint128_t *)a1 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v14, v13, 1, 1, 5, 5), v_shuffle32x4(v15, v15, 0, 0, 0, 0)), v_shuffle32x4(v17, v17, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v13, v14, 1, 1, 5, 5)), v_shuffle32x4(v18, v18, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    return;
}

void sub_144d039f0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;

    v1 = *(uint128_t *)a2;
    v2 = v_fmul32x4(v1, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v3 = (v2 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v4 = v_ftosi_rtz32x4(v_fadd32x4(v2, v3));
    v5 = v_sitof32x4(v4);
    v6 = v_fmuladd32x4(v5, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v5, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v1, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v7 = v_fmul32x4(v6, v6);
    v8 = v_fmuladd32x4(v_fmul32x4(v7, v6), v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v6);
    v9 = v4 & u128(0x100000001, 0x100000001);
    v10 = v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v11 = v_select32x4(v_eq32x4(v9, 0), v8, v10);
    v12 = v_select32x4(v_sub32x4(0, v9), v8, v10);
    v13 = v_select32x4(v_eq32x4(v_sub32x4(v4, v_eq32x4(v3, v3)) & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
    v14 = v_select32x4(v_eq32x4(v4 & u128(0x200000002, 0x200000002), 0), v11, v11 ^ u128(0x8000000080000000, 0x8000000080000000));
    v15 = (uint32_t)v13;
    v16 = (uint32_t)v14;
    v17 = v_shuffle32x4(v14, v13, 2, 2, 6, 6);
    v18 = v_shuffle32x4(v13, v14, 2, 2, 6, 6);
    *(uint128_t *)a1 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v14, v13, 1, 1, 5, 5), v_shuffle32x4(v15, v15, 0, 0, 0, 0)), v_shuffle32x4(v17, v17, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v13, v14, 1, 1, 5, 5)), v_shuffle32x4(v18, v18, 0, 2, 5, 7)) ^ u128(0x8000000000000000, 0x0));
    return;
}

void sub_144d03ba0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    *(uint128_t *)a1 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7)), v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
    return;
}

float sub_144d03bd0(float a1)
{
    float v1, v3;
    uint128_t v2;

    v1 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= a1), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v2 = fmodf(v1 + a1, 6.2831855f);
    v3 = as_f32((uint32_t)v2) - v1;
    return as_f64(v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v3 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v2, as_u32(v3), 0, 32)));
}

uint128_t sub_144d03c40(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a2;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v_fmul32x4(v1, v2), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v9 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v10 = rsqrtps(v9);
    v11 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v13 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v12);
    v14 = rsqrtps(v13);
    v15 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13);
    v16 = v_fmul32x4(v11, v11);
    v17 = v_fmuladd32x4(v_fmul32x4(v16, v16), v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    return v_select32x4(v11, v_fmuladd32x4(v_fneg32x4(v17), v15, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v15, v17));
}
