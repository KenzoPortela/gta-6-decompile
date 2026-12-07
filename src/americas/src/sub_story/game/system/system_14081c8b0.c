#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14081c8b0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/frontend/frontend_140294db0.h"

void sub_14081c8b0(struct s_14081c8b0_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_14081c8b0_32 *v2;
    void *v3;
    uint64_t v4;

    sub_14081c970(a2);
    v1 = a1->f0x10_32 >> 4;
    VCALL(a2, 89)(a2, a1->f0x28_64);
    VCALL(a2, 18)(a2, *(uint16_u *)&g_147c82148, a1->f0x28_64);
    v2 = *(ptr_u *)&g_147c82128;
    v3 = (void *)v2->f0xc68_64;
    v4 = *(uint8_t *)(v2->f0xc70_64 + (uint64_t)((*(uint32_u *)(v3 + ((uint64_t)*(uint8_t *)&g_147c82130 << 2)) >> 15) & 0x1ff) * 24 + 5);
    VCALL(a2, 12)(a2, *(uint64_u *)(v2->f0xc60_64 + (v4 << 3)), v3, 2319);
    VCALL(a2, 44)(a2, v1, v1, 1);
    VCALL(a2, 81)(a2, a1->f0x28_64); return;
}

void sub_14081c970(void *a1)
{
    VCALL(a1, 40)(a1, *(uint16_u *)&g_147c8213c, *(uint64_u *)&g_147c821b0); return;
}
