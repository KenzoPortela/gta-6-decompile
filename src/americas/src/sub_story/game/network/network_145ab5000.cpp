#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ab5000.h"
#include "americas/src/sub_story/game/audio/audio_141d262c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466af5f0 *sub_145ab5000(void)
{
    struct class_1466af5f0 *v1;

    v1 = (struct class_1466af5f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1466af5f0 *)(v1))->ctor();
    }
    return v1;
}
