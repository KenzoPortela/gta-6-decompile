#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145916100.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/renderer/renderer_141c2a650.h"
#include "americas/src/sub_story/game/network/network_145817910.h"

void sub_145916100(struct s_145916100_0 *a1, void *a2)
{
    uint16_t v1;
    uint64_t v2;

    v1 = a1->f0x8_16;
    if (v1 == a1->f0xa_16) {
        sub_141c2a650(a1, (uint64_t)v1 + 16, v1);
        v2 = a1->f0x8_16;
    } else {
        v2 = v1;
    }
    a1->f0x8_16 = v2 + 1;
    sub_145916150(a2, ((uint32_t)((uint64_t)(uint16_t)v2 * 3) << 3) + a1->f0x0_64); return;
}

void sub_145916150(void *a1, uint64_t a2)
{
    uint8_t local_b0[9];
    uint8_t local_98[127];

    sub_1459161b0(local_b0);
    *(uint8_t *)&local_b0[8] = *(uint8_t *)&local_b0[8] | 1;
    *(uint64_u *)local_98 = a2;
    *(uint64_u *)&local_98[8] = 0;
    *(uint32_u *)&local_98[120] = 0;
    *(uint32_u *)&local_98[123] = 0;
    sub_141621a70(local_b0, a1, "zmt", local_98);
    return;
}

void sub_1459161b0(struct s_1459161b0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146a9bf80;
    return;
}
