#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ab6bc0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/text/text_140343840.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/game/system/system_1451fa680.h"

void sub_141ab6bc0(struct s_141ab6bc0_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v7;
    uint64_t v2, v3, v5;
    struct s_140343840_16 *v6;
    uint32_t v8;
    struct class_14663bde0 *v9;
    uint64_t local_48;
    uint8_t local_40[8];

    v1 = (void *)(a1->f0x0_64 & 0xfffffffffffffffc);
    v2 = *(uint64_u *)v1 & 0x7fffffffffffffff;
    local_48 = 0;
    sub_141725820(local_40, 8, &local_48, a2);
    v3 = local_48;
    v4 = v1 + 12;
    v5 = v3 + v2;
    v6 = (struct s_140343840_16 *)sub_140343840(sub_1451fa680(a1), v5, 0, v4, v2, local_40, v3);
    a1->f0x0_64 = ((uint32_t)a1->f0x0_64 & 3) | (uint64_t)v6;
    v7 = v1 + 8;
    v8 = atomic_add32((uint64_t)v7, 0xffffffff);
    if (v8 == 1) {
        v9 = *(ptr_u *)&g_14abcc310;
        v9->vt->vf12__purecall(v9, v1); return;
    }
    return;
}
