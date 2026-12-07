#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142553cd0.h"
#include "americas/src/sub_story/game/audio/audio_140500080.h"
#include "americas/src/sub_story/game/scene/scene_142524630.h"
#include "americas/src/sub_story/game/camera/camera_142533f50.h"

void sub_142553cd0(struct s_142535dc0_0 *a1, void *a2)
{
    uint8_t local_58[64];

    sub_142535dc0(a1, local_58);
    *(uint128_t *)a2 = *(uint128_t *)&local_58[48];
    return;
}
