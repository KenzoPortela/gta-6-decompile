#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145593400.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"

void sub_145593400(void *a1, uint16_t a2, struct s_14014fd80_0 *a3, uint16_t a4)
{
    void *v1, *v2;
    uint64_t v3;

    v1 = a1 + (uint64_t)(a4 - (uint32_t)a2) * 24;
    v2 = v1 + 12;
    if (*(uint32_u *)v2 != 0) {
        v3 = 0;
        do {
            sub_14014fd80(a3, *(uint16_u *)(*(uint64_u *)(v1 + 16) + (v3 << 1)));
            v3 = v3 + 1;
        } while (v3 < *(uint32_u *)v2);
    }
    return;
}
