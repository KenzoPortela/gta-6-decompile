#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443f18e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a28f20.h"
#include "americas/src/sub_story/game/audio/audio_141d0a680.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465fe220 *sub_1443f18e0(void)
{
    struct class_1465fe220 *v1;

    v1 = (struct class_1465fe220 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_1465fe220 *)(v1))->ctor();
    }
    return v1;
}
