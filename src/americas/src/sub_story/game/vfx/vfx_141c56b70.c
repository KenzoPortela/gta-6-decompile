#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141c56b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113d760.h"
#include "americas/src/sub_story/game/script/script_14196aa80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141c56b70(struct s_141c56b70_0 *a1, void *a2, void *a3)
{
    int32_t v1;
    uint8_t v2;
    struct s_141c56b70_32 *v3;
    struct s_141c56b70_33 *v4;
    uint64_t v5;
    uint32_t v6, v7, v8;

    sub_140004b40(&g_147effe30);
    v1 = a1->f0x1b4_32;
    if (v1 < 1) {
        v2 = 0;
        *(uint8_t *)a2 = v2;
        sub_144d9dab0(&g_147effe30); return;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = (void *)a1 + 440;
    v5 = v1;
    do {
        v6 = v4->f0x40_32;
        if (v6 == 0x1ffff) goto continue_b6;
        v7 = v6 & 0x1ffff;
        v8 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v3->f0x30_32) != 0) goto continue_b6;
        if ((v8 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b6;
        if (v7 * v3->f0x8_32 + v3->f0x0_64 == (uint64_t)a3) {
            v2 = v4->f0x58_8;
            *(uint8_t *)a2 = v2;
            sub_144d9dab0(&g_147effe30); return;
        }
    continue_b6:
        v4 = (void *)v4 + 104;
        v5 = v5 - 1;
    } while (v5 != 0);
    v2 = 0;
    *(uint8_t *)a2 = v2;
    sub_144d9dab0(&g_147effe30); return;
}
