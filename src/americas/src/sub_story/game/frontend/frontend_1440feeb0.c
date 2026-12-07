#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1440feeb0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_140963340.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/peds/peds_1441103f0.h"
#include "americas/src/sub_story/game/peds/peds_144110450.h"
#include "americas/src/sub_story/game/peds/peds_144110460.h"
#include "americas/src/sub_story/game/peds/peds_144110470.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4ac20.h"
#include "americas/src/sub_story/game/task/ai_1457b7fa0.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1440feeb0(struct class_1465a8b10 *a1)
{
    struct s_1440feeb0_33 *v1;

    v1 = (struct s_1440feeb0_33 *)sub_1457b7fa0(*(uint64_u *)(a1->f0x40_64 + 232));
    v1->f0x40_64 = (uint64_t)sub_1441103f0;
    v1->f0x7c_64 = 0x5e4bb51213691e72;
    v1->f0x0_64 = (uint64_t)sub_144110450;
    v1->f0x18_64 = (uint64_t)sub_144110460;
    v1->f0x20_64 = (uint64_t)sub_144110470;
    v1->f0x58_64 = (uint64_t)sub_144f4ac20;
    v1->f0x74_32 = 0x1e1d870d;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aad88);
    return;
}
