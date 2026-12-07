#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443b8680.h"
#include "americas/src/sub_story/game/physics/physics_140066ae0.h"
#include "americas/src/sub_story/game/peds/peds_14044bda0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c7a9e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465f5bf0 *class_1465f5bf0::deleting_dtor(uint32_t a2)
{
    ((struct class_1465f5ad0 *)((struct class_1465f5ad0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 152);
    }
    return this;
}
