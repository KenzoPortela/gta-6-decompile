#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141478650.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d8060.h"
#include "americas/src/sub_story/game/peds/peds_141435ae0.h"

void sub_141478650(struct s_141478650_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    memset(&g_148d7abe0, ((uint64_t)a2 & 0xffffffffffffff00) | 255, 0x17cdc0);
    *(uint32_u *)&g_148d7abcc = 0;
    sub_1414786e0(__noarg);
    *(ptr_u *)&g_148d7ab88 = a1;
    *(ptr_u *)&g_148d7ab90 = a2;
    v1 = a1->f0x2c_32;
    if (v1 <= 3) {
        v2 = (uint64_t)v1 << 3;
        v3 = *(uint64_u *)(g_1464726a8 + v2);
        v4 = *(uint64_u *)(g_1464726c8 + v2);
        *(uint64_u *)&g_148d7abb0 = *(uint64_u *)(g_146472688 + v2);
        *(uint64_u *)&g_148d7abb8 = v3;
        *(uint64_u *)&g_148d7abc0 = v4;
    }
    return;
}

void sub_1414786e0(uint128_t a1)
{
    *(uint32_u *)&g_148d7aba8 = 0xffffffff;
    *(uint128_u *)&g_148d7ab98 = v_eq32x4(a1, a1);
    return;
}
