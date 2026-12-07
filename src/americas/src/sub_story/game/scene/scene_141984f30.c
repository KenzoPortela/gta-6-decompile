#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141984f30.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"

void sub_141984f30(struct s_141984f30_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v6;
    uint64_t v5, v7;

    v1 = (void *)a1->f0x110_64;
    if (v1 != NULL) {
        VCALL(v1, 5)(v1);
        a1->f0x110_64 = 0;
    }
    v2 = (void *)a1->f0x118_64;
    if (v2 != NULL) {
        VCALL(v2, 5)(v2);
        a1->f0x118_64 = 0;
    }
    v3 = (void *)a1->f0x120_64;
    if (v3 == NULL) {
        return;
    }
    v4 = v3 - 8;
    v5 = *(uint64_u *)v4;
    if (v5 != 0) {
        v6 = v3 - 40;
        v7 = (v5 << 3) + (v5 << 5);
        do {
            sub_144e510e0(v6 + v7);
            v7 = v7 - 40;
        } while (v7 != 0);
    }
    sub_140108890(v4); return;
}
