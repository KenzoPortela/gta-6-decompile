#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458209f0.h"
#include "americas/src/sub_story/game/audio/audio_142cbb1b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145820a20.h"

struct class_146351d90 *sub_1458209f0(void)
{
    struct class_146351d90 *v1;

    v1 = (struct class_146351d90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146351d90 *)(v1))->ctor();
    }
    return v1;
}
