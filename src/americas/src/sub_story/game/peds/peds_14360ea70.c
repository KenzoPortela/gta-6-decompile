#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14360ea70.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"

void sub_14360ea70(struct s_14360ea70_0 *a1)
{
    uint64_t v1;
    void *v2;

    if (a1->f0x30_32 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)((void *)a1 + (v1 << 3));
            VCALL(v2, 40)(v2, 0, 0, 0);
            v1 = v1 + 1;
        } while (v1 < a1->f0x30_32);
    }
    return;
}
