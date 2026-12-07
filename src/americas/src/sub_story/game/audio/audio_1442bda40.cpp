#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442bda40.h"
#include "americas/src/sub_story/game/peds/peds_141712f70.h"
#include "americas/src/sub_story/game/audio/audio_141712f80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465ce8b8 *sub_1442bda40(void)
{
    struct class_1465ce8b8 *v1;

    v1 = (struct class_1465ce8b8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(152, 8);
    if (v1 != NULL) {
        ((struct class_1465ce8b8 *)(v1))->ctor();
    }
    return v1;
}
