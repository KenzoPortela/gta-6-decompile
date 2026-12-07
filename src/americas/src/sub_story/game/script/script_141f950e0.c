#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f950e0.h"
#include "americas/src/sub_story/game/physics/physics_141012b10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141f950e0(void *a1)
{
    uint32_t v1, v2, v4;
    void *v3, *v5;
    uint64_t v6;

    v1 = *(uint32_u *)&g_1476d50c4;
    if (v1 == *(uint32_u *)&g_1476d50c0) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, (uint64_t)v2 << 3);
        v4 = *(uint32_u *)&g_1476d50c4;
        v5 = *(ptr_u *)&g_1476d50c8;
        if (v4 != 0) {
            memcpy(v3, v5, (uint64_t)v4 << 3);
        }
        if (v5 == NULL) {
            v6 = v4;
        } else {
            sub_144d9c130(v5);
            v6 = *(uint32_u *)&g_1476d50c4;
        }
        *(ptr_u *)&g_1476d50c8 = v3;
        *(uint32_u *)&g_1476d50c0 = v2;
    } else {
        v6 = v1;
        v3 = *(ptr_u *)&g_1476d50c8;
    }
    *(uint32_u *)&g_1476d50c4 = v6 + 1;
    *(ptr_u *)(v3 + ((uint64_t)(uint32_t)v6 << 3)) = a1;
    return;
}
