#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142104aa0.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

int8_t class_14664a950__vf4(void)
{
    struct s_142104aa0_32 *v1;
    uint8_t v2;
    struct s_142104aa0_33 *v3;

    v1 = (struct s_142104aa0_32 *)sub_145073c10();
    if (v1->f0xbfc_16 == 4) {
        v2 = 1;
    } else {
        v3 = (struct s_142104aa0_33 *)sub_145073c10();
        v2 = v3->f0xbfc_16 == 1;
    }
    return v2;
}
