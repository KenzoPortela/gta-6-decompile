#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420ca670.h"
#include "americas/src/sub_story/game/peds/peds_140a58480.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec740.h"
#include "americas/src/sub_story/game/renderer/renderer_141623b10.h"

void sub_1420ca670(struct s_1420ca670_0 *a1)
{
    uint64_t v1, v2;

    v1 = sub_1412eed10(a1, a1->f0x1c_32 - 2) + 332;
    *(uint32_u *)v1 = *(uint32_u *)v1 & 0xfffffbfd;
    v2 = sub_1412eed10(a1, a1->f0x1c_32 - 1) + 332;
    *(uint32_u *)v2 = *(uint32_u *)v2 & 0xfffffbfb;
    sub_141623c40(a1, 2); return;
}
