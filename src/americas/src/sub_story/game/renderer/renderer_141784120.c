#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141784120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/physics/physics_14015b8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408aa5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417841f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141784450.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

void sub_141784120(struct s_141784120_0 *a1, struct s_141784120_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7;
    struct s_141784120_32 *v3;
    void *v6;
    struct s_1417844a0_0 *v8;
    struct s_1417841f0_0 *v9;

    v1 = a1->f0x94_32;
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
    v8 = (struct s_1417844a0_0 *)sub_144e258f0(a2);
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_1417841f0_0 *)sub_1450da530(*(uint32_u *)(v6 + v7 + 156));
    if (v9 != NULL) {
        sub_1417841f0(v9, a2->f0x38_64);
    }
    if ((a1->f0x145_8 & 0x12) == 0) {
        sub_141784450(v8); return;
    }
    return;
}
