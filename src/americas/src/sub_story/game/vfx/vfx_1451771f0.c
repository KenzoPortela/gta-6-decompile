#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1451771f0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002d3d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/peds/peds_145177280.h"
#include "americas/src/sub_story/game/peds/peds_145177300.h"

void sub_1451771f0(struct s_1451771f0_0 *a1, struct s_145177280_1 *a2, struct s_145177300_2 *a3, uint8_t a4)
{
    int32_t v1, v7;
    uint64_t v2, v3, v4, v5, v8;
    struct s_1451771f0_32 *v6;

    v1 = a1->f0x18_32;
    v2 = (uint64_t)(uint32_t)v1 & 0x7fffffff;
    if (v2 == 0) {
        v3 = 0;
        sub_145177300(a1, v3, a3);
        sub_145177280(a1, a2, a4); return;
    }
    v4 = *(uint64_u *)&g_149fe5f78;
    v5 = *(uint64_u *)&g_149fe64f0;
    v6 = (struct s_1451771f0_32 *)((v1 < 0 ? v5 : v4) + v2);
    if ((void *)v6 == a2) {
        v3 = 0;
        sub_145177300(a1, v3, a3);
        sub_145177280(a1, a2, a4); return;
    }
    v3 = 0;
    for (;;) {
        v7 = v6->f0x1c_32;
        v8 = (uint64_t)(uint32_t)v7 & 0x7fffffff;
        if (v8 == 0) break;
        v3 = (uint32_t)v3 + 1;
        v6 = (struct s_1451771f0_32 *)((v7 < 0 ? v5 : v4) + v8);
        if ((void *)v6 == a2) {
            sub_145177300(a1, v3, a3);
            sub_145177280(a1, a2, a4); return;
        }
    }
    v3 = 0;
    sub_145177300(a1, v3, a3);
    sub_145177280(a1, a2, a4); return;
}
