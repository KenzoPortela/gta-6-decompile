#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a45370.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/task/ai_140fde8c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14630f3c0 *sub_142a45370(void)
{
    struct class_14630f3c0 *v1;

    v1 = (struct class_14630f3c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(360, 8);
    if (v1 != NULL) {
        ((struct class_14630f3c0 *)(v1))->ctor();
    }
    return v1;
}
