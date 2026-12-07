#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14544d2f0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"

void sub_14544d2f0(struct class_146401200 *a1, void *a2, uint32_t a3)
{
    void *v1, *v2;
    int32_t v3;

    v1 = (void *)a1 + (uint64_t)a3 * 40;
    v2 = v1 + 480;
    v3 = *(uint32_u *)v2;
    *(uint32_u *)v2 = v3 + 1;
    *(ptr_u *)(v1 + ((int64_t)v3 << 3) + 448) = a2;
    return;
}
