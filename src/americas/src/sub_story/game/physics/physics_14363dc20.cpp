#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14363dc20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_14597fa60.h"

struct class_14647eac0 *sub_14363dc20(void)
{
    struct class_14647eac0 *v1;

    v1 = (struct class_14647eac0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14647eac0 *)(v1))->ctor();
    }
    return v1;
}
