#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14355acb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141145050.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_14355a950.h"

void sub_14355acb0(void *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1, v2;
    struct s_14355acb0_32 *v3;
    void *v4;
    uint64_t v5;

    v1 = (a2 + 7) >> 3;
    v2 = (a3 + 7) >> 3;
    VCALL(a1, 18)(a1, *(uint16_u *)&g_148fcfb6c, *(uint64_u *)&g_148fcfaf0);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_148fcfb6e, *(uint64_u *)&g_148fcfaf8);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_148fcfb70, *(uint64_u *)&g_148fcfb00);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_148fcfb72, *(uint64_u *)&g_148fcfb08);
    VCALL(a1, 83)(a1, a4);
    VCALL(a1, 26)(a1, *(uint16_u *)&g_148fcfb50, a4);
    v3 = *(ptr_u *)&g_148fcfa20;
    v4 = (void *)v3->f0xc68_64;
    v5 = *(uint8_t *)(v3->f0xc70_64 + (uint64_t)((*(uint32_u *)(v4 + ((uint64_t)*(uint8_t *)&g_148fcfa28 << 2)) >> 15) & 0x1ff) * 24 + 461);
    VCALL(a1, 12)(a1, *(uint64_u *)(v3->f0xc60_64 + (v5 << 3)), v4, 2319);
    VCALL(a1, 44)(a1, v1, v2, 1); return;
}
