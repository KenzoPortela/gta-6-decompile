#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf7630.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"

int32_t class_1462e6510::class_14633e180__vf83_off1()
{
    struct s_1400b9230_0 *v1;
    uint32_t v2;

    v1 = (struct s_1400b9230_0 *)sub_144dd11e0(this->f0x9c_32);
    if (v1 == NULL) {
        v2 = 2;
    } else {
        sub_1400b9230(v1);
        v2 = 1;
    }
    return v2;
}
