#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142839330.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

int8_t sub_142839330(uint64_t a1, struct s_142839330_1 *a2)
{
    struct s_142839330_32 *v1;

    v1 = (struct s_142839330_32 *)sub_144f93d60(a2->f0x24_32, a2->f0x28_64, 2);
    if (v1 != NULL) {
        if (v1->f0xc_8 != 0) {
            return 1;
        }
    }
    return 0;
}
