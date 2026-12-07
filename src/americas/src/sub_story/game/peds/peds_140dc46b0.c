#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140dc46b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140dc4760.h"
#include "americas/src/sub_story/game/peds/peds_140dc4770.h"

void sub_140dc46b0(struct s_140dc46b0_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_140dc46b0_32 *v3;
    void *v6;

    sub_140dc4760(1);
    v1 = a1->f0xa60_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        a1->f0xa60_64 = 0xffffffff0001ffff;
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        a1->f0xa60_64 = 0xffffffff0001ffff;
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            sub_1407d0630(a1, v6 + (uint32_t)v2 * v3->f0x8_32, 0x23f367e7);
            if ((a1->f0x48_8 & 0x40) != 0) {
                sub_140dc4770(a1, 1);
            }
        }
    }
    a1->f0xa60_64 = 0xffffffff0001ffff;
    return;
}
