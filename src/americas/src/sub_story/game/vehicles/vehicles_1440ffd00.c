#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1440ffd00.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_140510d40.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/audio/audio_14410e430.h"
#include "americas/src/sub_story/game/audio/audio_14410e490.h"
#include "americas/src/sub_story/game/audio/audio_14410e4a0.h"
#include "americas/src/sub_story/game/audio/audio_14410e4b0.h"
#include "americas/src/sub_story/game/peds/peds_1450b2710.h"
#include "americas/src/sub_story/game/task/ai_1457f0060.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1440ffd00(struct class_1465a8b10 *a1)
{
    struct s_1440ffd00_33 *v1;

    v1 = (struct s_1440ffd00_33 *)sub_1457f0060(*(uint64_u *)(a1->f0x40_64 + 160));
    v1->f0x40_64 = (uint64_t)sub_14410e430;
    v1->f0x7c_64 = 0x4f32587a8091db50;
    v1->f0x0_64 = (uint64_t)sub_14410e490;
    v1->f0x18_64 = (uint64_t)sub_14410e4a0;
    v1->f0x20_64 = (uint64_t)sub_14410e4b0;
    v1->f0x58_64 = (uint64_t)sub_1450b2710;
    v1->f0x74_32 = 0x7858ab2b;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab0f8);
    return;
}
