#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1422ce690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461a6d30 *sub_1422ce690(void)
{
    struct class_1461a6d30 *v1;

    v1 = (struct class_1461a6d30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(232, 8);
    if (v1 != NULL) {
        *(v256_u *)((void *)v1 + 188) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 168) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 136) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 104) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 72) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 40) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 8) = v256(0, 0, 0, 0);
        v1->vt = (void *)&g_1461a6d30;
    }
    return v1;
}

void sub_1422ce6f0(uint64_t a1, struct class_1461a6d30 *a2)
{
    if (a2 != NULL) {
        *(v256_u *)((void *)a2 + 188) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 168) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 136) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 104) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 72) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 40) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 8) = v256(0, 0, 0, 0);
        a2->vt = (void *)&g_1461a6d30;
    }
    return;
}
