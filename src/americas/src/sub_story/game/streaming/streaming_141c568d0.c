#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141c568d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113d760.h"
#include "americas/src/sub_story/game/script/script_14196aa80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_145939090.h"

int32_t sub_141c568d0(struct s_141c568d0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    int32_t v1;
    uint32_t v2, v7, v8, v9;
    struct s_141c568d0_32 *v3;
    void *v4, *v6;
    uint8_t v5, v10;

    sub_140004b40(&g_147effe30);
    v1 = a1->f0x1b4_32;
    if (v1 < 1) {
        v2 = 0;
        sub_144d9dab0(&g_147effe30);
        return v2;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = (void *)a1 + 440;
    v5 = 0;
    do {
        v6 = v4 + (uint64_t)v5 * 104;
        v7 = *(uint32_u *)(v6 + 64);
        if (v7 == 0x1ffff) goto continue_141c56962;
        v8 = v7 & 0x1ffff;
        v9 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v3->f0x30_32) == 0 && (v9 & 0x7fe0000) == (v7 & 0xfffe0000) && v8 * v3->f0x8_32 + v3->f0x0_64 == a2) {
            sub_145939230(a1, v6, (uint8_t)a3, a4);
            v2 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
            sub_144d9dab0(&g_147effe30);
            return v2;
        }
    continue_141c56962:
        v10 = v5 + 1;
        v5 = v10;
    } while (v1 > v5);
    v2 = 0;
    sub_144d9dab0(&g_147effe30);
    return v2;
}
