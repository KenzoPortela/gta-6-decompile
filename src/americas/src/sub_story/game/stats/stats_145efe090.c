#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145efe090.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/weapons/weapons_143e0a770.h"

void sub_145efe090(struct s_145efe090_0 *a1, void *a2, void *a3)
{
    int32_t v1, v2;
    uint64_t v3;
    void *v4, *v5;

    v1 = a1->f0x4_32;
    if ((uint32_t)v1 == a1->f0x0_32) {
        v2 = v1 / 2;
        sub_143e1c210(a1, (uint32_t)(((uint32_t)(v1 + 1) > 2 ? v2 : 1) + v1));
        v3 = a1->f0x4_32;
    } else {
        v3 = (uint32_t)v1;
    }
    v4 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v3 + 1;
    if (v4 != NULL) {
        v5 = v4 + ((int64_t)(int32_t)v3 << 4);
        *(uint64_u *)v5 = *(uint64_u *)a2;
        *(uint64_u *)(v5 + 8) = *(uint64_u *)a3;
    }
    return;
}
