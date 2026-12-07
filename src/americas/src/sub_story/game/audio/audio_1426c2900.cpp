#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426c2900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/text/text_141be01a0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"

int32_t class_146276940::vf97(struct s_1400016d0_33 *a2)
{
    struct s_1426c2900_32 *v1;

    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    v1 = (struct s_1426c2900_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 != NULL) {
        if ((uint8_t)sub_144e52860(v1->f0x9c_32) != 0) {
            sub_1414029f0(a2, 73, v1);
        }
    }
    return 7;
}
