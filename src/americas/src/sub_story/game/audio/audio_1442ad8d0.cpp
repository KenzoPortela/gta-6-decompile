#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442ad8d0.h"
#include "americas/src/sub_story/game/animation/animation_1420bcc90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145a26270.h"

struct class_1465d11d0 *sub_1442ad8d0(void)
{
    struct class_1465d11d0 *v1;

    v1 = (struct class_1465d11d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1465d11d0 *)(v1))->ctor();
    }
    return v1;
}
