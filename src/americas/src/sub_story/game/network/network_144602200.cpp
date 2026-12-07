#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144602200.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ec5f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1458dc1e0.h"

struct class_1466469a0 *sub_144602200(void)
{
    struct class_1466469a0 *v1;

    v1 = (struct class_1466469a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 16);
    if (v1 != NULL) {
        ((struct class_1466469a0 *)(v1))->ctor();
    }
    return v1;
}
