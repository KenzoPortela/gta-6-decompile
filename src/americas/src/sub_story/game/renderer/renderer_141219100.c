#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141219100.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/control/control_141219170.h"
#include "americas/src/sub_story/game/audio/audio_145504c00.h"

void sub_141219100(struct s_141219100_0 *a1, uint16_t a2)
{
    uint8_t local_19[1];

    if (a2 == 8) {
        a1->f0xd4_32 = 0;
    } else if (a2 == 7) {
        a1->f0xd8_32 = 0;
    }
    sub_1412191d0(local_19, a1);
    *(uint64_u *)((void *)a1 + ((uint64_t)a2 << 3) + 64) = 0;
    sub_145504c00(a1);
    sub_141219170(a1, local_19);
    return;
}
