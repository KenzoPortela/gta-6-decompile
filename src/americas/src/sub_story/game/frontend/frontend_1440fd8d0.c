#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fd8d0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140153f10.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/peds/peds_144112850.h"
#include "americas/src/sub_story/game/peds/peds_1441128b0.h"
#include "americas/src/sub_story/game/audio/audio_1441128c0.h"
#include "americas/src/sub_story/game/peds/peds_1441128d0.h"
#include "americas/src/sub_story/game/network/network_144f51b40.h"
#include "americas/src/sub_story/game/frontend/frontend_145809e50.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1440fd8d0(struct class_1465a8b10 *a1)
{
    struct s_1440fd8d0_33 *v1;

    v1 = (struct s_1440fd8d0_33 *)sub_145809e50(*(uint64_u *)(a1->f0x40_64 + 88));
    v1->f0x40_64 = (uint64_t)sub_144112850;
    v1->f0x7c_64 = 0xe4e84f2c54df2527;
    v1->f0x0_64 = (uint64_t)sub_1441128b0;
    v1->f0x18_64 = (uint64_t)sub_1441128c0;
    v1->f0x20_64 = (uint64_t)sub_1441128d0;
    v1->f0x58_64 = (uint64_t)sub_144f51b40;
    v1->f0x74_32 = 0x3fef6890;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aadf0);
    return;
}
