#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144636dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a516f0.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"

void sub_144636dc0(struct s_144636dc0_0 *a1, struct s_144636dc0_1 *a2)
{
    struct s_140a410b0_1 *v1;
    void *v2;
    v256_t v3, v5;
    uint32_t v4;

    v1 = (struct s_140a410b0_1 *)a2->f0x0_64;
    if (v1 != NULL) {
        v2 = (void *)a1 + 640;
        if (v2 != a2) {
            sub_140a410b0(v2, v1);
            sub_140872980((void *)a1 + 648, a2->f0x8_64);
        }
        v3 = *(v256_u *)((void *)a2 + 16);
        *(v256_u *)((void *)a1 + 672) = *(v256_u *)((void *)a2 + 32);
        *(v256_u *)((void *)a1 + 656) = v3;
        sub_144fdafd0((void *)a1 + 704, (void *)a2 + 64);
        v4 = a2->f0x5b_32;
        a1->f0x2d8_32 = a2->f0x58_32;
        a1->f0x2db_32 = v4;
        v5 = *(v256_u *)((void *)a2 + 107);
        *(v256_u *)((void *)a1 + 736) = *(v256_u *)((void *)a2 + 96);
        *(v256_u *)((void *)a1 + 747) = v5;
        a1->f0x908_8 = a1->f0x908_8 | 2;
        a1->f0x9ce_8 = 0;
    }
    return;
}
