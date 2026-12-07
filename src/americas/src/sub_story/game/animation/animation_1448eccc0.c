#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1448eccc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"

void *sub_1448eccc0(void *a1, struct s_1448eccc0_1 *a2)
{
    void *v1;

    v1 = (void *)a2->f0x50_64;
    if (v1 != NULL) {
        *(uint128_t *)(v1 + 448) = *(uint128_t *)a1;
    }
    return v1;
}
