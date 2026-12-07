#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1446021c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1f270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1458dc1a0.h"

struct class_1466469c0 *sub_1446021c0(void)
{
    struct class_1466469c0 *v1;

    v1 = (struct class_1466469c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 16);
    if (v1 != NULL) {
        ((struct class_1466469c0 *)(v1))->ctor();
    }
    return v1;
}
