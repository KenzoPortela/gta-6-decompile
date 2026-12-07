#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144619b30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1ae50.h"

struct class_146640530 *sub_144619b30(void)
{
    struct class_146640530 *v1;

    v1 = (struct class_146640530 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(848, 16);
    if (v1 != NULL) {
        ((struct class_146640530 *)(v1))->ctor();
    }
    return v1;
}
