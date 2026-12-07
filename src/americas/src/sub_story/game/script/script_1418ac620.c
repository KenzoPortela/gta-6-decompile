#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1418ac620.h"
#include "americas/src/sub_story/game/audio/audio_140057660.h"
#include "americas/src/sub_story/game/audio/audio_140073960.h"
#include "americas/src/sub_story/game/script/script_1418ac660.h"

void sub_1418ac620(struct s_1418ac620_0 *a1)
{
    struct s_1418ac620_32 *v1;

    if (a1->f0x58_8 == 0) {
        v1 = (struct s_1418ac620_32 *)sub_1418ac660(a1->f0x4_32);
        if (v1 != NULL) {
            a1->f0x5c_32 = v1->f0xa8_32;
            a1->f0x59_8 = v1->f0x8c_8;
            a1->f0x58_8 = 1;
        }
    }
    return;
}
