#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443503e0.h"
#include "americas/src/sub_story/game/network/network_144350420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465e79e0 *sub_1443503e0(void)
{
    struct class_1465e79e0 *v1;

    v1 = (struct class_1465e79e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        ((struct class_1465e79e0 *)(v1))->ctor();
    }
    return v1;
}
