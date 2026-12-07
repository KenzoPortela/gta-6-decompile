#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140fa4410.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/task/ai_1409eaf40.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/task/ai_140bdfc70.h"
#include "americas/src/sub_story/game/task/ai_140fa44d0.h"

void sub_140fa4410(struct s_140fa4410_0 *a1, struct s_140fa4410_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    struct s_140fa4410_32 *v2;
    uint64_t v3;
    uint128_t local_48;

    v1 = (void *)a6;
    v2 = (struct s_140fa4410_32 *)a5;
    sub_1409eb150(a1->f0x340_64 + 0x29ed0, a2, 0);
    v3 = VCALL(a2, 7)(a2);
    local_48 = *(uint128_t *)a3;
    sub_140fa44d0(a2, &local_48, (uint8_t)v3);
    a2->f0x6c_32 = 0;
    if (a4 != NULL) {
        a2->f0x54_32 = a2->f0x54_32 | *(uint32_u *)a4;
    }
    if (v2 != NULL) {
        a2->f0x40_32 = a2->f0x40_32 | v2->f0x0_32;
        a2->f0x44_32 = a2->f0x44_32 | v2->f0x4_32;
    }
    if (v1 != NULL) {
        *(uint128_t *)((void *)a2 + 192) = *(uint128_t *)v1;
    }
    sub_140be0260(a1->f0x340_64 + 0x29ed0, a2, 0); return;
}
