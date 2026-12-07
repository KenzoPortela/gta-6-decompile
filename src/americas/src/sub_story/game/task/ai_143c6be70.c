#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c6be70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"

int32_t sub_143c6be70(struct s_143c6be70_0 *a1)
{
    struct s_143c6be70_32 *v1;

    if ((a1->f0xd0_32 & 0x1fc0000) == 0x80000) {
        v1 = (struct s_143c6be70_32 *)a1->f0x20_64;
        if (((v1 == NULL) | (a1->f0x68_32 == 0)) == 0 && (v1->f0xd0_32 & 0x7ff) == 434) {
            return sub_1405b7b00(v1);
        }
    }
    return 0;
}
