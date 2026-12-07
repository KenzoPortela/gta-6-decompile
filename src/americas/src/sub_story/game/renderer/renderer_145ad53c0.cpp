#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad53c0.h"
#include "americas/src/sub_story/game/audio/audio_141d2e560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14653cb30 *sub_145ad53c0(void)
{
    struct class_14653cb30 *v1;

    v1 = (struct class_14653cb30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14653cb30 *)(v1))->ctor();
    }
    return v1;
}
