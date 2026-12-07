#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141c56c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/script/script_14196aa80.h"
#include "americas/src/sub_story/game/vfx/vfx_141c569a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_145939090.h"

void sub_141c56c90(struct s_141c56c90_0 *a1, void *a2)
{
    int32_t v1;
    struct s_141c56c90_32 *v2;
    uint64_t v3;
    int64_t v4;
    uint32_t v5, v7, v8, v9;
    struct s_141c56c90_33 *v6;
    uint8_t v10, v11;

    if (*(int32_u *)&g_149e44c58 <= a1->f0x1530_8) {
        return;
    }
    sub_140004b40(&g_147effe30);
    v1 = a1->f0x1b4_32;
    if (v1 < 1) {
        sub_144d9dab0(&g_147effe30); return;
    }
    v2 = (void *)a1 + 440;
    v3 = (uint32_t)v1;
    v4 = 0;
    do {
        v5 = v2->f0x40_32;
        if (v5 == 0x1ffff) goto continue_b8;
        v6 = *(ptr_u *)&g_14abb6918;
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) goto continue_b8;
        v9 = v8 & 0x7fe0000;
        if (v9 != (v5 & 0xfffe0000)) goto continue_b8;
        if (v7 * v6->f0x8_32 + v6->f0x0_64 == (uint64_t)a2) {
            v10 = a1->f0x179_8;
            v11 = v2->f0x58_8 & 0xf9;
            a1->f0x179_8 = ((v3 & 0xffffffffffffff00) | v10) + 1;
            v2->f0x60_8 = v10;
            sub_145939230(a1, v2, v11 | 4, ((uint64_t)v9 & 0xffffffffffffff00) | 1);
            a1->f0x1440_8 = 1;
            v3 = a1->f0x1b4_32;
        }
    continue_b8:
        v4 = v4 + 1;
        v2 = (void *)v2 + 104;
    } while (v4 < (int32_t)v3);
    sub_144d9dab0(&g_147effe30); return;
}
