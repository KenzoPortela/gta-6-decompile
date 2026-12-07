#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1450b5940.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/task/ai_1450b59a0.h"

void sub_1450b5940(void *a1, void *a2, int32_t a3)
{
    sub_1450b5950(a1 + 1632, a2, (uint32_t)a3); return;
}

void sub_1450b5950(struct s_1450b5950_0 *a1, void *a2, int32_t a3)
{
    uint64_t v1;

    a1->f0x0_64 = 128;
    if (a2 != NULL) {
        if (a3 >= 1) {
            v1 = 0;
            do {
                sub_1450b59a0(a1, *(uint64_u *)(a2 + (v1 << 3)));
                v1 = v1 + 1;
            } while ((uint32_t)a3 != v1);
        }
    }
    return;
}
