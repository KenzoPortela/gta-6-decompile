#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14244ac60.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"

void sub_14244ac60(struct s_14244ac60_0 *a1, struct s_14244ac60_1 *a2)
{
    v256_t v1;

    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        v1 = *(v256_u *)((void *)a2 + 16);
        *(v256_u *)((void *)a1 + 4) = *(v256_u *)((void *)a2 + 4);
        *(v256_u *)((void *)a1 + 16) = v1;
        a1->f0x30_64 = a2->f0x30_64;
    }
    return;
}
