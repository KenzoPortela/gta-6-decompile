#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b2b8d0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/scene/scene_140a7a9a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"

void sub_145b2b8d0(struct s_145b2b8d0_0 *a1, struct s_145b2b8d0_1 *a2, uint8_t a3)
{
    uint32_t v1, v2;
    void *v3, *v9;
    uint64_t v4, v5, v8;
    struct s_145b2b8d0_32 *v6;
    struct s_145b2b990_0 *v7;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = a2->f0x14_32;
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v1 << 3;
        v5 = 0;
        for (;;) {
            v6 = *(ptr_u *)(v3 + v5);
            if (v6 != NULL && v6->f0x8_32 == v2) {
                return;
            }
            v5 = v5 + 8;
            if (v4 == v5) break;
        }
    }
    v7 = (struct s_145b2b990_0 *)sub_144f97130(16);
    if (v7 == NULL) {
        v8 = v1;
        v7 = NULL;
    } else {
        sub_145b2b990(v7, a2, a3);
        v8 = a1->f0x4_32;
    }
    if ((uint32_t)v8 == a1->f0x0_32) {
        sub_145791040(a1, ((uint32_t)v8 > 1 ? (uint32_t)v8 >> 1 : 1) + (uint32_t)v8);
        v8 = a1->f0x4_32;
    }
    v9 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v8 + 1;
    *(ptr_u *)(v9 + ((uint64_t)(uint32_t)v8 << 3)) = v7;
    return;
}

struct s_145b2b990_0 *sub_145b2b990(struct s_145b2b990_0 *a1, struct s_145b2b990_1 *a2, uint8_t a3)
{
    a1->f0x0_64 = (uint64_t)a2;
    sub_1450caf90(a2, a1);
    a1->f0x8_32 = a2->f0x14_32;
    a1->f0xc_8 = a3;
    return a1;
}
