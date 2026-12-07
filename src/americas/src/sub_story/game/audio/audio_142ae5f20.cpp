#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142ae5f20.h"
#include "americas/src/sub_story/game/audio/audio_141cbb900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146323c50 *sub_142ae5f20(void)
{
    struct class_146323c50 *v1;

    v1 = (struct class_146323c50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146323c50 *)(v1))->ctor();
    }
    return v1;
}
