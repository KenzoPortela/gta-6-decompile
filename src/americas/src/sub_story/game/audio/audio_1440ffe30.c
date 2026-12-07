#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440ffe30.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_140510cf0.h"
#include "americas/src/sub_story/game/physics/physics_1420b10b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/audio/audio_14410e060.h"
#include "americas/src/sub_story/game/audio/audio_14410e0c0.h"
#include "americas/src/sub_story/game/audio/audio_14410e0d0.h"
#include "americas/src/sub_story/game/audio/audio_14410e0e0.h"
#include "americas/src/sub_story/game/task/ai_1457f69f0.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1440ffe30(struct class_1465a8b10 *a1)
{
    struct s_1440ffe30_33 *v1;

    v1 = (struct s_1440ffe30_33 *)sub_1457f69f0(*(uint64_u *)(a1->f0x40_64 + 160));
    v1->f0x40_64 = (uint64_t)sub_14410e060;
    v1->f0x7c_64 = 0xbf406720c20ab7bf;
    v1->f0x0_64 = (uint64_t)sub_14410e0c0;
    v1->f0x18_64 = (uint64_t)sub_14410e0d0;
    v1->f0x20_64 = (uint64_t)sub_14410e0e0;
    v1->f0x58_64 = (uint64_t)sub_1420b10b0;
    v1->f0x74_32 = 0x57ef82be;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab100);
    return;
}
