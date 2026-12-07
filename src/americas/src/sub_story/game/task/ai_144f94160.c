#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144f94160.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

void *sub_144f94160(uint32_t a1)
{
    struct s_144f94160_32 *v1;
    void *v2;

    v1 = (struct s_144f94160_32 *)sub_144e59150(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x88_64;
    }
    return v2;
}
