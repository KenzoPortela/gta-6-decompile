#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ad5a80.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/audio/audio_141d2fbe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14665b200 *sub_145ad5a80(void)
{
    struct class_14665b200 *v1;

    v1 = (struct class_14665b200 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14665b200 *)(v1))->ctor();
    }
    return v1;
}
