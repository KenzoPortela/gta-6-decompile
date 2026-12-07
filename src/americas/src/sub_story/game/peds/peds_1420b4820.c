#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420b4820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1400f8880.h"
#include "americas/src/sub_story/game/animation/animation_140bdc640.h"
#include "americas/src/sub_story/game/control/control_140d1cdc0.h"

void sub_1420b4820(uint64_t a1, void *a2)
{
    struct s_1420b4820_32 *v1;
    uint32_t v2, v3, v5;
    struct s_1420b4820_33 *v4;
    struct s_140d1ce50_0 *v6;
    uint8_t local_14[12];

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = (uint32_t)((a1 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = *(ptr_u *)&g_1499fd0a0;
    *(uint32_u *)local_14 = v3;
    v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_14[4] = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    v6 = *(ptr_u *)&g_1499fd290;
    *(uint32_u *)&local_14[8] = v3;
    sub_140d1ce50(v6, local_14);
    return;
}
