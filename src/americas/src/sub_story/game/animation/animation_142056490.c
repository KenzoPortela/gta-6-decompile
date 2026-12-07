#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142056490.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"

void *sub_142056490(uint32_t a1)
{
    struct s_142056490_32 *v1;

    if ((~a1 & 0x3fffff) != 0) {
        v1 = (struct s_142056490_32 *)sub_144e929d0(a1);
        if (v1 != NULL) {
            return (v1->f0x99_8 & 7) == 6 ? (void *)v1 : NULL;
        }
    }
    return NULL;
}
