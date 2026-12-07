#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144604e50.h"
#include "americas/src/sub_story/game/audio/audio_142102b30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459b7360.h"

struct class_146645560 *sub_144604e50(void)
{
    struct class_146645560 *v1;

    v1 = (struct class_146645560 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146645560 *)(v1))->ctor();
    }
    return v1;
}
