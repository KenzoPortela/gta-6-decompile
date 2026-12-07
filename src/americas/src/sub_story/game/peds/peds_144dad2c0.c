#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144dad2c0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140397460.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a8f50.h"

void sub_144dad2c0(void *a1, struct s_144dad2f0_0 *a2)
{
    sub_144dad2e0(a2, a1 + 912); return;
}

void sub_144dad2e0(struct s_144dad2f0_0 *a1, void *a2)
{
    sub_144dad2f0(a1, a2); return;
}

void sub_144dad2f0(struct s_144dad2f0_0 *a1, void *a2)
{
    uint64_t v1;
    void *v2;

    v1 = *(int32_u *)&g_146dcc3a4;
    a1->f0x8_32 = 0;
    v2 = a2 + (v1 << 2);
    a1->f0x0_64 = (int64_t)*(int32_u *)v2 * 176 + *(uint64_u *)(g_146dcc390 + (v1 << 3));
    a1->f0x8_32 = *(uint32_u *)(v2 + 8);
    return;
}
