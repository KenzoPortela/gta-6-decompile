#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1440edec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

uint64_t sub_1440edec0(void)
{
    struct s_1440edec0_32 *v1;
    uint8_t v2;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v1 = (struct s_1440edec0_32 *)sub_144da6540(v1->f0x9c_32);
        if (v1 != NULL) {
            v1 = *(ptr_u *)((void *)v1 + 4200);
            if (v1 != NULL) {
                v2 = atomic_add8((uint64_t)v1 + 1741, 255);
            }
        }
    }
    return (uint64_t)v1;
}
