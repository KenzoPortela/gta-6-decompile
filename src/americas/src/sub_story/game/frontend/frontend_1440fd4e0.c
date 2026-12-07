#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fd4e0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/peds/peds_144112ca0.h"
#include "americas/src/sub_story/game/peds/peds_144112d00.h"
#include "americas/src/sub_story/game/peds/peds_144112d10.h"
#include "americas/src/sub_story/game/peds/peds_144112d20.h"
#include "americas/src/sub_story/game/streaming/streaming_145000190.h"
#include "americas/src/sub_story/game/frontend/frontend_145809eb0.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1440fd4e0(struct class_1465a8b10 *a1)
{
    struct s_1440fd4e0_33 *v1;

    v1 = (struct s_1440fd4e0_33 *)sub_145809eb0(*(uint64_u *)(a1->f0x40_64 + 16));
    v1->f0x40_64 = (uint64_t)sub_144112ca0;
    v1->f0x7c_64 = 0x98dbcb9f8864176e;
    v1->f0x0_64 = (uint64_t)sub_144112d00;
    v1->f0x18_64 = (uint64_t)sub_144112d10;
    v1->f0x20_64 = (uint64_t)sub_144112d20;
    v1->f0x58_64 = (uint64_t)sub_145000190;
    v1->f0x74_32 = 0xad325e8b;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_14a024608);
    return;
}
