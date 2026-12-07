#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void *sub_144e72cf0(uint32_t a1)
{
    struct s_144e72cf0_32 *v1;
    void *v2;

    v1 = (struct s_144e72cf0_32 *)sub_144dc3fe0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (void *)v1->f0x40_64;
    } else {
        v2 = NULL;
    }
    return v2;
}
