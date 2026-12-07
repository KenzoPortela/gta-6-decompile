#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d0ca90.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/renderer/renderer_1427439e0.h"
#include "americas/src/sub_story/game/task/ai_14275b420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14294ec70.h"
#include "americas/src/sub_story/game/audio/audio_145ebed50.h"
#include "americas/src/sub_story/game/stats/stats_145ebed80.h"
#include "americas/src/sub_story/game/stats/stats_145ebedb0.h"
#include "americas/src/sub_story/game/stats/stats_145ebede0.h"
#include "americas/src/sub_story/game/stats/stats_145ebee10.h"
#include "americas/src/sub_story/game/audio/audio_145f03620.h"
#include "americas/src/sub_story/game/audio/audio_145f03630.h"
#include "americas/src/sub_story/game/audio/audio_145f03640.h"
#include "americas/src/sub_story/game/audio/audio_145f03650.h"
#include "americas/src/sub_story/game/audio/audio_145f03660.h"
#include "americas/src/sub_story/game/audio/audio_145f03670.h"

uint64_t sub_141d0ca90(void *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7;

    sub_142746960(*(uint64_u *)&g_14abcd238, a1, &g_1477be560);
    sub_14275f870(a1);
    v1 = *(uint32_u *)&g_1468fe3d8;
    v2 = sub_145ebed50(v1);
    sub_145f03620((uint32_t)v2);
    v3 = sub_145ebed80(v1);
    sub_145f03630((uint32_t)v3);
    v4 = sub_14294ec70(v1);
    sub_145f03640((uint32_t)v4);
    v5 = sub_145ebedb0(v1);
    sub_145f03650((uint32_t)v5);
    v6 = sub_145ebede0(v1);
    sub_145f03660((uint32_t)v6);
    v7 = sub_145ebee10(v1);
    return ((uint64_t (*)(FD_ANYARGS))sub_145f03670)((uint32_t)v7);
}
