#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1426c4ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/task/ai_141672d50.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"

int32_t class_14628af80::vf86(struct s_1400016d0_33 *a2)
{
    struct s_144fe0120_1 *v1;

    v1 = (struct s_144fe0120_1 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 != NULL) {
        if ((uint8_t)sub_144fe0120(a2, v1, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
            return 91;
        }
    }
    return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
}
