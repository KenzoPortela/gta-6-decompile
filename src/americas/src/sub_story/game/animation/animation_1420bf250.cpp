#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420bf250.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2c90.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

void class_1465cf020::vf15()
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))) + 156);
    v2 = ((uint64_t)(sub_1451cada0(v1)));
    if (v2 == 0) {
        return;
    }
    sub_140fc2cd0(((struct s_140fc2ce0_0 *)(v2 + 5968)), 1); return;
}
