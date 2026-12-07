#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142da2150.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"

void *sub_142da2150(struct s_142da2150_0 *a1, uint32_t a2)
{
    void *v1;

    if ((int32_t)a2 < 0 || a1->f0x14_32 <= a2) {
        v1 = NULL;
    } else {
        v1 = *(ptr_u *)((void *)a1 + ((uint64_t)a2 << 3) + 24);
    }
    return v1;
}
