#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144c08460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400580f0.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"

int32_t sub_144c08460(struct s_144c08460_0 *a1)
{
    uint64_t rbx;
    uint32_t v1;
    struct s_144c08460_32 *v2;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (a1 != NULL) {
        v2 = (struct s_144c08460_32 *)sub_145009180(a1->f0x9c_32);
        if (v2 != NULL) {
            v1 = (rbx & 0xffffffffffffff00) | ((v2->f0x4a_8 & 2) >> 1);
        }
    }
    return v1;
}
