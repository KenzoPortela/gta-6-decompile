#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed2c70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_1417b3760.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c5aa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145ed2c70(void)
{
    uint16_t v1, v4, v6, v9;
    void *v2, *v7;
    uint64_t v3, v5, v8;
    struct s_1430c5d90_0 *v10;

    v1 = *(uint16_u *)&g_147f0a7e0;
    v2 = *(ptr_u *)&g_147f0a7d8;
    if (v1 != 0) {
        v3 = 0;
        v4 = v1;
        for (;;) {
            v5 = *(uint64_u *)(v2 + (v3 << 3));
            if (v5 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 124);
                v4 = *(uint16_u *)&g_147f0a7e0;
                v2 = *(ptr_u *)&g_147f0a7d8;
            }
            v3 = v3 + 1;
            if (v3 >= v4) break;
        }
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_147f0a7d8 = 0;
    *(uint32_u *)&g_147f0a7e0 = 0;
    v6 = *(uint16_u *)&g_147f0a7f0;
    v7 = *(ptr_u *)&g_147f0a7e8;
    if (v6 != 0) {
        v8 = 0;
        v9 = v6;
        for (;;) {
            v10 = *(ptr_u *)(v7 + (v8 << 3));
            if (v10 != NULL) {
                sub_1430c5d90(v10);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 104);
                v9 = *(uint16_u *)&g_147f0a7f0;
                v7 = *(ptr_u *)&g_147f0a7e8;
            }
            v8 = v8 + 1;
            if (v8 >= v9) break;
        }
    }
    if (v7 != NULL) {
        sub_144d9c130(v7);
    }
    *(uint64_u *)&g_147f0a7e8 = 0;
    *(uint32_u *)&g_147f0a7f0 = 0;
    return;
}
