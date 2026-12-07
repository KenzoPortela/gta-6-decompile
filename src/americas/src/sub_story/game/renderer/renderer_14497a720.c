#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14497a720.h"
#include "americas/src/sub_story/game/renderer/renderer_14049f4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141962470.h"
#include "americas/src/sub_story/game/renderer/renderer_14497b570.h"

void sub_14497a720(struct s_14497a720_0 *a1)
{
    struct s_14497a720_32 *v1;

    v1 = (struct s_14497a720_32 *)VCALL(&a1->f0x8_64, 0)(a1, 1, 176);
    a1->f0x1e0_64 = (uint64_t)v1;
    v1->f0x0_64 = (uint64_t)sub_14497b570;
    v1->f0x60_64 = 0;
    *(v256_u *)((void *)v1 + 144) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v1 + 112) = v256(0, 0, 0, 0);
    return;
}
