#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1444bb810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_14238b760.h"

void sub_1444bb810(void)
{
    uint64_t v1, v3;
    struct s_1444bb810_32 *v2, *v7;
    bool v4;
    struct s_1444bb810_33 *v5;
    struct s_1444bb810_34 *v6;

    v1 = *(uint64_u *)&g_149e24bb0;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_149e24ba0;
    do {
        if (v2 != NULL) {
            v3 = atomic_cas64((uint64_t)&v2->f0x20_64, (uint64_t)&g_149e24ba0, 0);
            v4 = v3 == (uint64_t)&g_149e24ba0;
            if ((v4 ? (uint64_t)&g_149e24ba0 : v3) != (uint64_t)&g_149e24ba0) continue;
            v5 = *(ptr_u *)&g_149e24bb8;
            for (; v5 != NULL; v5 = v5->f0x0_64) {
                v6 = (struct s_1444bb810_34 *)v5->f0x8_64;
                if ((void *)v6 == v2 && (uint64_t)v6 != v5->f0x18_64) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_1444bb810_32 *)v2->f0x10_64;
            *(ptr_u *)&g_149e24ba0 = v7;
            v2->f0x10_64 = 0;
            v1 = v1 - 1;
            *(uint64_u *)(v7 == NULL ? (uint64_t)&g_149e24ba8 : (uint64_t)v7 + 24) = 0;
            *(uint64_u *)&g_149e24bb0 = v1;
            v2 = v7;
        }
    } while (v1 != 0);
    return;
}
