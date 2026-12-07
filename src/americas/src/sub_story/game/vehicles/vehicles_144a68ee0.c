#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a68ee0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_14005b600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407951a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144a68ee0(uint64_t a1)
{
    struct s_144a68ee0_32 *v1;
    uint32_t v2, v4, v7, v8, v10;
    uint64_t v3, v5, v9;
    void *v6;

    sub_140004b40(&g_14a15abc0);
    v1 = *(ptr_u *)&g_14a04ec10;
    v2 = *(uint32_u *)&g_14a15abb4;
    v3 = v1->f0x0_64;
    v4 = v1->f0x8_32;
    if (v2 != *(uint32_u *)&g_14a15abb0) {
        v5 = v2;
        v6 = *(ptr_u *)&g_14a15abb8;
    } else {
        v7 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v6 = (void *)sub_144d9c140(4, (uint64_t)v7 << 2);
        v8 = *(uint32_u *)&g_14a15abb4;
        if (v8 != 0) {
            memcpy(v6, *(uint64_u *)&g_14a15abb8, (uint64_t)v8 << 2);
        }
        v9 = *(uint64_u *)&g_14a15abb8;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        *(ptr_u *)&g_14a15abb8 = v6;
        *(uint32_u *)&g_14a15abb0 = v7;
        v5 = *(uint32_u *)&g_14a15abb4;
    }
    v10 = (a1 - v3) / v4;
    *(uint32_u *)&g_14a15abb4 = v5 + 1;
    *(uint32_u *)(v6 + ((uint64_t)(uint32_t)v5 << 2)) = v10;
    return ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_14a15abc0, __noarg);
}
