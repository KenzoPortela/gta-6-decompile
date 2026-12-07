#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142224d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/animation/animation_141f67f30.h"

void sub_142224d70(struct s_1403b65a0_0 *a1, void *a2, uint32_t a3, struct s_141f67f30_2 *a4, uint64_t a5)
{
    uint32_t local_1c;

    sub_142224db0(a1, &local_1c, a3, a4, a5);
    sub_1403b65a0(a1, a2, local_1c); return;
}

void sub_142224db0(void *a1, void *a2, uint32_t a3, struct s_141f67f30_2 *a4, uint64_t a5)
{
    struct s_142224db0_32 *v1;
    uint32_t v2;
    uint8_t local_30[40];

    *(uint64_u *)local_30 = a5;
    *(v256_u *)&local_30[8] = *(v256_u *)(a1 + 160);
    v1 = (struct s_142224db0_32 *)sub_141f67f30(a1, a3, a4, local_30);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x4_32;
    }
    *(uint32_u *)a2 = v2;
    return;
}

void sub_142224e00(void *a1, void *a2, struct class_1462fe9e8 *a3)
{
    struct s_142224e00_32 *v1;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0;
    } else {
        sub_142224db0(a1, a2, v1->f0x24_32, v1->f0x28_64, a3);
    }
    return;
}
