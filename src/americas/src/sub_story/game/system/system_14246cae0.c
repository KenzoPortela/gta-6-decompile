#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14246cae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14246cae0(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    void *v3, *v7;

    if ((uint32_t)a1 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14a9fbd94;
    if (v1 != *(uint32_u *)&g_14a9fbd90) {
        v2 = v1;
        v3 = *(ptr_u *)&g_14a9fbd98;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(4, ((uint64_t)v4 << 2) + ((uint64_t)v4 << 3));
        v5 = *(uint32_u *)&g_14a9fbd94;
        if (v5 != 0) {
            memcpy(v3, *(uint64_u *)&g_14a9fbd98, ((uint64_t)v5 << 2) + ((uint64_t)v5 << 3));
        }
        v6 = *(uint64_u *)&g_14a9fbd98;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        *(ptr_u *)&g_14a9fbd98 = v3;
        *(uint32_u *)&g_14a9fbd90 = v4;
        v2 = *(uint32_u *)&g_14a9fbd94;
        a1 = (uint32_t)a1;
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
    }
    *(uint32_u *)&g_14a9fbd94 = v2 + 1;
    v7 = v3 + (uint64_t)(uint32_t)v2 * 12;
    *(uint32_u *)v7 = a1;
    *(uint32_u *)(v7 + 4) = a2;
    *(uint32_u *)(v7 + 8) = a3;
    return;
}
