#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455baaa0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/animation/animation_1431d2ad0.h"

void sub_1455baaa0(struct s_1455baaa0_0 *a1)
{
    struct s_1455baaa0_32 *v1;
    uint32_t v2, v6, v7, v8;
    void *v3, *v5;
    uint64_t v4;

    v1 = (struct s_1455baaa0_32 *)a1->f0x10_64;
    a1->f0x8_32 = 0;
    v2 = v1->f0x0_32;
    v3 = (void *)v1->f0x8_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v4 = 0;
    } else {
        v5 = v3;
        v4 = 0;
        while (*(uint32_u *)v5 == 0) {
            v4 = v4 + 1;
            if (v2 == v4) {
                return;
            }
            v5 = v5 + 32;
        }
    }
    if (__builtin_expect(!!((uint32_t)v4 == v2), 0)) {
        return;
    }
    v6 = 0;
    for (;;) {
        v7 = v6 + *(uint32_u *)(v3 + ((uint64_t)(uint32_t)v4 << 5) + 20);
        for (;;) {
            v8 = (uint32_t)v4 + 1;
            if (v8 >= v2) {
                if (v8 == v2) {
                    a1->f0x8_32 = v7;
                    return;
                }
                v4 = v8;
            } else {
                if (*(uint32_u *)(v3 + ((uint64_t)v8 << 5)) != 0) break;
                v4 = v8;
            }
        }
        v4 = v8;
        v6 = v7;
    }
}
