#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145469660.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e1b0.h"

void sub_145469660(struct s_145469660_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    uint32_t local_10;
    uint32_t local_c;

    if (a3 == 0) {
        *(uint32_u *)a2 = 0xfffffffe;
        return;
    }
    if (a1->f0xd7_8 == 0) {
        *(uint32_u *)a2 = 0xfffffffe;
        return;
    }
    if ((uint8_t)sub_144e7e1b0(a1, a3, &local_c, &local_10, 0xffffffff, 0) == 0) {
        v1 = 0xffffffff;
    } else {
        v1 = (local_10 & 0xffffff) | (local_c << 24);
    }
    *(uint32_u *)a2 = v1;
    return;
}
