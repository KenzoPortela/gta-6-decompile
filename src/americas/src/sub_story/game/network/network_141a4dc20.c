#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a4dc20.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_141921790.h"

void sub_141a4dc20(struct s_141a4dc20_0 *a1)
{
    struct s_141a4dc20_32 *v1, *v3, *v4;
    bool v2;

    if (a1 == NULL) {
        return;
    }
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    v1 = (struct s_141a4dc20_32 *)&g_149a46b58;
    do {
        v1 = (struct s_141a4dc20_32 *)v1->f0x0_64;
        v2 = (void *)v1 == &g_149a46b58;
        if (v2) break;
    } while ((uint64_t)v1 + 16 != (uint64_t)a1);
    if (v2) {
        sub_1402675a0(&g_146dd5b58, 1, __noarg, 341, 0xc210bf52, 0);
    } else {
        v3 = (struct s_141a4dc20_32 *)v1->f0x0_64;
        v4 = (struct s_141a4dc20_32 *)v1->f0x8_64;
        v3->f0x8_64 = (uint64_t)v4;
        v4->f0x0_64 = (uint64_t)v3;
        v1->f0x8_64 = (uint64_t)v1;
        v1->f0x0_64 = (uint64_t)&g_149a46b48;
        v1->f0x8_64 = *(uint64_u *)&g_149a46b50;
        *(ptr_u *)&g_149a46b50 = v1;
        *(ptr_u *)v1->f0x8_64 = v1;
        *(uint64_u *)&g_149a46b68 = *(uint64_u *)&g_149a46b68 - 1;
    }
    return;
}
