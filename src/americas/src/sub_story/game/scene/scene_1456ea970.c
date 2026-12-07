#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1456ea970.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/scene/scene_140a7a9a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_1456eaa90.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"

struct class_14667e460 *sub_1456ea970(void *a1, struct s_1456ea970_1 *a2, struct s_1456ea970_2 *a3)
{
    int32_t v1;
    void *v2, *v4, *v8, *v11;
    uint64_t v3, v7, v10;
    struct class_14667e460 *v5;
    uint32_t v6, v9;

    v1 = a2->f0x4_32;
    if (v1 >= 1) {
        v2 = (void *)a2->f0x8_64;
        v3 = 0;
        do {
            v4 = v2 + (v3 << 3);
            if (*(uint64_u *)v4 != 0) goto continue_1456ea99c;
            *(uint32_u *)a1 = v3;
            v5 = (struct class_14667e460 *)sub_144f97130(48);
            if (v5 != NULL) {
                v5->f0x8_64 = 0;
                v5->f0x10_32 = 0;
                *(uint128_u *)((void *)v5 + 32) = 0;
                v5->vt = (void *)&g_14667e460;
            }
            *(ptr_u *)v4 = v5;
            goto L_b9;
        continue_1456ea99c:
            v3 = v3 + 1;
        } while ((uint64_t)v1 != v3);
    }
    *(uint32_u *)a1 = v1;
    v5 = (struct class_14667e460 *)sub_144f97130(48);
    if (v5 != NULL) {
        v5->f0x8_64 = 0;
        v5->f0x10_32 = 0;
        *(uint128_u *)((void *)v5 + 32) = 0;
        v5->vt = (void *)&g_14667e460;
    }
    v6 = a2->f0x4_32;
    if (v6 != a2->f0x0_32) {
        v7 = v6;
    } else {
        sub_1456eaa90(a2, (v6 > 1 ? v6 >> 1 : 1) + v6);
        v7 = a2->f0x4_32;
    }
    v8 = (void *)a2->f0x8_64;
    a2->f0x4_32 = v7 + 1;
    *(ptr_u *)(v8 + ((uint64_t)(uint32_t)v7 << 3)) = v5;
L_b9:
    v9 = a3->f0x4_32;
    if (v9 != a3->f0x0_32) {
        v10 = v9;
    } else {
        sub_145791040(a3, (v9 > 1 ? v9 >> 1 : 1) + v9);
        v10 = a3->f0x4_32;
    }
    v11 = (void *)a3->f0x8_64;
    a3->f0x4_32 = v10 + 1;
    *(ptr_u *)(v11 + ((uint64_t)(uint32_t)v10 << 3)) = v5;
    return v5;
}
