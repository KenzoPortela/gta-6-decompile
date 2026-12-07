#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141545d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"

void sub_141545d60(struct s_141545d70_0 *a1)
{
    sub_141545d70(a1); return;
}

void sub_141545d70(struct s_141545d70_0 *a1)
{
    struct s_141545d70_32 *v1;
    uint64_t v2;
    struct s_141545d70_33 *v3;

    if ((uint8_t)sub_140b956e0(a1->f0x30_64, a1->f0x40_64) == 0) {
        return;
    }
    v1 = (struct s_141545d70_32 *)VCALL(&a1->f0x10_64, 1)((void *)a1 + 16, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x10_64;
    if (v2 != 0) {
        v3 = (struct s_141545d70_33 *)VCALL(&a1->f0x10_64, 2)((void *)a1 + 16, 0);
        if (v3 != NULL && v3->f0x10_64 == v2) {
            VCALL(v3, 5)(v3, v2); return;
        }
    }
    return;
}
