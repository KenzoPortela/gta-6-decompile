#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145dbac50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_141207eb0.h"
#include "americas/src/sub_story/game/audio/audio_14129d500.h"
#include "americas/src/sub_story/game/scene/scene_141586490.h"
#include "americas/src/sub_story/game/script/script_141b68800.h"
#include "americas/src/sub_story/game/stats/stats_14209dcd0.h"
#include "americas/src/sub_story/game/network/network_143dec830.h"
#include "americas/src/sub_story/game/network/network_143df67d0.h"
#include "americas/src/sub_story/game/network/network_143df67e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145dbac50(void *a1, void *a2)
{
    uint64_t local_48;

    if (*(int32_u *)&g_1498cb770 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498cb770);
        if (*(uint32_u *)&g_1498cb770 == -1) {
            *(uint64_u *)&g_1498cb700 = 0xffff0000;
            *(uint128_t *)&g_1498cb6f0 = 0;
            *(uint32_u *)&g_1498cb708 = 0xffffffff;
            *(uint128_u *)&g_1498cb70c = 0;
            *(uint64_u *)&g_1498cb71a = 0;
            *(uint32_u *)&g_1498cb722 = 0xffff;
            *(uint16_u *)&g_1498cb726 = 0;
            *(uint32_u *)&g_1498cb728 = 0xffffffff;
            *(uint128_u *)&g_1498cb72c = 0;
            *(uint64_u *)&g_1498cb73a = 0;
            *(uint32_u *)&g_1498cb742 = 0xffff;
            *(uint16_u *)&g_1498cb746 = 0;
            *(uint32_u *)&g_1498cb748 = 0xffffffff;
            *(uint128_u *)&g_1498cb74c = 0;
            *(uint64_u *)&g_1498cb75a = 0;
            *(uint32_u *)&g_1498cb762 = 0xffff;
            *(uint16_u *)&g_1498cb766 = 0;
            *(uint64_u *)&g_1498cb768 = 0xffffffff;
            sub_1455db934(&g_1498cb770);
        }
    }
    local_48 = 432;
    sub_14129d500(&g_1498cb6f0, 0x9b7c2ce0, &local_48, 0x80000013, 2, 0, sub_141586490, 4);
    local_48 = 49;
    sub_14129d500(&g_1498cb710, 0x49bba41b, &local_48, 0x80000011, 1, 1, sub_141207eb0, 4);
    local_48 = 54;
    sub_14129d500(&g_1498cb730, 0xf6a4f8af, &local_48, 0x80000000, 1, 1, sub_14209dcd0, 4);
    local_48 = 432;
    sub_14129d500(&g_1498cb750, 0x34b51103, &local_48, 0x80000013, 2, 0, sub_143df6a40, 4);
    *(uint32_u *)a1 = 16;
    *(uint64_u *)a2 = 129;
    return;
}

void sub_145dbae80(void *a1)
{
    v256_t v1, v2;
    uint8_t local_58[32];
    uint8_t local_38[32];

    if (*(int32_u *)&g_1498cb7c0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498cb7c0);
        if (*(uint32_u *)&g_1498cb7c0 == -1) {
            sub_141b68800(local_58, 0xd64744e827621aba, 0x80000011, 1, 0xffffffff, 0);
            sub_141b68800(local_38, 0xe162cefc04100127, 0x80000000, 2, 3, 0);
            v1 = *(v256_u *)local_58;
            v2 = *(v256_u *)local_38;
            *(uint64_u *)&g_1498cb778 = 0x200000002;
            *(v256_u *)&g_1498cb780 = v1;
            *(v256_u *)&g_1498cb7a0 = v2;
            ((int32_t (*)(FD_ANYARGS))atexit)(sub_143df67d0, 39, 0, 2);
            sub_1455db934(&g_1498cb7c0);
        }
    }
    *(uint16_u *)a1 = *(uint16_u *)&g_1498cb77c;
    return;
}
