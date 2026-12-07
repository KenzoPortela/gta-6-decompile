#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1437cc7f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_140868da0.h"
#include "americas/src/sub_story/game/system/system_142058e20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t sub_1437cc7f0(struct s_142058e20_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    void *v3, *v6;

    if (a1 == NULL) {
        return 1;
    }
    if (*(uint32_u *)&g_148fe3bb4 > 63) {
        return 1;
    }
    if ((uint8_t)sub_142058e20(a1) == 0) {
        return 1;
    }
    v1 = *(uint32_u *)&g_148fe3bb4;
    if (v1 != *(uint32_u *)&g_148fe3bb0) {
        v2 = v1;
        v3 = *(ptr_u *)&g_148fe3bb8;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
        v5 = *(uint32_u *)&g_148fe3bb4;
        v6 = *(ptr_u *)&g_148fe3bb8;
        if (v5 != 0) {
            memcpy(v3, v6, (uint64_t)v5 << 3);
        }
        if (v6 == NULL) {
            v2 = v5;
        } else {
            sub_144d9c130(v6);
            v2 = *(uint32_u *)&g_148fe3bb4;
        }
        *(ptr_u *)&g_148fe3bb8 = v3;
        *(uint32_u *)&g_148fe3bb0 = v4;
    }
    *(uint32_u *)&g_148fe3bb4 = v2 + 1;
    *(ptr_u *)(v3 + ((uint64_t)(uint32_t)v2 << 3)) = a1;
    return 1;
}
