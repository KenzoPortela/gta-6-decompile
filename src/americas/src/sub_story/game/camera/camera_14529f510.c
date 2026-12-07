#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14529f510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/physics/physics_145264c40.h"
#include "americas/src/sub_story/game/animation/animation_145264d00.h"
#include "americas/src/sub_story/game/camera/camera_14529f5b0.h"

void *sub_14529f510(struct s_14529f510_0 *a1)
{
    uint32_t v1, v7, v8;
    struct s_14529f510_32 *v2;
    struct s_144f02e30_0 *v3;
    uint64_t v4;
    void *v5;
    int32_t v6;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14529f510_32 *)sub_14529f5b0(v1);
    if (v2 != NULL) {
        return (void *)v2;
    }
    v3 = (struct s_144f02e30_0 *)sub_144f02de0(v1);
    if (v3 == NULL) {
        return NULL;
    }
    v4 = sub_144f02e30(v3, 0);
    if (v4 == 0) {
        return NULL;
    }
    v5 = (void *)(v4 + 32);
    v6 = (uint32_t)sub_145264d00(v5);
    if (v6 < 1) {
        return NULL;
    }
    v7 = 0;
    for (;;) {
        v2 = (struct s_14529f510_32 *)sub_145264c40(v5, v7);
        if (v2 != NULL) {
            if (sub_14529f5b0(v2->f0x9c_32) == (uint64_t)a1) {
                return (void *)v2;
            }
        }
        v8 = v7 + 1;
        if ((uint32_t)v6 == v8) {
            return NULL;
        }
        v7 = v8;
    }
}
