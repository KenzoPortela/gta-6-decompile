#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14238b5f0.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f1c50.h"

struct class_1461c2910 *sub_14238b5f0(void)
{
    struct class_1461c2910 *v1;

    v1 = (struct class_1461c2910 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        ((struct class_1461c2910 *)(v1))->ctor();
    }
    return v1;
}
