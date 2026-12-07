#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b35120.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/audio/audio_1403415f0.h"
#include "americas/src/sub_story/game/audio/audio_14047d030.h"
#include "americas/src/sub_story/game/task/ai_1406991c0.h"
#include "americas/src/sub_story/game/audio/audio_1433a3a90.h"

void sub_145b35120(void)
{
    *(v256_u *)&g_148759d24 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148759d08 = v256(0, 0, 0, 0);
    return;
}

void sub_145b35140(void)
{
    *(uint32_u *)&g_148759da8 = 0;
    *(v256_u *)&g_148759d68 = v256(0, 0, 0, 0);
    return;
}

void sub_145b35160(void)
{
    sub_145b351d0();
    *(uint64_u *)&g_148759ef8 = 0xffffffffffffffff;
    *(uint64_u *)&g_148759f10 = 0;
    *(uint128_t *)&g_148759f00 = 0;
    *(uint8_t *)&g_148759f1b = 255;
    *(uint16_u *)&g_148759f1c = 0;
    *(uint32_u *)&g_148759f20 = 0;
    *(uint16_u *)&g_148759f24 = *(uint16_u *)&g_148759f24 | 0x7ff;
    *(uint8_t *)&g_148759f26 = (*(uint8_t *)&g_148759f26 & 0xe0) | 0xf;
    *(uint32_u *)&g_148759f28 = 0;
    return;
}

void sub_145b351d0(void)
{
    *(uint64_u *)&g_148759db8 = 127;
    *(uint64_u *)&g_148759db0 = 0xffffffff00000000;
    *(uint32_u *)&g_148759dc0 = 0;
    *(uint32_u *)&g_148759dcc = 1000;
    sub_145b35220();
    *(uint64_u *)&g_148759ef0 = 0;
    return;
}

void sub_145b35220(void)
{
    *(uint64_u *)&g_148759e08 = 0;
    *(uint32_u *)&g_148759e10 = 0;
    *(v256_u *)&g_148759dd0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148759de4 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_148759e14 = 0xffffffffffffffff;
    *(uint16_u *)&g_148759e1c = 8;
    sub_145b352c0();
    *(uint64_u *)&g_148759eb0 = 0;
    *(uint128_t *)&g_148759ea0 = 0;
    sub_1401bd1f0(&g_148759eb8, 0, 0);
    *(uint64_u *)&g_148759ee0 = 0;
    *(uint128_u *)&g_148759ec8 = 0;
    *(uint8_t *)&g_148759ee8 = *(uint8_t *)&g_148759ee8 & 0xfc;
    return;
}

void sub_145b352c0(void)
{
    *(uint64_u *)&g_148759e68 = 0;
    *(uint32_u *)&g_148759e70 = 0;
    *(v256_u *)&g_148759e30 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148759e44 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_148759e74 = 0xffffffffffffffff;
    *(uint16_u *)&g_148759e7c = 8;
    *(uint128_t *)&g_148759e80 = 0;
    *(uint64_u *)&g_148759e90 = 0xffffffffffffffff;
    *(uint8_t *)&g_148759e98 = 0;
    return;
}
