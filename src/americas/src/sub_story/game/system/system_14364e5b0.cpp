#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14364e5b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1459c2bd0.h"

struct class_14647c510 *sub_14364e5b0(void)
{
    struct class_14647c510 *v1;

    v1 = (struct class_14647c510 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14647c510 *)(v1))->ctor();
    }
    return v1;
}
