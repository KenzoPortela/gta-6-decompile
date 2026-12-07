#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9dc60.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405909f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140590a60.h"
#include "americas/src/sub_story/game/scene/scene_140af4350.h"
#include "americas/src/sub_story/game/scene/scene_14100dad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

void sub_145a9dc60(void)
{
    struct s_145a9dc60_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x74b31be3, 1);
    if (*(uint32_u *)&g_1476d4ef0 < (uint32_t)v2) {
        ((void (*)(FD_ANYARGS))sub_145a9dd60)(&g_1476d4ef0, (uint32_t)v2, 227);
    }
    if (*(uint32_u *)&g_1476d4f00 < (uint32_t)v2) {
        sub_145a9dd60(&g_1476d4f00, (uint32_t)v2);
    }
    if (*(uint32_u *)&g_1476d4ed0 <= 127) {
        sub_145a9dcf0(&g_1476d4ed0);
    }
    if (*(uint32_u *)&g_1476d4ee0 > 127) {
        return;
    }
    sub_145a9dcf0(&g_1476d4ee0); return;
}

void sub_145a9dcf0(struct s_145a9dcf0_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_144d9c140(8, 1024);
    if (a1->f0x4_32 != 0) {
        memcpy(v1, a1->f0x8_64, (uint64_t)a1->f0x4_32 << 3);
    }
    v2 = a1->f0x8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = 128;
    return;
}

void sub_145a9dd60(struct s_145a9dd60_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_144d9c140(4, (uint64_t)a2 << 2);
    if (a1->f0x4_32 != 0) {
        memcpy(v1, a1->f0x8_64, (uint64_t)a1->f0x4_32 << 2);
    }
    v2 = a1->f0x8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
