#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5ca70.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c30060.h"
#include "americas/src/sub_story/game/script/script_1418abb50.h"
#include "americas/src/sub_story/game/audio/audio_142128d50.h"
#include "americas/src/sub_story/game/animation/animation_14574fd20.h"
#include "americas/src/sub_story/game/network/network_145865500.h"

struct s_141b5ca70_0 *sub_141b5ca70(struct s_141b5ca70_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    sub_1407cc710(a1);
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x60_32 = a2;
    a1->f0x30_32 = a3;
    a1->f0x40_64 = (uint64_t)sub_142128d50;
    a1->f0x48_64 = (uint64_t)sub_1404c2fd0;
    a1->f0x50_64 = (uint64_t)sub_140004810;
    a1->f0x58_32 = a4;
    a1->f0x5c_32 = v1;
    a1->f0x38_64 = (uint64_t)sub_140937cc0;
    sub_14574fd20((void *)a1 + 16);
    sub_145865500((void *)a1 + 32);
    sub_140c30060(a1, &g_14669ba10);
    return a1;
}
