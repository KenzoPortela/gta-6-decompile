#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf660.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/animation/animation_1418d4750.h"

void sub_1451cf660(struct s_1451cf660_0 *a1, uint32_t a2, uint8_t a3)
{
    uint128_t xmm1;
    struct s_1451cf660_32 *v1;
    uint32_t local_1c;

    local_1c = xmm1;
    v1 = (struct s_1451cf660_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    if (a3 != 0) {
        sub_1418d4970(v1, a2);
        v1 = (struct s_1451cf660_32 *)a1->f0x0_64;
    }
    if (v1->f0x124_32 != 0 && v1->f0x134_32 != 0) {
        if ((v1->f0x10_64 | v1->f0x0_64) != 0) {
            sub_1418d4d30(v1, &local_1c, a1->f0x8_32);
        }
    }
    return;
}
