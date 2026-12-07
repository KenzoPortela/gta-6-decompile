#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1456cc680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/control/control_1406fccb0.h"
#include "americas/src/sub_story/game/stats/stats_141ca7dc0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/text/text_14554a660.h"
#include "americas/src/sub_story/game/task/ai_145929730.h"

uint64_t sub_1456cc680(struct s_1456cc680_0 *a1, uint32_t a2)
{
    struct s_1456cc680_32 *v1;
    uint32_t v2, v6, v7, v9, v10;
    uint64_t v3, v4;
    struct s_145929830_1 *v5;
    void *v8, *v11;
    struct s_1456cc680_33 *v12;
    struct s_1456cc680_34 *v13;

    sub_140004b40(&g_1499fd1a8);
    if ((int32_t)a2 < 0) {
        v1 = NULL;
        sub_144d9dab0(&g_1499fd1a8);
        return (uint64_t)v1;
    }
    v2 = a1->f0x14_32;
    if (v2 <= a2) {
        v1 = NULL;
        sub_144d9dab0(&g_1499fd1a8);
        return (uint64_t)v1;
    }
    v3 = a2;
    v4 = v3 << 3;
    v1 = *(ptr_u *)(a1->f0x18_64 + v4);
    if (v1 == NULL) {
        sub_144d9dab0(&g_1499fd1a8);
        return (uint64_t)v1;
    }
    v5 = (struct s_145929830_1 *)sub_14554a660(a1->f0x0_32, a1->f0x8_64, v1->f0x30_32);
    if (v5 == NULL) {
        v6 = v2;
    } else {
        sub_145929830(a1, v5);
        v6 = a1->f0x14_32;
    }
    v7 = v6 - 1;
    if (v7 != a2) {
        v8 = (void *)a1->f0x18_64;
        *(uint64_u *)(v8 + v4) = *(uint64_u *)(v8 + ((uint64_t)v7 << 3));
        v9 = a1->f0x14_32 - 1;
    } else {
        v9 = v3;
    }
    a1->f0x14_32 = v9;
    v10 = a1->f0x24_32 - 1;
    if (v10 != a2) {
        v11 = (void *)a1->f0x28_64;
        *(uint32_u *)(v11 + (v3 << 2)) = *(uint32_u *)(v11 + ((uint64_t)v10 << 2));
        v3 = a1->f0x24_32 - 1;
        v9 = a1->f0x14_32;
    }
    a1->f0x24_32 = v3;
    if (v9 <= a2) {
        sub_144d9dab0(&g_1499fd1a8);
        return (uint64_t)v1;
    }
    v12 = *(ptr_u *)(a1->f0x18_64 + v4);
    if (v12 == NULL) {
        sub_144d9dab0(&g_1499fd1a8);
        return (uint64_t)v1;
    }
    v13 = (struct s_1456cc680_34 *)sub_14554a660(a1->f0x0_32, a1->f0x8_64, v12->f0x30_32);
    if (v13 == NULL) {
        sub_144d9dab0(&g_1499fd1a8);
        return (uint64_t)v1;
    }
    v13->f0x4_32 = a2;
    sub_144d9dab0(&g_1499fd1a8);
    return (uint64_t)v1;
}
