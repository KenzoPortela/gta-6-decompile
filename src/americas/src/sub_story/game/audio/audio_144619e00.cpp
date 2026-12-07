#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144619e00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145afa830.h"

struct class_146640410 *sub_144619e00(void)
{
    struct class_146640410 *v1;

    v1 = (struct class_146640410 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(464, 16);
    if (v1 != NULL) {
        ((struct class_146640410 *)(v1))->ctor();
    }
    return v1;
}
