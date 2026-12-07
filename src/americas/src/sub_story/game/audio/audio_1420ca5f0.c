#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420ca5f0.h"
#include "americas/src/sub_story/game/peds/peds_140a58480.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec740.h"
#include "americas/src/sub_story/game/renderer/renderer_141623b10.h"

void sub_1420ca5f0(struct s_1420ca5f0_0 *a1, uint8_t a2)
{
    uint64_t v1, v4;
    uint32_t v2, v3, v5;

    v1 = sub_1412eed10(a1, a1->f0x1c_32 - 2) + 332;
    v2 = *(uint32_u *)v1;
    v3 = -(uint32_t)a2;
    *(uint32_u *)v1 = ((v2 ^ v3) & 0x400) ^ ((v2 & 0xfffffff9) | 2);
    v4 = sub_1412eed10(a1, a1->f0x1c_32 - 1) + 332;
    v5 = *(uint32_u *)v4;
    *(uint32_u *)v4 = ((v3 ^ v5) & 0x400) ^ ((v5 & 0xfffffff9) | 4);
    sub_141623c40(a1, 2); return;
}
