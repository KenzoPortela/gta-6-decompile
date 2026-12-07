#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420738a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140d25920.h"
#include "americas/src/sub_story/game/physics/physics_1416dd670.h"
#include "americas/src/sub_story/game/animation/animation_141db4810.h"

int32_t sub_1420738a0(struct s_1420738a0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v7, v10, v11;
    bool v2, v6;
    uint8_t v8;
    struct s_1420738a0_32 *v9;
    uint64_t v12;
    void *v13;
    uint32_t local_c;

    v1 = atomic_cas32((uint64_t)&g_149247e50, 0, 1);
    v2 = v1 == 0;
    if ((uint32_t)(v2 ? 0 : (uint64_t)v1) == 1) {
        v3 = 8;
        for (;;) {
            local_c = 0;
            v4 = 0;
            for (;;) {
                if (v4 >= v3) break;
                v4 = v4 + 1;
                local_c = v4;
            }
            v5 = atomic_cas32((uint64_t)&g_149247e50, 0, 1);
            v6 = v5 == 0;
            v3 = shl32(v3, (uint8_t)(v3 < 1024));
            if ((uint32_t)(v6 ? 0 : (uint64_t)v5) != 1) break;
        }
    }
    if (a1 == NULL) {
        v7 = 0x1ffff;
    } else {
        v8 = a1->f0x30_8;
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3));
        v10 = (uint32_t)(((uint64_t)a1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v7 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    }
    v11 = *(uint32_u *)&g_1491f9154;
    if (v11 == *(uint32_u *)&g_1491f9150) {
        sub_140d25920(&g_1491f9150, (v11 > 1 ? v11 >> 1 : 1) + v11);
        v12 = *(uint32_u *)&g_1491f9154;
    } else {
        v12 = v11;
    }
    v13 = *(ptr_u *)&g_1491f9158;
    *(uint32_u *)&g_1491f9154 = v12 + 1;
    *(uint32_u *)(v13 + ((uint64_t)(uint32_t)v12 << 2)) = v7;
    *(uint32_u *)&g_149247e50 = 0;
    return v12;
}
