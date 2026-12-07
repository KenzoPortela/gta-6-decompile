#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145359d80.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"

void sub_145359d80(struct s_145359d80_0 *a1, uint32_t a2)
{
    uint32_t v1;

    while (a1 != NULL) {
        v1 = atomic_or32((uint64_t)&a1->f0x148_32, a2);
        a1 = (struct s_145359d80_0 *)a1->f0x70_64;
    }
    return;
}
