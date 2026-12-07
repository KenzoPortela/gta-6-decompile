#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144f7c980.h"
#include "americas/src/sub_story/game/physics/physics_140053f70.h"
#include "americas/src/sub_story/game/physics/physics_144e76970.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"

void sub_144f7c980(struct s_144f7c980_0 *a1)
{
    void *v1, *v4;
    struct s_144f7c980_32 *v2;
    uint64_t v3, v5;

    v1 = (void *)a1->f0x8_64;
    v2 = (struct s_144f7c980_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v3 = v2->f0x10_64;
        if (v3 != (uint64_t)sub_144e89130) {
            for (;;) {
                v4 = *(ptr_u *)v1;
                if (v3 != (uint64_t)sub_144e89130) {
                    ((fn_t)v3)(v2->f0x18_64, v1);
                }
                if (v4 == NULL) break;
                v1 = v4;
                v3 = v2->f0x10_64;
            }
        }
    }
    *(uint128_u *)a1 = 0;
    v5 = v2->f0x10_64;
    if (v5 != (uint64_t)sub_144e89130) {
        ((fn_t)v5)(v2->f0x18_64, a1); return;
    }
    return;
}
