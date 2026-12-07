#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145177300.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002d3d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/physics/physics_1448aa100.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"

void sub_145177300(struct s_145177300_0 *a1, uint32_t a2, struct s_145177300_2 *a3)
{
    struct s_145177300_32 *v1;
    uint64_t v2, v4, v5, v6;
    uint32_t v3;

    if (a2 == 0) {
        sub_144ff2930(a1, a3, 0); return;
    }
    v1 = (struct s_145177300_32 *)VCALL(a1, 10)(a1, a2 - 1);
    if (v1 != NULL) {
        a3->f0xa_16 = a3->f0xa_16 + 1;
        sub_144ff2a50(a3);
        a3->f0x1c_32 = v1->f0x1c_32;
        v2 = *(uint64_u *)&g_149fe5f78;
        v3 = *(uint32_u *)&g_149fe64f0;
        v4 = *(uint64_u *)&g_149fe5f80;
        v5 = (uint64_t)a1 - v2;
        v6 = (uint64_t)a3 - v2;
        a3->f0x20_32 = v5 >= v4 ? ((uint32_t)(uint64_t)a1 - v3) | 0x80000000 : (uint32_t)v5 & 0x7fffffff;
        v1->f0x1c_32 = v6 >= v4 ? ((uint32_t)(uint64_t)a3 - v3) | 0x80000000 : (uint32_t)v6 & 0x7fffffff;
        a1->f0x12_8 = a1->f0x12_8 + 1;
    }
    return;
}
