#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1458562e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/network/network_141b3e310.h"

uint64_t sub_1458562e0(struct s_1458562e0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7;
    struct s_141b3e310_0 *v2;
    struct s_1458562e0_32 *v3;
    void *v8, *v9;

    v1 = a1->f0x4_32;
    v2 = (struct s_141b3e310_0 *)((uint64_t)v1 & 0x1ffff);
    if ((uint64_t)v2 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    v5 = (v4 >> 17) & 0x3ff;
    if (v5 != v1 >> 22) {
        return (uint64_t)v2;
    }
    v6 = v3->f0x30_32;
    v7 = v4 & v6;
    if (v7 == v6) {
        v8 = (void *)v3->f0x0_64;
        if (v8 != NULL) {
            v9 = v8 + (uint32_t)(uint64_t)v2 * v3->f0x8_32;
            v2 = (struct s_141b3e310_0 *)VCALL(v9, 45)(v9, 0, v7, v5);
            if (v2 != NULL) {
                return sub_141b3e310(v2);
            }
        }
    }
    return (uint64_t)v2;
}
