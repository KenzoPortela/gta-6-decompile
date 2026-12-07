#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14594bbe0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/system/system_141c73580.h"
#include "americas/src/sub_story/game/network/network_1441ce210.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_14594bbe0(uint64_t a1)
{
    sub_140004b40(&g_149a46db0);
    sub_141c73580();
    sub_14594bc20(a1);
    sub_144d9dab0(&g_149a46db0); return;
}

void sub_14594bc20(void *a1)
{
    struct s_14594bc20_32 *v1, *v4, *v5;
    bool v2;
    uint8_t v3;

    v1 = (struct s_14594bc20_32 *)&g_149a48018;
    do {
        v1 = (struct s_14594bc20_32 *)v1->f0x0_64;
        v2 = (void *)v1 == &g_149a48018;
        v3 = ((uint64_t)v1 + 16 == (uint64_t)a1) | v2;
    } while (v3 != 1);
    if (v2) {
        sub_1402675a0(&g_146dd5b58, 1, __noarg, 341, 0xc210bf52, 0);
    } else {
        v4 = (struct s_14594bc20_32 *)v1->f0x0_64;
        v5 = (struct s_14594bc20_32 *)v1->f0x8_64;
        v4->f0x8_64 = (uint64_t)v5;
        v5->f0x0_64 = (uint64_t)v4;
        v1->f0x8_64 = (uint64_t)v1;
        v1->f0x0_64 = (uint64_t)&g_149a48008;
        v1->f0x8_64 = *(uint64_u *)&g_149a48010;
        *(ptr_u *)&g_149a48010 = v1;
        *(ptr_u *)v1->f0x8_64 = v1;
        VCALL(a1, 0)(a1, 0, v5, v3);
        *(uint64_u *)&g_149a48028 = *(uint64_u *)&g_149a48028 - 1;
    }
    return;
}
