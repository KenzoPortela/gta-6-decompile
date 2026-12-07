#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d731e0.h"
#include "americas/src/sub_story/game/audio/audio_142041870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1436cb8d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464ec400 *sub_145d731e0(void)
{
    struct class_1464ec400 *v1;

    v1 = (struct class_1464ec400 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1464ec400;
    }
    return v1;
}
