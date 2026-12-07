#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14537e3a0.h"
#include "americas/src/sub_story/game/vfx/vfx_141364630.h"
#include "americas/src/sub_story/game/scene/scene_14537e440.h"

void *sub_14537e3a0(struct s_14537e3a0_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1 + (uint64_t)(~a1->f0xf860_32 & 1) * 0x7360;
    v2 = v1 + 4512;
    if ((uint32_t)sub_14537e440(v2) != 1) {
        if (*(uint8_t *)(v1 + 4566) == 1) {
            v2 = *(uint8_t *)(v1 + 4567) == 0 ? NULL : v2;
        } else {
            v2 = NULL;
        }
    }
    return v2;
}
