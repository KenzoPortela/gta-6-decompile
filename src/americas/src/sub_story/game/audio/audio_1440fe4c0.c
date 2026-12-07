#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440fe4c0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_140a33020.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/audio/audio_144111940.h"
#include "americas/src/sub_story/game/peds/peds_1441119a0.h"
#include "americas/src/sub_story/game/peds/peds_1441119b0.h"
#include "americas/src/sub_story/game/task/ai_144ff67b0.h"
#include "americas/src/sub_story/game/audio/audio_145822050.h"
#include "americas/src/sub_story/game/network/network_145dec020.h"

void sub_1440fe4c0(struct class_1465a8b10 *a1)
{
    struct s_1440fe4c0_33 *v1;

    v1 = (struct s_1440fe4c0_33 *)sub_145822050(*(uint64_u *)(a1->f0x40_64 + 88));
    v1->f0x40_64 = (uint64_t)sub_144111940;
    v1->f0x7c_64 = 0xa1cbdc1dac97948c;
    v1->f0x0_64 = (uint64_t)sub_1441119a0;
    v1->f0x18_64 = (uint64_t)sub_1441119b0;
    v1->f0x20_64 = (uint64_t)sub_1441119c0;
    v1->f0x58_64 = (uint64_t)sub_144ff67b0;
    v1->f0x74_32 = 0x86d30a18;
    v1->f0x134_16 = (uint16_t)sub_145dec020(a1, *(uint64_u *)&g_1499aafc8);
    return;
}
