#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1440ede80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

void sub_1440ede80(void)
{
    struct s_1440ede80_32 *v1;
    struct s_1440ede80_33 *v2;
    struct s_1440ede80_34 *v3;
    uint8_t v4;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = (struct s_1440ede80_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1440ede80_34 *)v2->f0x1068_64;
            if (v3 != NULL) {
                v4 = atomic_add8((uint64_t)&v3->f0x6cd_8, 1);
            }
        }
    }
    return;
}
