#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438a08b0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"

void sub_1438a08b0(struct s_1438a08b0_0 *a1, void *a2)
{
    uint64_t v1, v2, v3;

    if (a1->f0x4_32 != 0) {
        v1 = 0;
        v2 = 48;
        do {
            v1 = v1 + 1;
            v3 = a1->f0x8_64 + v2;
            *(uint128_t *)v3 = v_fadd32x4(*(uint128_t *)v3, *(uint128_u *)a2);
            v2 = v2 + 80;
        } while (v1 < a1->f0x4_32);
    }
    return;
}
