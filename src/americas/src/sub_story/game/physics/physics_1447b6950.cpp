#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447b6950.h"
#include "americas/src/sub_story/game/audio/audio_140094f60.h"
#include "americas/src/sub_story/game/physics/physics_14052bfa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14667b290 *sub_1447b6950(void)
{
    struct class_14667b290 *v1;

    v1 = (struct class_14667b290 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 16);
    if (v1 != NULL) {
        ((struct class_14667b290 *)(v1))->ctor();
    }
    return v1;
}
