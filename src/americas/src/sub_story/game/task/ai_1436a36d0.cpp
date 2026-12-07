#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a36d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/camera/camera_140494be0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1436991e0.h"

int32_t class_1464d43d0::vf74()
{
    struct s_1436a36d0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1436a36d0_32 *)sub_140d4def0(this->f0x58_32);
    if (v1 == NULL || (uint8_t)(v1->f0xfa_8 - 12) > 2) {
        v2 = 33;
    } else {
        v2 = (uint8_t)sub_140494be0(((struct s_140494be0_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xc876ab7) != 0 ? (uint32_t)295 : 1;
    }
    return v2;
}
