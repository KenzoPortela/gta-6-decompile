#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14598e0f0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"

int8_t sub_14598e0f0(struct s_140d6b8e0_0 *a1)
{
    struct s_14598e0f0_32 *v1;
    uint8_t v2;

    v1 = (struct s_14598e0f0_32 *)sub_140d6b8e0(a1);
    if (v1 != NULL && (v1->f0xc_8 & 1) == 0) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    return v2;
}
