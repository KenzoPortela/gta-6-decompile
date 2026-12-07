#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142699de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"

void sub_142699de0(struct s_142699de0_0 *a1, uint64_t a2)
{
    void *v1;

    v1 = (void *)a1->f0x38_64;
    if (v1 != NULL) {
        VCALL(v1, 4)(v1, v1 != a1);
        a1->f0x38_64 = 0;
    }
    return;
}
