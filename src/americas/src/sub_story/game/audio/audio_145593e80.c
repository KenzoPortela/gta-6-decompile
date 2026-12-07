#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145593e80.h"
#include "americas/src/sub_story/game/system/system_1404a5780.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"

void sub_145593e80(struct s_145593e80_0 *a1)
{
    struct s_1404a5790_0 *v1;

    if ((*(uint8_t *)(a1->f0x1e0_64 + 144) & 2) == 0) {
        a1->f0x248_8 = 0;
    }
    v1 = (struct s_1404a5790_0 *)a1->f0x1e8_64;
    if (v1 != NULL) {
        sub_1404a5780(v1);
        sub_1404c30c0(v1, 280);
    }
    a1->f0x1e8_64 = 0;
    return;
}
