#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a69e50.h"
#include "americas/src/sub_story/game/animation/animation_141db4810.h"
#include "americas/src/sub_story/game/peds/peds_142070260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_143a69e50(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6, v7;
    struct s_143a69e50_32 *v4, *v5;

    v1 = *(uint32_u *)&g_1491ad8c8;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(*(uint64_u *)&g_1491ad8c0 + (v2 << 3));
            if (v4 == NULL) goto continue_b8;
            do {
                v5 = (struct s_143a69e50_32 *)v4->f0x20_64;
                if (v4->f0x1a_16 == 0) goto continue_b6;
                v6 = v4->f0x10_64;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            continue_b6:
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 40);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_1491ad8c8;
        continue_b8:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v7 = *(uint64_u *)&g_1491ad8c0;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint64_u *)&g_1491ad8c0 = 0;
    *(uint32_u *)&g_1491ad8d0 = 0;
    *(uint32_u *)&g_1491ad8c8 = 0;
    return 0;
}
