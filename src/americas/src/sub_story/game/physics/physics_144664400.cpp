#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144664400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/peds/peds_141a7b3f0.h"
#include "americas/src/sub_story/game/physics/physics_1446537c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_144664400(struct class_14665dd90 *a1)
{
    struct s_141a7b3f0_0 *v1;
    struct s_14017dc60_0 *v2;
    struct s_14017dc60_0 *v3;
    struct s_144664400_32 *v4;
    uint32_t v5;
    struct s_1450cb0e0_0 *v6;

    v1 = (struct s_141a7b3f0_0 *)a1->f0x118_64;
    if (v1 != NULL) {
        sub_141a7b3f0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 144);
    }
    v2 = (struct s_14017dc60_0 *)a1->f0x1f8_64;
    if (v2 != NULL) {
        sub_14017dc60(v2, 1);
    }
    v3 = (struct s_14017dc60_0 *)a1->f0x150_64;
    if (v3 != NULL) {
        sub_14017dc60(v3, 1);
    }
    v4 = (struct s_144664400_32 *)a1->f0x3d8_64;
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 0)(v4, 1);
        }
    }
    sub_140a2ab30(((struct class_146400d50 *)(((char *)((void *)a1)) + 856)));
    v6 = (struct s_1450cb0e0_0 *)a1->f0x2c0_64;
    if (v6 != NULL) {
        sub_1450cb0e0(v6, ((char *)((void *)a1)) + 704);
    }
    a1->f0x2c0_64 = 0;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 464)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 296)));
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
