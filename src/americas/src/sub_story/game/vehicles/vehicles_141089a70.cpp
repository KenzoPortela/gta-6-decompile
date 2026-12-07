#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141089a70.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1412fbb10.h"
#include "americas/src/sub_story/game/peds/peds_142067d80.h"
#include "americas/src/sub_story/game/peds/peds_142067d90.h"
#include "americas/src/sub_story/game/peds/peds_143987ab0.h"

void sub_141089a70(struct s_141089a70_0 *a1, struct s_141089a70_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    ((struct class_14651e2d0 *)((struct class_14651e2d0 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return;
}

void class_14651e2d0::vf2()
{
    this->sub_1412fbb10();
    this->sub_142067d80();
    this->sub_142067d90();
    sub_143987ab0(((struct s_143987ab0_0 *)(this)), 0);
    sub_143987ab0(((struct s_143987ab0_0 *)(this)), 1); return;
}
