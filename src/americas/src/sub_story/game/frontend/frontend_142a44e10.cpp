#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a44e10.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/frontend/frontend_142a35080.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14630ffd0 *sub_142a44e10(void)
{
    struct class_14630ffd0 *v1;

    v1 = (struct class_14630ffd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14630ffd0 *)(v1))->ctor();
    }
    return v1;
}
