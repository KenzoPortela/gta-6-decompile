#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cfd80.h"
#include "americas/src/sub_story/game/audio/audio_1412d0070.h"
#include "americas/src/sub_story/game/task/ai_1419cfdb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14639bf30 *sub_1419cfd80(void)
{
    struct class_14639bf30 *v1;

    v1 = (struct class_14639bf30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14639bf30 *)(v1))->ctor();
    }
    return v1;
}
