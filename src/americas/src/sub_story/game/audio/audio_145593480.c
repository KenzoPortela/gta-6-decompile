#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145593480.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/audio/audio_140073760.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

int32_t sub_145593480(void *a1)
{
    struct s_145593480_32 *v1;
    uint32_t v2;

    v1 = (struct s_145593480_32 *)sub_144e8f430(a1 + 16, *(uint32_u *)&g_1499f775c);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x34_32;
    } else {
        v2 = 0;
    }
    return v2;
}
