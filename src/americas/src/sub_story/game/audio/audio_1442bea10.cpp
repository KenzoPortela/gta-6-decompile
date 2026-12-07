#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442bea10.h"
#include "americas/src/sub_story/game/physics/physics_1418838c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465ce7b8 *sub_1442bea10(void)
{
    struct class_1465ce7b8 *v1;

    v1 = (struct class_1465ce7b8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1465ce7b8 *)(v1))->ctor();
    }
    return v1;
}
