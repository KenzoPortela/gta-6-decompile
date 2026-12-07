#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456eab00.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/network/network_1406fe420.h"
#include "americas/src/sub_story/game/scene/scene_140a7bec0.h"
#include "americas/src/sub_story/game/peds/peds_141a7baf0.h"
#include "americas/src/sub_story/game/peds/peds_141ab0690.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145389480.h"
#include "americas/src/sub_story/game/scene/scene_145458010.h"

int8_t sub_1456eab00(struct s_141ab0690_0 *a1, struct s_1456eab00_1 *a2, uint64_t a3, uint64_t a4)
{
    uint8_t v1;
    struct s_145458010_0 *v2;
    uint64_t v3, v5, v6;
    uint32_t v4;
    uint8_t local_29;
    uint8_t local_28[16];

    local_29 = a3;
    if ((uint8_t)sub_1406fe420((void *)a1 + 8, a2, (a3 & 0xffffffffffffff00) | 4)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_145389480(a1, a2, &local_29, 1, a4) == 0) {
        return 0;
    }
    v1 = local_29;
    v2 = *(ptr_u *)&g_1492e0470;
    v3 = (uint64_t)v1 | 0x100000000;
    if (v1 != 1) {
        v4 = a2->f0x8_32;
        v5 = (uint64_t)local_28;
        v6 = 5;
    } else {
        v4 = a2->f0x8_32;
        v5 = (uint64_t)local_28;
        v6 = 4;
    }
    *(uint32_u *)(v5 + 8) = v4;
    *(uint64_u *)v5 = a2->f0x0_64;
    sub_145458010(v2, v5, v6, v3);
    return 1;
}
