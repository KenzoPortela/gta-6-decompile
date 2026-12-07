#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ab5c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/renderer/renderer_141bd8f20.h"
#include "americas/src/sub_story/game/renderer/InstanceCulling.h"
#include "americas/src/sub_story/game/network/network_145ab5ea0.h"

uint64_t sub_145ab5c90(struct s_145ab5c90_0 *a1)
{
    uint16_t v1, v2, v8;
    uint8_t v3, v9;
    struct s_145ab5c90_32 *v4, *v5, *v6, *v7;
    uint64_t v10, v11;
    uint8_t local_86[6];
    uint8_t local_80[40];
    uint8_t local_58[23];

    sub_14140f340(local_58);
    v1 = *(uint16_u *)&g_149dd6f40;
    v2 = *(uint16_u *)&g_149c3d7e8;
    v3 = *(uint8_t *)&g_14a9583d8;
    *(uint64_u *)&local_58[8] = 0;
    *(uint16_u *)&local_58[18] = v1;
    *(uint8_t *)&local_58[20] = v3;
    *(uint16_u *)&local_58[16] = v2;
    *(uint8_t *)&local_58[22] = 4;
    sub_145ab5ea0(local_80, local_58);
    *(uint16_u *)&local_80[23] = 6680;
    *(uint64_u *)&local_80[25] = 0;
    *(uint64_u *)&local_80[31] = 0;
    *(uint8_t *)&local_80[39] = 128;
    v4 = (struct s_145ab5c90_32 *)a1->f0x8_64;
    *(uint64_u *)local_80 = *(uint64_u *)(v4->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v4->f0xc68_64 + ((uint64_t)a1->f0x10_8 << 2)) >> 15) & 0x1ff) << 3));
    a1->f0x18_64 = sub_141bd8f20(local_80);
    sub_145ab5ea0(local_80, local_58);
    *(uint16_u *)&local_80[23] = 6680;
    *(uint64_u *)&local_80[25] = 0;
    *(uint64_u *)&local_80[31] = 0;
    *(uint8_t *)&local_80[39] = 128;
    v5 = (struct s_145ab5c90_32 *)a1->f0x8_64;
    *(uint64_u *)local_80 = *(uint64_u *)(v5->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v5->f0xc68_64 + ((uint64_t)a1->f0x11_8 << 2)) >> 15) & 0x1ff) << 3));
    a1->f0x20_64 = sub_141bd8f20(local_80);
    sub_145ab5ea0(local_80, local_58);
    *(uint16_u *)&local_80[23] = 6680;
    *(uint64_u *)&local_80[25] = 0;
    *(uint64_u *)&local_80[31] = 0;
    *(uint8_t *)&local_80[39] = 128;
    v6 = (struct s_145ab5c90_32 *)a1->f0x8_64;
    *(uint64_u *)local_80 = *(uint64_u *)(v6->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v6->f0xc68_64 + ((uint64_t)a1->f0x12_8 << 2)) >> 15) & 0x1ff) << 3));
    a1->f0x28_64 = sub_141bd8f20(local_80);
    sub_145ab5ea0(local_80, local_58);
    *(uint16_u *)&local_80[23] = 6680;
    *(uint64_u *)&local_80[25] = 0;
    *(uint64_u *)&local_80[31] = 0;
    *(uint8_t *)&local_80[39] = 128;
    v7 = (struct s_145ab5c90_32 *)a1->f0x8_64;
    *(uint64_u *)local_80 = *(uint64_u *)(v7->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v7->f0xc68_64 + ((uint64_t)a1->f0x13_8 << 2)) >> 15) & 0x1ff) << 3));
    a1->f0x30_64 = sub_141bd8f20(local_80);
    *(uint64_u *)local_80 = 24;
    *(uint8_t *)&local_80[8] = 0;
    v8 = *(uint16_u *)&g_149dd6f40;
    v9 = *(uint8_t *)&g_14a9583d8;
    v10 = *(uint64_u *)&g_149dd6f38;
    *(uint16_u *)local_86 = *(uint16_u *)&g_149c3d7e8;
    *(uint16_u *)&local_86[2] = v8;
    *(uint8_t *)&local_86[4] = v9;
    *(uint8_t *)&local_86[5] = 0;
    sub_145702650(1, local_80, v10, local_86, 0);
    v11 = *(uint64_u *)&g_149dd6f38;
    *(uint8_t *)local_80 = 26;
    return sub_145702650(1, local_80, v11, local_86, 0);
}
