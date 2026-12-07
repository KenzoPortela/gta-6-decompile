#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14373b3b0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140935ca0.h"
#include "americas/src/sub_story/game/task/ai_144f01370.h"

int32_t sub_14373b3b0(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_14373b3b0_32 *v1;
    uint32_t v2;

    v1 = (struct s_14373b3b0_32 *)sub_144f01370(a2, 0, 1);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x12c8_32 != 0 || v1->f0x12cc_32 != 0 || v1->f0x12d0_32 != 0) {
        v2 = 1;
    } else {
        v2 = v1->f0x12d4_32 != 0;
    }
    return v2;
}
