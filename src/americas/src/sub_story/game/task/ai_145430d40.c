#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145430d40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"

struct s_145430d40_0 *sub_145430d40(struct s_145430d40_0 *a1, struct s_14096b6e0_1 *a2, void *a3, uint8_t a4)
{
    uint128_t local_28;
    uint128_t local_18;

    *(uint128_t *)a1 = 0;
    a1->f0x10_32 = (a1->f0x10_32 & 0xffffff80) | 5;
    a1->f0x14_8 = a1->f0x14_8 & 0xfe;
    *(uint128_u *)((void *)a1 + 24) = 0;
    a1->f0x28_32 = 0x1ffff;
    a1->f0x2c_64 = 0;
    a1->f0x34_32 = 0;
    if (a4 == 0) {
        local_28 = *(uint128_t *)a3;
        sub_140c86180(a1, a2, &local_28, 0);
    } else {
        local_18 = *(uint128_t *)a3;
        sub_14096b6e0(a1, a2, &local_18, 0);
    }
    return a1;
}
