#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443b49f0.h"
#include "americas/src/sub_story/game/audio/audio_1420ce2b0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"

void *sub_1443b49f0(struct s_1443b49f0_0 *a1)
{
    void *v1;

    v1 = (void *)sub_144dd79f0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return sub_1420ce2b0(v1 + 5616, a1->f0x8_32, (void *)a1 + 16);
}
