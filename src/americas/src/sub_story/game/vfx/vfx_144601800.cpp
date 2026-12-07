#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144601800.h"
#include "americas/src/sub_story/game/physics/physics_141dc8dc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145a3bd30.h"

struct class_146646ee0 *sub_144601800(void)
{
    struct class_146646ee0 *v1;

    v1 = (struct class_146646ee0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146646ee0 *)(v1))->ctor();
    }
    return v1;
}
