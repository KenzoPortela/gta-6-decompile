#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14249eba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141cd9a70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_14249eba0(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6, v7;
    struct s_14249eba0_32 *v4, *v5;

    v1 = *(uint32_u *)&g_14763a9c0;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14763a9b8 + (v2 << 3));
            if (v4 == NULL) goto continue_b8;
            do {
                v5 = (struct s_14249eba0_32 *)v4->f0x30_64;
                if (v4->f0x22_16 == 0) goto continue_b6;
                v6 = v4->f0x18_64;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            continue_b6:
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 56);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_14763a9c0;
        continue_b8:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v7 = *(uint64_u *)&g_14763a9b8;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint64_u *)&g_14763a9b8 = 0;
    *(uint32_u *)&g_14763a9c8 = 0;
    *(uint32_u *)&g_14763a9c0 = 0;
    return 0;
}
