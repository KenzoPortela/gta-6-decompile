#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145f17f00.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140536990.h"

uint64_t sub_145f17f00(struct s_145f17f00_0 *a1, void *a2, struct s_145f17f00_2 *a3)
{
    uint32_t v1, v3, v7, v8, v10;
    uint64_t v2, v5;
    bool v4;
    void *v6, *v9;

    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    for (;;) {
        if ((uint32_t)v2 == v1) break;
        v3 = atomic_cas32((uint64_t)&a1->f0x4_32, (uint32_t)v2, (uint32_t)(v2 + 1));
        v4 = (uint32_t)v2 == v3;
        v5 = v4 ? v2 : (uint64_t)v3;
        if ((uint32_t)v2 == v3) {
            v6 = (void *)a1->f0x8_64;
            if (v6 == NULL) {
                v2 = v5;
                break;
            }
            v7 = a3->f0x4_32;
            v8 = *(uint32_u *)a2;
            v2 = (uint64_t)(uint32_t)v5 << 4;
            v9 = v6 + v2;
            *(uint8_t *)(v9 + 4) = a3->f0x0_8;
            *(uint32_u *)(v9 + 8) = v7;
            v10 = a3->f0x8_32;
            *(uint32_u *)v9 = v8;
            *(uint32_u *)(v9 + 12) = v10;
            break;
        }
        v2 = v5;
    }
    return v2;
}
