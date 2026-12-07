#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142c11ee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_142c11ee0(struct s_142c11ee0_0 *a1, struct s_142c11ee0_1 *a2)
{
    *(v256_u *)((void *)a1 + 2416) = *(v256_u *)a2;
    if ((int32_t)a2->f0x4_32 >= 0) {
        a1->f0x988_32 = *(uint32_u *)&g_14abbef40 + 2000;
    }
    return;
}
