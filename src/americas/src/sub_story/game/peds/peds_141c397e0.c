#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c397e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/text/text_140f18e80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141c397e0(uint32_t a1)
{
    uint64_t v1;
    int32_t v2;

    sub_140004b40(&g_14ab8ffe0);
    if (*(uint32_u *)&g_14ab8ffd4 << 7 > a1) {
        v1 = *(uint64_u *)(*(uint64_u *)&g_14ab8ffd8 + ((uint64_t)(a1 >> 7) << 3)) + (uint64_t)(a1 & 0x7f) * 12 + 4;
        v2 = *(uint32_u *)v1;
        if (v2 >= 1) {
            *(uint32_u *)v1 = v2 + 1;
        }
    }
    sub_144d9dab0(&g_14ab8ffe0); return;
}
