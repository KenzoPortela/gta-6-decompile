#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6a0a0.h"
#include "americas/src/sub_story/game/network/network_1419e3b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_145b6a0a0(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6, v7;
    struct s_145b6a0a0_32 *v4, *v5;

    v1 = *(uint32_u *)&g_1476d5118;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_1476d5110 + (v2 << 3));
            if (v4 != NULL) {
                do {
                    v5 = (struct s_145b6a0a0_32 *)v4->f0x18_64;
                    if (v4->f0x12_16 == 0) goto continue_b8;
                    v6 = v4->f0x8_64;
                    if (v6 != 0) {
                        sub_144d9c130(v6);
                    }
                continue_b8:
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 32);
                    v4 = v5;
                } while (v4 != NULL);
                v3 = *(uint32_u *)&g_1476d5118;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    v7 = *(uint64_u *)&g_1476d5110;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint64_u *)&g_1476d5110 = 0;
    *(uint32_u *)&g_1476d5120 = 0;
    *(uint32_u *)&g_1476d5118 = 0;
    return 0;
}
