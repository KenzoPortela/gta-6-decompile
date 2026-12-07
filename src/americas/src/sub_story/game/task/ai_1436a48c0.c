#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a48c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/script/script_140c23180.h"
#include "americas/src/sub_story/game/peds/peds_142da0d20.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"

uint64_t class_1464d0130__vf63(uint64_t a1, struct s_1436a48c0_1 *a2)
{
    struct s_142da0d20_2 *v1;
    uint64_t v2;

    v1 = (struct s_142da0d20_2 *)sub_140c24aa0(a2);
    v2 = sub_14504fd60(a2->f0x9c_32);
    if (((v2 == 0) | (v1 == NULL)) != 0) {
        return v2;
    }
    return sub_142da0d20(v2, a2, v1, 0);
}
