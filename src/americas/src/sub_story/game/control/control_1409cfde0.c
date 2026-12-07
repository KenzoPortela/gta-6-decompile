#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1409cfde0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"

uint64_t sub_1409cfde0(void *a1, uint32_t a2)
{
    struct s_1409cfde0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1409cfde0_32 *)sub_144f01400(a2);
    if (v1 == NULL) {
        v2 = *(uint32_u *)(sub_144e59150(a2) + 312);
        *(uint32_u *)a1 = v2;
        return   v2;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_140019da0)(v1->f0x2f0_32, a1);
}
