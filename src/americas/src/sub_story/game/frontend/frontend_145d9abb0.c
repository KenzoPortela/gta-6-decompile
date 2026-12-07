#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145d9abb0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/audio/audio_141902fd0.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/audio/audio_1422b2820.h"
#include "americas/src/sub_story/game/scene/scene_143981e50.h"
#include "americas/src/sub_story/game/scene/scene_1439c5e10.h"
#include "americas/src/sub_story/game/scene/scene_1439c5e20.h"
#include "americas/src/sub_story/game/audio/audio_1439c5ea0.h"
#include "americas/src/sub_story/game/scene/scene_1439c5eb0.h"

void sub_145d9abb0(void)
{
    struct s_141c86590_16 *v1;
    struct s_141c86590_16 *v2;
    uint64_t v3, v4;
    uint8_t local_51[1];
    uint8_t local_50[32];
    uint8_t local_30[32];

    *(ptr_u *)local_30 = local_51;
    *(ptr_u *)&local_30[8] = (void *)sub_1439c5e10;
    *(ptr_u *)&local_30[16] = (void *)sub_140004380;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    v1 = (struct s_141c86590_16 *)sub_141c86590(local_30, 0x236437ed, 0);
    sub_141c864b0();
    sub_1412ec180(40, 1, 1);
    *(ptr_u *)local_50 = local_51;
    *(ptr_u *)&local_50[8] = (void *)sub_1439c5e20;
    *(ptr_u *)&local_50[16] = (void *)sub_140004380;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    v2 = (struct s_141c86590_16 *)sub_141c86590(local_50, 0x2967741f, 0);
    v3 = *(uint64_u *)&g_1490997c0;
    if (v3 != 0) {
        ((fn_t)v3)(&g_149099780);
    }
    *(ptr_u *)&g_1490997b0 = (void *)sub_1439c5ea0;
    *(ptr_u *)&g_1490997b8 = (void *)sub_1422b2820;
    *(ptr_u *)&g_1490997c0 = (void *)sub_140004380;
    v4 = *(uint64_u *)&g_149099808;
    if (v4 != 0) {
        ((fn_t)v4)(&g_1490997d0, sub_1422b2820);
    }
    *(ptr_u *)&g_1490997f8 = (void *)sub_1439c5eb0;
    *(ptr_u *)&g_149099800 = (void *)sub_1422b2820;
    *(ptr_u *)&g_149099808 = (void *)sub_140004380;
    *(uint64_u *)&g_149099828 = sub_1412ec210();
    *(ptr_u *)&g_149099830 = v2;
    sub_141c864b0();
    sub_141902fd0(v1, 1);
    sub_1412ec180(40, 1, 1);
    return;
}
