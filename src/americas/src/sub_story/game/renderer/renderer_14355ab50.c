#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14355ab50.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/animation/animation_1407cc930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140cfe140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141145050.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"

void sub_14355ab50(void *a1)
{
    struct s_14355ab50_32 *v1;
    void *v2, *v6, *v7;
    uint64_t v3, v8, v10;
    struct s_14355ab50_33 *v4;
    struct s_14355ab50_34 *v5;
    struct s_14355ab50_35 *v9;

    VCALL(a1, 18)(a1, *(uint16_u *)&g_148fcfb76, *(uint64_u *)&g_148fcfad8);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_148fcfb74, *(uint64_u *)&g_148fcfae0);
    v1 = *(ptr_u *)&g_148fcfa20;
    v2 = (void *)v1->f0xc68_64;
    v3 = *(uint8_t *)(v1->f0xc70_64 + (uint64_t)((*(uint32_u *)(v2 + ((uint64_t)*(uint8_t *)&g_148fcfa28 << 2)) >> 15) & 0x1ff) * 24 + 221);
    VCALL(a1, 12)(a1, *(uint64_u *)(v1->f0xc60_64 + (v3 << 3)), v2);
    VCALL(a1, 44)(a1, 1, 1, 1);
    VCALL(a1, 62)(a1, *(uint64_u *)&g_148fcfad8, 5);
    VCALL(a1, 62)(a1, *(uint64_u *)&g_148fcfae0, 5);
    v4 = (struct s_14355ab50_33 *)sub_140cfe140();
    v5 = *(ptr_u *)&g_148fcfa20;
    v6 = (void *)v5->f0xc68_64;
    v7 = (void *)v5->f0xc60_64;
    v8 = v5->f0xc70_64 + (v4->f0x4_8 + (uint64_t)((*(uint32_u *)(v6 + ((uint64_t)*(uint8_t *)&g_148fcfa28 << 2)) >> 15) & 0x1ff) + 7) * 24 + 5;
    VCALL(a1, 12)(a1, *(uint64_u *)(v7 + ((uint64_t)*(uint8_t *)v8 << 3)), v7, v6);
    v9 = *(ptr_u *)&g_148fcfa88;
    v10 = (((uint32_t)*(uint16_u *)(v9->f0x8_64 + 56) >> ((v9->f0x12_8 >> 1) & 0xf) >> 1) + 7) >> 3;
    VCALL(a1, 44)(a1, v10, v10, 1); return;
}
