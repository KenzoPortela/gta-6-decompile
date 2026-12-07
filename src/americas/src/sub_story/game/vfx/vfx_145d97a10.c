#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d97a10.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/vfx/vfx_141a65f50.h"
#include "americas/src/sub_story/game/network/network_143822890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

void sub_145d97a10(void)
{
    struct s_145d97a10_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x734d92cc, 1);
    sub_141a65f50(&g_148fef360, (uint32_t)v2, 32, 8); return;
}
