#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145483220.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407c0250.h"
#include "americas/src/sub_story/game/frontend/frontend_140b88830.h"
#include "americas/src/sub_story/game/frontend/frontend_140b88850.h"
#include "americas/src/sub_story/game/physics/physics_1416cc310.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145483220(struct s_145483220_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v6;
    uint32_t v2, v3;
    uint8_t v4;
    struct s_145483220_32 *v5;

    if ((a1->f0xb1_8 & 0xa0) != 0) {
        return;
    }
    v1 = (uint64_t)a1 + a2 + 178;
    v2 = *(uint8_t *)v1;
    if ((v2 >> (a3 & 0x1f)) & 1) {
        return;
    }
    v3 = (uint32_t)1 << ((uint8_t)a3 & 0x1f);
    *(uint8_t *)v1 = v3;
    v4 = a4 == 0 ? (uint32_t)0 : 15;
    a1->f0xc2_8 = v4;
    ((void * (*)(FD_ANYARGS))sub_140004b40)(&g_1476d5078, v4);
    if ((uint8_t)sub_140b88830(*(uint64_u *)&g_1476d5098, a1) == 0) {
        v5 = (struct s_145483220_32 *)sub_144f97130(16);
        v6 = *(uint64_u *)&g_1476d5098;
        v5->f0x0_64 = (uint64_t)a1;
        *(ptr_u *)&g_1476d5098 = v5;
        v5->f0x8_64 = v6;
    }
    sub_144d9dab0(&g_1476d5078);
    if (v3 > v2) {
        sub_140b88850(a1); return;
    }
    return;
}
