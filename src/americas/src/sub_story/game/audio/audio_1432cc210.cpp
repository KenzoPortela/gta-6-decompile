#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1432cc210.h"
#include "americas/src/sub_story/game/network/network_141872810.h"
#include "americas/src/sub_story/game/audio/audio_141d0d380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463e3ce0 *sub_1432cc210(void)
{
    struct class_1463e3ce0 *v1;

    v1 = (struct class_1463e3ce0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_1463e3ce0 *)(v1))->ctor();
    }
    return v1;
}
