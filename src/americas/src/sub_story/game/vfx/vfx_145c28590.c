#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c28590.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140c3e7e0.h"
#include "americas/src/sub_story/game/network/network_142988840.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"

int8_t sub_145c28590(void)
{
    sub_145c285a0();
    return 1;
}

void sub_145c285a0(void)
{
    struct s_145c285a0_32 *v1;
    uint16_t v2;
    uint8_t v3, v6, v9, v12, v15;
    uint64_t v4, v5, v7, v8, v10, v11, v13, v14, v16, v17;

    v1 = (struct s_145c285a0_32 *)sub_140b5a4f0(0xb4ddc514);
    v2 = v1->f0xcf8_16;
    v3 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0xa628663d);
    if (v3 == 255) {
        v4 = 0;
    } else {
        v5 = (uint64_t)*(uint8_t *)(v1->f0xc70_64 + (uint64_t)((*(uint32_u *)(v1->f0xc68_64 + ((uint64_t)v3 << 2)) >> 15) & 0x1ff) * 24 + 5) << 3;
        v4 = *(uint64_u *)(v1->f0xc60_64 + v5);
    }
    *(uint64_u *)&g_147bc1320 = v4;
    v6 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0x23d9adf5);
    if (v6 == 255) {
        v7 = 0;
    } else {
        v8 = (uint64_t)*(uint8_t *)(v1->f0xc70_64 + (uint64_t)((*(uint32_u *)(v1->f0xc68_64 + ((uint64_t)v6 << 2)) >> 15) & 0x1ff) * 24 + 5) << 3;
        v7 = *(uint64_u *)(v1->f0xc60_64 + v8);
    }
    *(uint64_u *)&g_147bc1340 = v7;
    v9 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0x5a587671);
    if (v9 == 255) {
        v10 = 0;
    } else {
        v11 = (uint64_t)*(uint8_t *)(v1->f0xc70_64 + (uint64_t)((*(uint32_u *)(v1->f0xc68_64 + ((uint64_t)v9 << 2)) >> 15) & 0x1ff) * 24 + 5) << 3;
        v10 = *(uint64_u *)(v1->f0xc60_64 + v11);
    }
    *(uint64_u *)&g_147bc1328 = v10;
    v12 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0x5e440dd6);
    if (v12 == 255) {
        v13 = 0;
    } else {
        v14 = (uint64_t)*(uint8_t *)(v1->f0xc70_64 + (uint64_t)((*(uint32_u *)(v1->f0xc68_64 + ((uint64_t)v12 << 2)) >> 15) & 0x1ff) * 24 + 5) << 3;
        v13 = *(uint64_u *)(v1->f0xc60_64 + v14);
    }
    *(uint64_u *)&g_147bc1330 = v13;
    v15 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0x9945378c);
    if (v15 == 255) {
        v16 = 0;
    } else {
        v17 = (uint64_t)*(uint8_t *)(v1->f0xc70_64 + (uint64_t)((*(uint32_u *)(v1->f0xc68_64 + ((uint64_t)v15 << 2)) >> 15) & 0x1ff) * 24 + 5) << 3;
        v16 = *(uint64_u *)(v1->f0xc60_64 + v17);
    }
    *(uint64_u *)&g_147bc1338 = v16;
    *(uint16_u *)&g_147bc1348 = (uint16_t)sub_1408e8930(0x95b0f957, 0);
    *(uint16_u *)&g_147bc134a = (uint16_t)sub_1408e8930(0xb39dd399, 1);
    *(uint16_u *)&g_147bc134c = (uint16_t)sub_1408e8930(0x66f802af, 1);
    *(uint16_u *)&g_147bc134e = (uint16_t)sub_1408e8930(0x8aba771b, 3);
    return;
}
