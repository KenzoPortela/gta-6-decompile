#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c213b0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"

void sub_144c213b0(struct s_144c213b0_0 *a1, struct s_144c213b0_1 *a2)
{
    v256_t v1, v2, v3;

    if (a1 != NULL) {
        v1 = *(v256_u *)a2;
        v2 = *(v256_u *)((void *)a2 + 32);
        v3 = *(v256_u *)((void *)a2 + 64);
        *(v256_u *)((void *)a1 + 80) = *(v256_u *)((void *)a2 + 80);
        *(v256_u *)((void *)a1 + 64) = v3;
        *(v256_u *)((void *)a1 + 32) = v2;
        *(v256_u *)a1 = v1;
        a1->f0x70_32 = a2->f0x70_32;
    }
    return;
}
