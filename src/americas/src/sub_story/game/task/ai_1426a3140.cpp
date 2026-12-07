#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1426a3140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"

int32_t class_146214eb0::class_1462adee0__vf97_off1(struct s_1400016d0_33 *a2)
{
    struct s_1426a3140_32 *v1;

    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    v1 = (struct s_1426a3140_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 != NULL) {
        if ((uint8_t)sub_144e52860(v1->f0x9c_32) != 0) {
            sub_1414029f0(a2, 30, v1);
            sub_142d486a0(a2, v1);
        }
    }
    return 7;
}
