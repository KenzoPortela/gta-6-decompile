#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144617560.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/audio/audio_1419a1760.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466412a0 *sub_144617560(struct class_1466412a0 *a1, uint32_t a2)
{
    ((struct class_1466412a0 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 96);
    }
    return a1;
}
