#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1427508d0.h"
#include "americas/src/sub_story/game/scene/scene_142e669e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"

uint64_t sub_1427508d0(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_144e98ba0(a1);
    if (v1 == NULL) {
        return   (uint64_t)v1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_142e760a0)(v1 + 48);
}
