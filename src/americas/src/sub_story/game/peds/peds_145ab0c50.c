#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ab0c50.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

uint64_t sub_145ab0c50(uint64_t a1, uint32_t a2, struct s_145ab0c50_2 *a3)
{
    bool v1;
    uint64_t v2, v3;
    uint32_t v4;

    sub_144ec8b40();
    a3->f0x0_64 = sub_145ab0ce0();
    a3->f0x86_8 = 0;
    a3->f0x64_64 = 0x8000000100;
    v1 = a2 == 0;
    v2 = v1 ? (uint64_t)0x180000 : 0x60000;
    v3 = (uint64_t)((uint32_t)v1 << 18) | 0x20000;
    v4 = ((uint32_t)v1 << 10) + 1024;
    a3->f0x54_32 = v4;
    a3->f0x50_32 = v4;
    a3->f0x88_64 = v2;
    a3->f0x98_64 = v3;
    a3->f0xa0_64 = v2;
    a3->f0xa8_64 = 0x10000;
    a3->f0x118_32 = 6;
    return v3;
}

int32_t sub_145ab0ce0(void)
{
    int32_t v1;

    v1 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbeef0 + 32) + 1136);
    return v1 > 0 ? v1 << 10 : 33554432;
}
