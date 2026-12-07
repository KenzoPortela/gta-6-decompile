#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441fa950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void sub_1441fa950(struct s_1441fa950_0 *a1, struct s_1450bc1b0_0 *a2)
{
    void *v1, *v4, *v5;
    uint64_t v2, v3;
    struct s_1452e2b10_0 *v6;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32 - 1;
    v3 = (v2 << 4) + (uint64_t)v1;
    if (v3 != (uint64_t)a2) {
        sub_1450bc1b0(a2, *(uint64_u *)(v3 + 8));
        v2 = a1->f0x4_32 - 1;
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = v2;
    v4 = v1 + (v2 << 4);
    v5 = v4 + 8;
    v6 = *(ptr_u *)v5;
    if (v6 != NULL) {
        sub_1452e2b10(v6, *(uint16_u *)v4);
    }
    *(uint64_u *)v5 = 0;
    return;
}
