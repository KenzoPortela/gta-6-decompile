#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1440ff520.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_14043b700.h"
#include "americas/src/sub_story/game/streaming/streaming_140510bc0.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/frontend/frontend_14410fe00.h"
#include "americas/src/sub_story/game/stats/stats_14410fe60.h"
#include "americas/src/sub_story/game/stats/stats_14410fe70.h"
#include "americas/src/sub_story/game/stats/stats_14410fe80.h"
#include "americas/src/sub_story/game/frontend/frontend_145809d00.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1440ff520(struct class_1465a8b10 *a1)
{
    struct s_1440ff520_33 *v1;

    v1 = (struct s_1440ff520_33 *)sub_145809d00(*(uint64_u *)(a1->f0x40_64 + 160));
    v1->f0x40_64 = (uint64_t)sub_14410fe00;
    v1->f0x7c_64 = 0x41bd15c41e7443a6;
    v1->f0x0_64 = (uint64_t)sub_14410fe60;
    v1->f0x18_64 = (uint64_t)sub_14410fe70;
    v1->f0x20_64 = (uint64_t)sub_14410fe80;
    v1->f0x58_64 = (uint64_t)sub_14043b700;
    v1->f0x74_32 = 0x4c74de4f;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab080);
    return;
}
