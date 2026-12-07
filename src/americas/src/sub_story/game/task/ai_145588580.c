#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145588580.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

int8_t sub_145588580(uint32_t a1)
{
    struct s_145588580_32 *v1;
    uint8_t v2;

    v1 = (struct s_145588580_32 *)sub_144e591d0(a1);
    if (v1 == NULL || (v1->f0x10_8 & 8) == 0) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    return v2;
}
