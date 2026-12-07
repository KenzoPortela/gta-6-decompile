#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1440fe2c0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_140a33210.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/peds/peds_144111da0.h"
#include "americas/src/sub_story/game/peds/peds_144111e00.h"
#include "americas/src/sub_story/game/peds/peds_144111e10.h"
#include "americas/src/sub_story/game/peds/peds_144111e20.h"
#include "americas/src/sub_story/game/task/ai_144ff6810.h"
#include "americas/src/sub_story/game/task/ai_1457f69c0.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1440fe2c0(struct class_1465a8b10 *a1)
{
    struct s_1440fe2c0_33 *v1;

    v1 = (struct s_1440fe2c0_33 *)sub_1457f69c0(*(uint64_u *)(a1->f0x40_64 + 88));
    v1->f0x40_64 = (uint64_t)sub_144111da0;
    v1->f0x7c_64 = 0x59ad80def9d4bee9;
    v1->f0x0_64 = (uint64_t)sub_144111e00;
    v1->f0x18_64 = (uint64_t)sub_144111e10;
    v1->f0x20_64 = (uint64_t)sub_144111e20;
    v1->f0x58_64 = (uint64_t)sub_144ff6810;
    v1->f0x74_32 = 0x2141ef32;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aafb0);
    return;
}
