#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450a9ce0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/animation/animation_1418d4750.h"

void sub_1450a9ce0(struct s_1450a9ce0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint128_t xmm1;
    struct s_1450a9ce0_32 *v1, *v3;
    void *v2;
    uint32_t local_2c;

    local_2c = xmm1;
    v1 = (struct s_1450a9ce0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)a1 + 8;
    sub_1418d4970(v1, a2);
    v3 = (struct s_1450a9ce0_32 *)a1->f0x0_64;
    if (v3->f0x124_32 != 0 && v3->f0x134_32 != 0) {
        if ((v3->f0x10_64 | v3->f0x0_64) != 0) {
            sub_1418d4850(v3, &local_2c, *(uint32_u *)v2, a3);
        }
    }
    return;
}
