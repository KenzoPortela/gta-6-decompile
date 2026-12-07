#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144619810.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459bae20.h"

struct class_146640560 *sub_144619810(void)
{
    struct class_146640560 *v1;

    v1 = (struct class_146640560 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(224, 16);
    if (v1 != NULL) {
        ((struct class_146640560 *)(v1))->ctor();
    }
    return v1;
}
