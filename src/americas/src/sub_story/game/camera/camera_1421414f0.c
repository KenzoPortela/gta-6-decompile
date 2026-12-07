#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1421414f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_14092c480.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/camera/camera_14213ffe0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/frontend/frontend_145892090.h"

void sub_1421414f0(struct s_1421414f0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    sub_140004b40(&g_14a958318);
    if ((void *)a1 != &g_14a958348) {
        a1->f0x4_32 = 0;
        v1 = *(uint32_u *)&g_14a95834c;
        if (v1 != 0) {
            v2 = *(ptr_u *)&g_14a958350;
            v3 = (uint64_t)v1 << 3;
            sub_145892090(a1, v1);
            memcpy(a1->f0x8_64, v2, v3);
            a1->f0x4_32 = v1;
        }
    }
    sub_144d9dab0(&g_14a958318); return;
}
