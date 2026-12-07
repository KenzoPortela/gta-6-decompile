#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14237b250.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/script/script_141969970.h"
#include "americas/src/sub_story/game/network/network_142261740.h"
#include "americas/src/sub_story/game/audio/audio_1422d3380.h"
#include "americas/src/sub_story/game/task/ai_14237b1f0.h"

uint64_t class_1461c9f90::vf4()
{
    struct s_142262730_0 *v1;
    uint64_t v2, v3;

    v1 = (struct s_142262730_0 *)sub_1422d3380();
    if ((uint8_t)sub_142262730(v1, this->f0x28_32) != 0) {
        v2 = 2;
    } else {
        v3 = sub_142262800(v1, this->f0x28_32);
        if ((uint8_t)v3 == 0) {
            return v3;
        }
        v2 = 3;
    }
    return sub_1419699b0(((struct class_1461ade80 *)(this)), v2);
}
