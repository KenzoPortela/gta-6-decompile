#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1441018a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1403b2c70.h"
#include "americas/src/sub_story/game/task/ai_140557010.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/audio/audio_144109290.h"
#include "americas/src/sub_story/game/audio/audio_1441092f0.h"
#include "americas/src/sub_story/game/audio/audio_144109300.h"
#include "americas/src/sub_story/game/frontend/frontend_144109310.h"
#include "americas/src/sub_story/game/frontend/frontend_145887b90.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1441018a0(struct class_1465a8b10 *a1)
{
    struct s_1441018a0_33 *v1;

    v1 = (struct s_1441018a0_33 *)sub_145887b90(*(uint64_u *)(a1->f0x40_64 + 160));
    v1->f0x40_64 = (uint64_t)sub_144109290;
    v1->f0x7c_64 = 0x913818c8456bd710;
    v1->f0x0_64 = (uint64_t)sub_1441092f0;
    v1->f0x18_64 = (uint64_t)sub_144109300;
    v1->f0x20_64 = (uint64_t)sub_144109310;
    v1->f0x58_64 = (uint64_t)sub_1403b2c70;
    v1->f0x74_32 = 0x69391b0f;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab270);
    return;
}
