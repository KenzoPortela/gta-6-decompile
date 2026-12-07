#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1436035c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1459d37c0.h"

struct class_1464787e0 *sub_1436035c0(void)
{
    struct class_1464787e0 *v1;

    v1 = (struct class_1464787e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1464787e0 *)(v1))->ctor();
    }
    return v1;
}
