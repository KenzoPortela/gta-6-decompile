#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14300de70.h"
#include "americas/src/sub_story/game/network/network_140e1eee0.h"
#include "americas/src/sub_story/game/physics/physics_14300a3c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_14300de70(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7;
    void *v3, *v6, *v8;

    v1 = *(uint32_u *)&g_147f02894;
    if (v1 != *(uint32_u *)&g_147f02890) {
        v2 = v1;
        v3 = *(ptr_u *)&g_147f02898;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, (uint64_t)v4 << 4);
        v5 = *(uint32_u *)&g_147f02894;
        v6 = *(ptr_u *)&g_147f02898;
        if (v5 != 0) {
            memcpy(v3, v6, (uint64_t)v5 << 4);
        }
        if (v6 == NULL) {
            v2 = v5;
        } else {
            sub_144d9c130(v6);
            v2 = *(uint32_u *)&g_147f02894;
        }
        *(ptr_u *)&g_147f02898 = v3;
        *(uint32_u *)&g_147f02890 = v4;
    }
    *(uint32_u *)&g_147f02894 = v2 + 1;
    v7 = (uint64_t)(uint32_t)v2 << 4;
    v8 = v3 + v7;
    *(uint64_u *)v8 = a1;
    *(uint32_u *)(v8 + 8) = a2;
    return v7;
}
