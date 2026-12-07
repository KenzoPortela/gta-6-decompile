#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144888640.h"
#include "americas/src/sub_story/game/scene/scene_1400feec0.h"

void sub_144888640(struct s_144888640_0 *a1, struct s_144888640_1 *a2)
{
    v256_t v1, v2;

    if (a1 != NULL) {
        a1->f0x0_8 = a2->f0x0_8;
        a1->f0x4_32 = a2->f0x4_32;
        v1 = *(v256_u *)((void *)a2 + 8);
        v2 = *(v256_u *)((void *)a2 + 54);
        *(v256_u *)((void *)a1 + 40) = *(v256_u *)((void *)a2 + 40);
        *(v256_u *)((void *)a1 + 8) = v1;
        *(v256_u *)((void *)a1 + 54) = v2;
    }
    return;
}
