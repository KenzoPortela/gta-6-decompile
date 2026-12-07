#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141fbd7c0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14630fe80 *sub_141fbd7c0(void)
{
    struct class_14630fe80 *v1;

    v1 = (struct class_14630fe80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14630fe80 *)(v1))->ctor();
    }
    return v1;
}
