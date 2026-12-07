#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144546360.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/scene/scene_140263850.h"
#include "americas/src/sub_story/game/streaming/streaming_142411050.h"
#include "americas/src/sub_story/game/audio/audio_14241d010.h"

uint64_t class_14662c390::vf15(int32_t a2)
{
    struct s_14241d010_0 *v1;
    uint64_t v2;
    uint8_t local_4[4];

    v1 = ((struct s_14005d3e0_34 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = sub_142411050(v1, (uint32_t)a2, local_4);
    }
    return v2;
}
