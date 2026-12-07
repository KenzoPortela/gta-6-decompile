#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414d56f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1414d5670.h"
#include "americas/src/sub_story/game/frontend/frontend_1414d57d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

void sub_1414d56f0(struct s_1414d56f0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v4, v5, v9, v10, v12;
    uint64_t v2, v7;
    struct s_1414d56f0_32 *v3;
    void *v6, *v11;
    struct s_1414d56f0_33 *v8;

    v1 = a1->f0x48_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (uint32_t)v2 * v3->f0x8_32;
    v8 = (struct s_1414d56f0_33 *)sub_144dd7540(a2);
    if (v8 == NULL) {
        return;
    }
    v9 = v8->f0x5f0_32;
    if (v9 != a1->f0x4c_32) {
        if (a3 != 0) {
            v10 = v8->f0x540_32;
            v11 = (void *)v8 + 1232;
            sub_1414d5670(v11, v6 + v7, v10);
            sub_1414d57d0(v11, v10);
            v12 = v8->f0x5f0_32;
        } else {
            v12 = v9;
        }
        a1->f0x4c_32 = v12;
    }
    return;
}
