#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142589b30.h"
#include "americas/src/sub_story/game/physics/physics_141e0a110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142589b30(int32_t a1, uint32_t a2)
{
    void *v1, *v3, *v5;
    uint64_t v2, v4, v6;

    v1 = *(ptr_u *)&g_14a9e8c80;
    v2 = (int64_t)a1 << 3;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = (uint64_t)a2 << 3;
    memcpy(v3, v1, v4);
    if (a2 != (uint32_t)a1) {
        v5 = v3 + v4;
        v6 = v2 - v4;
        do {
            if (v5 != NULL) {
                *(uint64_u *)v5 = 0;
            }
            v5 = v5 + 8;
            v6 = v6 - 8;
        } while (v6 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_14a9e8c8a = a1;
    *(ptr_u *)&g_14a9e8c80 = v3;
    return;
}
