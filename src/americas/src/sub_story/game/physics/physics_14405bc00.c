#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14405bc00.h"
#include "americas/src/sub_story/game/frontend/frontend_1407896d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14405bc00(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_1499a6b50;
    v2 = *(uint32_u *)&g_1499a6b4c;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint32_u *)v3 = 0;
            *(uint32_u *)&g_1499a6b4c = v5;
            v4 = v5;
        }
        v3 = v3 + 8;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1499a6b48 = 0;
    *(uint64_u *)&g_1499a6b50 = 0;
    return;
}
