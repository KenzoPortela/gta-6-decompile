#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ddc450.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"

void *sub_142ddc450(struct s_142ddc450_0 *a1, void *a2)
{
    struct s_142ddc450_32 *v1;
    uint32_t v2;

    v1 = (struct s_142ddc450_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x24_32;
    }
    *(uint32_u *)a2 = v2;
    return a2;
}
