#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1433da0d0.h"
#include "americas/src/sub_story/game/peds/peds_1407ba670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_14597f9d0.h"

struct class_1463fef50 *sub_1433da0d0(void)
{
    struct class_1463fef50 *v1;

    v1 = (struct class_1463fef50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1463fef50 *)(v1))->ctor_2();
    }
    return v1;
}
