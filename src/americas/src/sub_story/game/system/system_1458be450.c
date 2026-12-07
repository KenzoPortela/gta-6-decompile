#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1458be450.h"
#include "americas/src/sub_story/game/camera/camera_1401174e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd51b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd52d0.h"
#include "americas/src/sub_story/game/system/system_143ce52e0.h"
#include "americas/src/sub_story/game/renderer/datbContainerRecord.h"
#include "americas/src/sub_story/game/renderer/datbStrContainerRecord.h"
#include "americas/src/sub_story/game/renderer/datbContainerHandle.h"
#include "americas/src/sub_story/game/renderer/datbContainerStrHandle.h"
#include "americas/src/sub_story/game/renderer/pWords.h"
#include "americas/src/sub_story/game/renderer/datbContainerTags.h"
#include "americas/src/sub_story/game/renderer/nItems.h"
#include "americas/src/sub_story/game/renderer/datbSpanMask.h"
#include "americas/src/sub_story/game/system/system_1444898b0.h"
#include "americas/src/sub_story/game/system/datbHandle.h"

struct s_141bd52d0_16 *sub_1458be450(struct s_1458be450_0 *a1)
{
    struct s_140117550_0 *v1;
    void *v2, *v3;
    struct s_141bd52d0_16 *v4;

    v1 = (struct s_140117550_0 *)sub_140117500(0);
    v2 = (void *)a1 + 0x24a80;
    v3 = (void *)a1 + 0xb040;
    sub_1458be4c0(v3, v1, a1, v2);
    sub_1458be4c0((void *)a1 + 0x13900, v1, a1, v2);
    v4 = (struct s_141bd52d0_16 *)sub_1458be4c0((void *)a1 + 0x1c1c0, v1, a1, v2);
    a1->f0xb030_64 = (uint64_t)v3;
    return v4;
}

struct s_141bd52d0_16 *sub_1458be4c0(struct s_1458be4c0_0 *a1, struct s_140117550_0 *a2, struct s_141bd51b0_0 *a3, void *a4)
{
    uint8_t local_78[16];
    uint32_t local_4c;
    uint32_t local_48;
    uint8_t local_44[12];

    a1->f0x8870_64 = (uint64_t)a3;
    a1->f0x8878_64 = (uint64_t)a4;
    *(uint128_u *)local_78 = 0;
    a1->f0x8880_64 = sub_141bd51b0(a3, 0xcdad3db100b44b77, 6, sub_144488cb0, *(uint64_u *)local_78, *(uint64_u *)&local_78[8]);
    *(uint128_u *)local_78 = 0;
    a1->f0x88b8_64 = sub_141bd51b0(a3, 0xfb09fadbbf1f1429, 8, sub_144488e30, *(uint64_u *)local_78, *(uint64_u *)&local_78[8]);
    *(uint128_u *)local_78 = 0;
    a1->f0x8888_64 = sub_141bd51b0(a3, 0x57bee3c25d1e7231, 8, sub_144488fe0, *(uint64_u *)local_78, *(uint64_u *)&local_78[8]);
    *(uint128_u *)local_78 = 0;
    a1->f0x88b0_64 = sub_141bd51b0(a3, 0xdab0cc7eb78d3270, 8, sub_144489190, *(uint64_u *)local_78, *(uint64_u *)&local_78[8]);
    *(uint128_u *)local_78 = 0;
    a1->f0x8898_64 = sub_141bd51b0(a3, 0x298d957d42203981, 32, sub_144489340, *(uint64_u *)local_78, *(uint64_u *)&local_78[8]);
    *(uint128_u *)local_78 = 0;
    a1->f0x88a0_64 = sub_141bd51b0(a3, 0x6bfb33c513c2d17c, 32, sub_144489440, *(uint64_u *)local_78, *(uint64_u *)&local_78[8]);
    *(uint128_u *)local_78 = 0;
    a1->f0x88a8_64 = sub_141bd51b0(a3, 0xa7a549097fc8d13c, 24, sub_1444895f0, *(uint64_u *)local_78, *(uint64_u *)&local_78[8]);
    *(uint128_u *)local_78 = 0;
    a1->f0x8890_64 = sub_141bd51b0(a3, 0x23ec9f2dce4348c9, 8, sub_1444897a0, *(uint64_u *)local_78, *(uint64_u *)&local_78[8]);
    local_48 = *(uint32_u *)(a1->f0x8880_64 + 8);
    sub_141bd52d0((void *)a1 + 8, a2, &local_48, 1, 1, 0, 0, 0x2710);
    local_4c = *(uint32_u *)(a1->f0x88b8_64 + 8);
    sub_141bd52d0((void *)a1 + 32, a2, &local_4c, 1, 1, 0, 0, 0x7530);
    *(uint32_u *)local_44 = *(uint32_u *)(a1->f0x8898_64 + 8);
    *(uint32_u *)&local_44[4] = *(uint32_u *)(a1->f0x88a0_64 + 8);
    *(uint32_u *)&local_44[8] = *(uint32_u *)(a1->f0x88a8_64 + 8);
    return (struct s_141bd52d0_16 *)sub_141bd52d0((void *)a1 + 0x8850, a2, local_44, 3, 1, 0, 0, 0x4e20);
}
