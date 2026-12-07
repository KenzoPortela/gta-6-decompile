#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458b29c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/animation/animation_14127f310.h"
#include "americas/src/sub_story/game/network/network_141817330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae83c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141bca850.h"

uint64_t sub_1458b29c0(struct s_1458b29c0_0 *a1)
{
    struct s_1458b29c0_33 *v1;
    struct s_1458b29c0_34 *v2;
    void *v3;
    uint64_t v4, v5;

    v1 = *(ptr_u *)(a1->f0x118_64 + 72);
    if (v1 != NULL && v1->f0x8_16 > 1) {
        v2 = (struct s_1458b29c0_34 *)a1->f0x10_64;
        v1 = (struct s_1458b29c0_33 *)sub_141ae88a0(5, 0);
        if (v1 != NULL) {
            v3 = (void *)v1 + 32;
            a1->f0x128_32 = *(uint8_t *)((void *)v1 + 4832);
            sub_141817330(v3, v2, 0, 1);
            sub_141ae8850(v3, 250.0f);
            v4 = sub_141ae8860(v2->f0x9c_32);
            v5 = sub_14127f310(v1, (uint32_t)v4);
            if ((uint32_t)v4 != 7) {
                v1 = (struct s_1458b29c0_33 *)v5;
            } else {
                ((void (*)(FD_ANYARGS))sub_14127ff90)(*(uint64_u *)((void *)v1 + 4688), *(uint32_u *)&g_14908fca8, -1.0f, -1.0f, 1, 0,   &v1);
            }
        }
    }
    return (uint64_t)v1;
}
