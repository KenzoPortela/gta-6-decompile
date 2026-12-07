#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1445fe500.h"
#include "americas/src/sub_story/game/audio/audio_141cbab60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ad64c0.h"

struct class_146648160 *sub_1445fe500(void)
{
    struct class_146648160 *v1;

    v1 = (struct class_146648160 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        ((struct class_146648160 *)(v1))->ctor();
    }
    return v1;
}
