#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ad5a50.h"
#include "americas/src/sub_story/game/audio/audio_141d2fb40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146392470 *sub_145ad5a50(void)
{
    struct class_146392470 *v1;

    v1 = (struct class_146392470 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_146392470 *)(v1))->ctor();
    }
    return v1;
}
