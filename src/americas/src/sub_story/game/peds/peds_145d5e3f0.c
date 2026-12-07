#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d5e3f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/peds/peds_141cba5c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145d5e3f0(struct s_141cba5c0_0 *a1, struct s_145d5e3f0_1 *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    void *v5;

    sub_141cba5c0(a1, a2, a3);
    if (a2->f0x10_8 != 1) {
        return;
    }
    v1 = a2->f0xc_32;
    v2 = (uint64_t)(v1 >> 4) * 272 + a2->f0x0_64;
    v3 = (v1 & 0xf) << 4;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = v3 + v2;
    v5 = (void *)(v4 + 16);
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)v5 = 0;
    }
    *(uint32_u *)v5 = *(uint32_u *)a3;
    *(ptr_u *)(v4 + 24) = "ped_standard_blendshape_cutout";
    return;
}
