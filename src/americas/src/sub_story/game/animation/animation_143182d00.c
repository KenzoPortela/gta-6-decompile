#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143182d00.h"
#include "americas/src/sub_story/game/animation/animation_143169a00.h"
#include "americas/src/sub_story/game/weapons/weapons_14316bec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143182d00(void)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    v1 = *(uint16_u *)&g_1480047fa;
    v2 = *(ptr_u *)&g_1480047f0;
    if (v1 != 0) {
        v3 = (uint64_t)v1 * 112;
        v4 = 0;
        do {
            v5 = v2 + v4;
            if (*(uint16_u *)(v5 + 18) == 0) goto continue_b5;
            v6 = *(uint64_u *)(v5 + 8);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b5:
            v4 = v4 + 112;
        } while (v3 != v4);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_1480047f0 = 0;
    *(uint32_u *)&g_1480047f8 = 0;
    *(uint8_t *)&g_1480047e8 = 1;
    return;
}
