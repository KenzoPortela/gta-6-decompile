#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142ce2910.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145a3e140.h"

struct class_14634df80 *sub_142ce2910(void)
{
    struct class_14634df80 *v1;

    v1 = (struct class_14634df80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_14634df80 *)(v1))->ctor();
    }
    return v1;
}
