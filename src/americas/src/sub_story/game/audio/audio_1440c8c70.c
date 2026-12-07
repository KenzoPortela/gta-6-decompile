#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440c8c70.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/task/ai_140d198f0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

void sub_1440c8c70(struct s_1440c8c70_0 *a1, struct s_1440c8c70_1 *a2)
{
    void *v1;

    if (a1 != NULL) {
        v1 = (void *)a2 + 24;
        a1->f0x1d_64 = a2->f0xd_64;
        *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)a2;
        sub_1453c60b0((void *)a1 + 40, v1);
        a1->f0x40_64 = a2->f0x30_64;
    }
    return;
}
