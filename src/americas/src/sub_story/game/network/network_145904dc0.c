#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145904dc0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/renderer/renderer_1414e7eb0.h"
#include "americas/src/sub_story/game/system/system_1419f4df0.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"

void sub_145904dc0(void)
{
    struct s_145904ee0_0 *v1;
    uint8_t local_48[64];

    sub_1414e7eb0(local_48, 64, &g_14688e110, 0x38c4, 0, &g_14678d1bb);
    v1 = (struct s_145904ee0_0 *)sub_141adcc20(local_48, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    *(uint64_u *)&g_147bc6590 = sub_145904f20(v1);
    *(uint64_u *)&g_1475d5a10 = sub_145904ee0(v1, 0);
    *(uint64_u *)&g_1475d5a20 = sub_145904ee0(v1, 1);
    *(uint64_u *)&g_1475d5a30 = sub_145904ee0(v1, 2);
    *(uint64_u *)&g_1475d5a40 = sub_145904ee0(v1, 3);
    *(uint64_u *)&g_1475d5a50 = sub_145904ee0(v1, 4);
    *(uint64_u *)&g_147bc6588 = sub_145904ee0(v1, 5);
    *(uint64_u *)&g_147bc67a0 = sub_145904ee0(v1, 6);
    *(uint64_u *)&g_1475d59d0 = sub_145904ee0(v1, 7);
    *(uint64_u *)&g_1475d59e0 = sub_145904ee0(v1, 8);
    *(uint64_u *)&g_1475d59f0 = sub_145904ee0(v1, 9);
    *(uint64_u *)&g_1475d5a00 = sub_145904ee0(v1, 10);
    return;
}

uint64_t sub_145904ee0(struct s_145904ee0_0 *a1, uint8_t a2)
{
    return *(uint64_u *)(a1->f0xc40_64 + ((uint64_t)*(uint8_t *)(a1->f0xc70_64 + (uint64_t)((*(uint32_u *)(a1->f0xc68_64 + ((uint64_t)a2 << 2)) >> 15) & 0x1ff) * 24 + 1) << 3));
}

uint64_t sub_145904f20(struct s_145904f20_0 *a1)
{
    return *(uint64_u *)(a1->f0xc38_64 + ((uint64_t)*(uint8_t *)(a1->f0xc70_64 + (uint64_t)((*(uint32_u *)a1->f0xc68_64 >> 15) & 0x1ff) * 24) << 3));
}
