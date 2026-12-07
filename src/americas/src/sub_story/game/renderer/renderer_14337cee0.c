#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14337cee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/renderer/renderer_141217ca0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_142016a70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7a70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7a90.h"

void sub_14337cee0(struct s_14337cee0_0 *a1)
{
    struct s_14337cee0_32 *v1;
    void *v2;
    uint64_t v3;

    sub_144fa7a70(a1->f0x8_64, 10);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14861810a, *(uint64_u *)&g_1486181a8);
    v1 = *(ptr_u *)&g_148618018;
    v2 = (void *)v1->f0xc68_64;
    v3 = *(uint8_t *)(v1->f0xc70_64 + (uint64_t)((*(uint32_u *)(v2 + ((uint64_t)*(uint8_t *)&g_14861802b << 2)) >> 15) & 0x1ff) * 24 + 77);
    VCALL(a1, 12)(a1, *(uint64_u *)(v1->f0xc60_64 + (v3 << 3)), v2, 2319);
    VCALL(a1, 44)(a1, 1, 1, 1);
    sub_144fa7a90(a1->f0x8_64); return;
}
