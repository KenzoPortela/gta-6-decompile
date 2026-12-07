#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6f000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/animation/animation_140062fc0.h"
#include "americas/src/sub_story/game/physics/physics_1401db700.h"
#include "americas/src/sub_story/game/scene/scene_140762810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_1453b9580.h"
#include "americas/src/sub_story/game/frontend/frontend_1456cf170.h"

uint64_t sub_141f6f000(struct s_141f6f000_0 *a1, uint32_t a2, void *a3)
{
    uint16_t v1, v10;
    struct s_140762810_0 *v2;
    uint32_t v3, v5, v8, v13, v14;
    uint64_t v4, v6, v11;
    void *v7, *v12;
    struct s_141f6f000_32 *v9;
    uint32_t local_44;

    if (a2 == 0) {
        return 0;
    }
    local_44 = 0;
    v1 = a1->f0x18_16;
    v2 = (struct s_140762810_0 *)a1->f0x10_64;
    if ((uint8_t)sub_140762810(v2, v1, a2, &local_44) == 0) {
        if (v1 == 0) {
            v3 = 0;
        } else {
            v3 = 0;
            v4 = 0;
            do {
                v3 = v3 + *(uint32_u *)((void *)v2 + (v4 << 3) + 4);
                v4 = v4 + 1;
            } while (v1 != v4);
        }
        if (v3 < a2) {
            return 0;
        }
        sub_1401db700(a1);
        v2 = (struct s_140762810_0 *)a1->f0x10_64;
        if ((uint8_t)sub_140762810(v2, a1->f0x18_16, a2, &local_44) == 0) {
            return 0;
        }
    }
    v5 = local_44;
    v6 = a1->f0x8_64;
    v7 = (void *)v2 + ((uint64_t)v5 << 3);
    v8 = *(uint32_u *)v7;
    v9 = (struct s_141f6f000_32 *)sub_144f97130(24);
    if (v9 != NULL) {
        v9->f0x0_64 = (uint64_t)a3;
        v9->f0x8_64 = v6 + (uint64_t)v8 * 80;
        v9->f0x10_32 = v8;
        v9->f0x14_32 = a2;
    }
    v10 = a1->f0x28_16;
    if (v10 == a1->f0x2a_16) {
        sub_1456cf170((void *)a1 + 32, (uint64_t)v10 + 16, v10);
        v11 = a1->f0x28_16;
    } else {
        v11 = v10;
    }
    v12 = (void *)a1->f0x20_64;
    a1->f0x28_16 = v11 + 1;
    *(ptr_u *)(v12 + ((uint64_t)(uint16_t)v11 << 3)) = v9;
    v13 = *(uint32_u *)(v7 + 4);
    sub_1453b9720(a1, (uint16_t)v5);
    v14 = v13 - a2;
    if (v13 == a2) {
        return (uint64_t)v9;
    }
    sub_1453b9760(a1, a2 + v9->f0x10_32, v14);
    return (uint64_t)v9;
}
