#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416c3fe0.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

void sub_1416c3fe0(struct s_1416c3fe0_0 *a1, uint32_t a2)
{
    struct s_1416c3fe0_32 *v1;
    void *v2;
    int16_t v3;
    uint64_t v4;

    if (__builtin_expect(!!(a1->f0x1a0_8 == (uint8_t)a2), 1)) {
        return;
    }
    a1->f0x1a0_8 = a2;
    v1 = (struct s_1416c3fe0_32 *)a1->f0x180_64;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x38_64;
        if (v2 != NULL) {
            sub_145308840(v2);
            if (a1->f0x1a0_8 == 1) {
                sub_1405876f0(v2);
            }
        }
    }
    v3 = a1->f0x138_16;
    if (v3 != 0) {
        v4 = 0;
        do {
            sub_1416c3fe0(*(uint64_u *)(a1->f0x130_64 + (v4 << 3)), a2);
            v4 = v4 + 1;
        } while (v3 != v4);
    }
    return;
}
