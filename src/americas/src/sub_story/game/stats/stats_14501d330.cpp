#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14501d330.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_144edc220.h"
#include "americas/src/sub_story/game/streaming/streaming_14501d380.h"
#include "americas/src/sub_story/game/renderer/renderer_14501d420.h"
#include "americas/src/sub_story/game/network/network_145269d30.h"

void class_1462e6510::class_14633e180__vf64_off1(uint8_t a2)
{
    this->vf64(a2);
    if ((a2 & 2) != 0) {
        if ((uint8_t)sub_14501d380(this->f0x9c_32) != 0) {
            if ((uint8_t)class_14633e180__vf73_off1(this) == 0) {
                sub_145269d30(this); return;
            }
        }
    }
    return;
}
