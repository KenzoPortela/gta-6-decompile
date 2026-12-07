#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143b253e0.h"
#include "americas/src/sub_story/game/system/system_140324ec0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/task/ai_145256ba0.h"

void sub_143b253e0(struct s_143b253e0_0 *a1, void *a2)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t local_14;

    v1 = a1->f0x14_8;
    if (v1 == 2) {
        v2 = a1->f0x0_64;
    } else if (v1 != 1) {
        v2 = 0;
    } else {
        sub_1452578d0((void *)a1 + 16, &local_14);
        v2 = *(uint64_u *)(sub_144e929d0(local_14) + 96);
    }
    *(uint64_u *)a2 = v2;
    return;
}
