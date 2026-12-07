#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d9f320.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"

void sub_142d9f320(struct s_142d9f320_0 *a1, uint64_t a2)
{
    struct s_142d9f320_32 *v1;
    struct s_142d9f320_33 *v2;

    v1 = (struct s_142d9f320_32 *)a1->f0x70_64;
    if (v1 != NULL && (v1->f0xa9_8 & 2) != 0) {
        VCALL(v1, 16)(v1, 1, 0);
    }
    v2 = (struct s_142d9f320_33 *)a1->f0x78_64;
    if (v2 == NULL || (v2->f0xa9_8 & 2) == 0) {
        return;
    }
    VCALL(v2, 16)(v2, 1, 0); return;
}
