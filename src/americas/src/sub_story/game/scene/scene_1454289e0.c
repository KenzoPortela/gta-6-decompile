#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1454289e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140835480.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

int32_t sub_1454289e0(struct s_1454289e0_0 *a1, uint8_t a2)
{
    uint8_t v1;
    struct s_1454289e0_32 *v2;
    uint32_t v3, v4, v6, v7, v9;
    void *v5;
    uint64_t v8, v11, v12, v13;
    bool v10;

    sub_140004b40(&g_14759fc00);
    v1 = a1->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v4 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    v5 = (void *)g_14759e84c;
    v6 = 0xffffffff;
    v7 = 0xffffffff;
    v8 = 0;
    for (;;) {
        if (*(uint32_u *)(v5 - 52) != v4) {
            if (*(uint32_u *)v5 != 0) goto continue_b5;
            if (sub_144da31b0(v5 - 60) != 0) goto continue_b5;
            v9 = *(uint32_u *)(v5 - 4);
            v10 = v9 < v6;
            v6 = v10 ? v9 : v6;
            v7 = v10 ? (uint32_t)v8 : v7;
            goto continue_b5;
        }
        v11 = (uint32_t)v8;
        v7 = v11;
    L_b9:
        v12 = v11 * 80;
        *(uint32_u *)(g_14759e818 + v12) = v4;
        if (a2 == 0) {
            *(uint32_u *)(g_14759e848 + v12) = *(uint32_u *)&g_14abbef40;
            break;
        }
        v13 = v12 + (uint64_t)g_14759e84c;
        *(uint32_u *)v13 = *(uint32_u *)v13 + 1;
        break;
    continue_b5:
        if (v8 == 63) {
            if ((int32_t)v7 < 0) break;
            v11 = v7;
            goto L_b9;
        }
        v5 = v5 + 80;
        v8 = v8 + 1;
    }
    sub_144d9dab0(&g_14759fc00);
    return v7;
}
