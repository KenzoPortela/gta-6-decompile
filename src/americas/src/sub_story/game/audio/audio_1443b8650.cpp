#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443b8650.h"
#include "americas/src/sub_story/game/physics/physics_140066ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c7a9e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465f5ad0 *sub_1443b8650(struct class_1465f5ad0 *a1, uint32_t a2)
{
    ((struct class_1465f5ad0 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 144);
    }
    return a1;
}
