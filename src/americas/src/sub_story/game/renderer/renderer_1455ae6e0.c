#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ae6e0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"

struct s_1455ae6e0_1 *sub_1455ae6e0(struct s_1455ae6e0_0 *a1, struct s_1455ae6e0_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    if (a2->f0x24_8 != 1) {
        return NULL;
    }
    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == a1->f0x0_32), 0)) {
        return NULL;
    }
    v2 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            if (*(uint64_u *)(v2 + v4) == (uint64_t)a2) {
                return NULL;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    a1->f0x4_32 = v1 + 1;
    *(ptr_u *)(v2 + ((uint64_t)v1 << 3)) = a2;
    return a2;
}
