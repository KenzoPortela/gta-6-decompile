#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14461a0a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1aea0.h"

struct class_146640178 *sub_14461a0a0(void)
{
    struct class_146640178 *v1;

    v1 = (struct class_146640178 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(832, 16);
    if (v1 != NULL) {
        ((struct class_146640178 *)(v1))->ctor();
    }
    return v1;
}
