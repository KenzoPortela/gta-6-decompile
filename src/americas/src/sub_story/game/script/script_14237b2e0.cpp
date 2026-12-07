#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14237b2e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/script/script_141969970.h"
#include "americas/src/sub_story/game/network/network_142261740.h"
#include "americas/src/sub_story/game/network/network_142262b70.h"
#include "americas/src/sub_story/game/audio/audio_1422d3380.h"
#include "americas/src/sub_story/game/task/ai_14237b1f0.h"

uint64_t class_1461c9f90::vf6()
{
    struct s_142262920_0 *v1;
    uint64_t v2;

    v1 = (struct s_142262920_0 *)sub_1422d3380();
    sub_142262920(v1, this->f0x28_32);
    v2 = sub_142262b70(v1, this->f0x28_32);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    return sub_1419699b0(((struct class_1461ade80 *)(this)), 0);
}
