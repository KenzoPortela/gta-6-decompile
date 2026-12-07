#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144efb3a0.h"
#include "americas/src/sub_story/game/audio/audio_140084520.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

uint64_t sub_144efb3a0(uint32_t a1, uint32_t a2)
{
    struct s_144efb3a0_32 *v1;

    v1 = (struct s_144efb3a0_32 *)sub_1450bd950(a1);
    if (v1 != NULL) {
        return sub_140084710(v1->f0x2249_8, a2);
    }
    return 0;
}
