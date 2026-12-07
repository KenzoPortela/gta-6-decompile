#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144515f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"

void sub_144515f80(uint8_t a1)
{
    struct s_144515f80_32 *v1;
    uint32_t v2;

    v1 = (struct s_144515f80_32 *)sub_1404b0330(a1);
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        if ((uint8_t)sub_144e52850(v2) != 0) {
            sub_144da6540(v2);
        }
    }
    return;
}
