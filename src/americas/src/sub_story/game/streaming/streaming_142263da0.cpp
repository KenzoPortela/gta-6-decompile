#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142263da0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/network/network_142263d10.h"
#include "americas/src/sub_story/game/frontend/frontend_142a56690.h"

void sub_142263da0(struct s_142263da0_0 *a1, uint64_t a2)
{
    void *v1;
    struct class_146194cc0 *v2;

    if ((uint32_t)a2 == 1) {
        *(uint128_t *)(((char *)((void *)a1)) + 4160) = 0;
        if (a1->f0x1070_64 != 0) {
            v1 = ((char *)((void *)a1)) + 4200;
            v2 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
            v2->vt->vf28(v2, v1, v2);
            *(uint128_u *)v1 = 0;
            a2 = (uint32_t)a2;
        }
    }
    ((struct class_1461a4d30 *)((struct class_1461a4d30 *)a1))->vf7(a2); return;
}
