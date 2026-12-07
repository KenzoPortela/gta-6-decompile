#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456be820.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"

void sub_1456be820(void *a1, uint64_t a2)
{
    void *v1;
    struct s_145189ef0_0 *v2;
    struct s_145189ef0_0 *v3;
    struct s_1456be820_32 *v4;
    uint64_t v5, v6;

    if (a2 == 0) {
        return;
    }
    v1 = a1 + (a2 << 5) - 16;
    for (;;) {
        v2 = *(ptr_u *)v1;
        if (v2 != NULL) {
            sub_145189ef0(v2);
        }
        v3 = *(ptr_u *)(v1 - 8);
        if (v3 != NULL) {
            sub_145189ef0(v3);
        }
        v4 = *(ptr_u *)(v1 - 16);
        if (v4 != NULL) {
            v5 = v4->f0x18_64;
            v4->f0x18_64 = v5 - 1;
            if (v5 == 1) {
                sub_1402bd1e0(v4);
            }
        }
        v1 = v1 - 32;
        v6 = a2 - 1;
        if (a2 == 1) break;
        a2 = v6;
    }
    return;
}
