#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420b6390.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"

void sub_1420b6390(void)
{
    int32_t v1, v5;
    void *v2;
    uint64_t v3;
    struct s_1420b6390_32 *v4;
    int64_t v6;

    *(uint64_u *)&g_149a43848 = (uint32_t)sub_144e4ba80();
    *(uint32_u *)&g_149a43858 = 0;
    v1 = *(uint32_u *)&g_149a43820;
    if (v1 < 1) {
        return;
    }
    v2 = *(ptr_u *)&g_149a43818;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return;
        }
    }
    for (;;) {
        v4->f0x4_32 = 0;
        v4 = (struct s_1420b6390_32 *)v4->f0x10_64;
        if (v4 == NULL) {
            v5 = v3 + 1;
            if (v5 < v1) {
                v6 = (int64_t)v5 + 1;
                for (;;) {
                    v4 = *(ptr_u *)(v2 + (v6 << 3) - 8);
                    if (v4 != NULL) break;
                    if (v6 < v1) {
                        v6 = v6 + 1;
                    } else {
                        break;
                    }
                }
                v3 = v6 - 1;
            }
        }
        if (v4 == NULL) break;
    }
    return;
}
