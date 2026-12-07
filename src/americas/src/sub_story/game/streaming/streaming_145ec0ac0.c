#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145ec0ac0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_141cf6e50.h"

void sub_145ec0ac0(struct s_141cf7260_0 *a1, struct s_145ec0ac0_1 *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v3;

    sub_141cf7260(a1, a2, a3);
    if (a2->f0x10_8 == 1) {
        v1 = a2->f0xc_32;
        v2 = v1 & 0xf;
        v3 = (uint64_t)(v1 >> 4) * 464 + a2->f0x0_64 + (v2 * 9 + v2 * 18 + v2);
        *(uint32_u *)(v3 + 16) = *(uint32_u *)a3;
        *(uint32_u *)(v3 + 36) = 0;
    }
    return;
}
