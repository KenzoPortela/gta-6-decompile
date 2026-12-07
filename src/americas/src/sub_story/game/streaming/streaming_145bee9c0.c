#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bee9c0.h"
#include "americas/src/sub_story/game/scene/scene_14107ffc0.h"
#include "americas/src/sub_story/game/system/system_141661c00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4a990.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_14573bc70.h"

struct s_145bee9f0_0 *sub_145bee9c0(struct s_145bee9f0_0 *a1)
{
    sub_14573bc70((void *)a1 + 288);
    sub_145bee9f0(a1);
    return a1;
}

void sub_145bee9f0(struct s_145bee9f0_0 *a1)
{
    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x18_64 = sub_141662430(0);
    a1->f0x20_64 = sub_141662430(0);
    a1->f0x28_64 = sub_141662430(0);
    a1->f0x30_64 = sub_141662430(0);
    a1->f0x38_64 = sub_141662430(0);
    a1->f0x40_64 = sub_141662430(0);
    a1->f0x48_64 = sub_141662430(0);
    a1->f0x50_64 = sub_141662430(0);
    a1->f0x58_64 = sub_141662430(0);
    a1->f0x60_64 = sub_141662430(0);
    a1->f0x68_64 = sub_141662430(0);
    a1->f0x70_64 = sub_141662430(0);
    a1->f0x78_64 = sub_141662430(0);
    a1->f0x80_64 = sub_141662430(0);
    a1->f0x88_64 = sub_141662430(0);
    a1->f0x90_64 = sub_141662430(0);
    a1->f0x98_64 = sub_141662430(0);
    a1->f0xa0_64 = sub_141662430(0);
    a1->f0xa8_64 = sub_141662430(0);
    a1->f0xb0_64 = sub_141662430(0);
    a1->f0xb8_64 = sub_141662430(0);
    a1->f0xc0_64 = sub_141662430(0);
    a1->f0xc8_64 = sub_141662430(0);
    a1->f0xd0_64 = sub_141662430(0);
    a1->f0xd8_64 = sub_141662430(0);
    a1->f0xe0_64 = sub_141662430(0);
    a1->f0xe8_64 = sub_141662430(0);
    a1->f0xf0_64 = sub_141662430(0);
    a1->f0xf8_64 = sub_141662430(0);
    a1->f0x100_64 = sub_141662430(0);
    a1->f0x108_64 = sub_141662430(0);
    a1->f0x110_64 = sub_141662430(0);
    a1->f0x118_32 = 0;
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4708) = 0;
    sub_141d4a990();
    sub_145beebf0((void *)a1 + 288, 0x400000, 0x4000);
    sub_14107fff0(); return;
}

void sub_145beebf0(struct s_145beebf0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v2, v4, v5, v6, v7, v11;
    uint8_t v3;
    uint64_t v8, v10, v12;
    void *v9;

    v1 = a3 - 1;
    v2 = clz32(v1);
    a1->f0x1c_32 = 32 - v2;
    v3 = (uint8_t)-v2 & 0x1f;
    v4 = shl32(1, v3);
    a1->f0x20_32 = v4;
    v5 = -v4 & (uint32_t)(a2 + v4 - 1);
    v6 = lshr32(v5, v3);
    a1->f0x10_32 = v5;
    a1->f0x14_32 = v6;
    v7 = (v6 + 63) >> 6;
    a1->f0x18_32 = v7;
    v8 = ((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(16, v5 + ((uint64_t)v7 << 3), (uint8_t)v1);
    a1->f0x0_64 = v8;
    v9 = (void *)(a1->f0x10_32 + v8);
    v10 = (uint64_t)a1->f0x18_32 << 3;
    a1->f0x8_64 = (uint64_t)v9;
    memset(v9, (__clobbered_rdx & 0xffffffffffffff00) | 255, v10);
    v11 = a1->f0x14_32 & 0x3f;
    if (v11 != 0) {
        v12 = a1->f0x8_64 + ((uint64_t)(a1->f0x18_32 - 1) << 3);
        *(uint64_u *)v12 = *(uint64_u *)v12 & ((int64_t)(INT64_MIN) >> (((uint8_t)v11 - 1) & 0x3f));
    }
    return;
}
