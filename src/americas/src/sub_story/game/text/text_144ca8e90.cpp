#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144ca8e90.h"
#include "americas/src/sub_story/game/audio/audio_1406ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1406ed810.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671ca00 *sub_144ca8e90(void)
{
    struct class_14671ca00 *v1;

    v1 = (struct class_14671ca00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14671ca00 *)(v1))->ctor();
    }
    return v1;
}
