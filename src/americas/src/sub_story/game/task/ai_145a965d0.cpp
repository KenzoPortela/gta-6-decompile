#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a965d0.h"
#include "americas/src/sub_story/game/audio/audio_140008ce0.h"
#include "americas/src/sub_story/game/audio/audio_1400933f0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/system/system_141d14170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145520620.h"
#include "americas/src/sub_story/game/animation/animation_1458db690.h"

void sub_145a965d0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    sub_145a965f0(((struct s_1458db8d0_0 *)(&g_14ab6cf90)), a1, a2, a3); return;
}

void sub_145a965f0(struct s_145a965f0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v3, v4;
    void *v2, *v5;

    a1->f0x12d8_32 = a2;
    v1 = (uint64_t)a2 << 4;
    v2 = (void *)sub_144f97130(v1);
    a1->f0x12d0_64 = (uint64_t)v2;
    memset(v2, 0, v1);
    sub_1415dd880(((struct class_14618dfd0 *)(((char *)((void *)a1)) + 4848)), a4, 4);
    sub_145520620(((struct s_140003fc0_36 *)(((char *)((void *)a1)) + 4912)), a4);
    v3 = a3;
    v4 = sub_144d9c140(16, v3);
    v5 = ((char *)((void *)a1)) + 80;
    a1->f0x48_64 = v4;
    ((struct class_146187fe0 *)((struct class_146187fe0 *)v5))->ctor(v4, v3);
    a1->f0x40_64 = (uint64_t)v5;
    a1->f0x1344_32 = 1200;
    a1->f0x38cc_32 = 1200;
    *(uint64_u *)(((char *)((void *)a1)) + 0x5e50) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 0x5e58) = 0x4b000000064;
    a1->f0x5e60_8 = 0;
    return;
}
