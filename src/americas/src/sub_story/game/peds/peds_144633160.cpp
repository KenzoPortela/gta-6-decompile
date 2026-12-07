#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144633160.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/audio/audio_141902f40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146661560 *sub_144633160(void)
{
    struct class_146661560 *v1;

    v1 = (struct class_146661560 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146661560 *)(v1))->ctor();
    }
    return v1;
}
