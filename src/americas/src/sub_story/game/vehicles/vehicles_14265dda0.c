#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265dda0.h"
#include "americas/src/sub_story/game/peds/peds_14020c3b0.h"

void sub_14265dda0(struct class_146205ec0 *a1)
{
    void *v1;
    uint128_t v2, v3, v4;

    v1 = (void *)a1 + 224;
    *(uint128_t *)v1 = *(uint128_t *)(a1->f0x188_64 + 144);
    v2 = *(uint128_t *)v1;
    v3 = a1->f0xec_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    *(uint128_t *)((void *)a1 + 240) = v_fsub32x4(v2, v4);
    *(uint128_t *)((void *)a1 + 256) = v_fadd32x4(v4, v2);
    return;
}
