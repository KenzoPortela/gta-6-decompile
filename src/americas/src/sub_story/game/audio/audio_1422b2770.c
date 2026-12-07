#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422b2770.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/audio/audio_1422b2810.h"
#include "americas/src/sub_story/game/audio/audio_1422b2820.h"
#include "americas/src/sub_story/game/audio/audio_1422b2830.h"

struct s_141c86590_16 *sub_1422b2770(void *a1, uint64_t a2, struct s_1422b2770_2 *a3, void *a4)
{
    uint64_t v1;
    struct s_141c86590_16 *v2;
    uint8_t local_50[16];
    uint8_t local_40[32];

    v1 = a3->f0x40_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
        a2 = (uint32_t)a2;
    }
    a3->f0x30_64 = (uint64_t)sub_1422b2810;
    a3->f0x38_64 = (uint64_t)sub_1422b2820;
    a3->f0x40_64 = (uint64_t)sub_140004380;
    *(ptr_u *)local_50 = a3;
    *(ptr_u *)&local_50[8] = a4;
    *(ptr_u *)local_40 = local_50;
    *(ptr_u *)&local_40[8] = (void *)sub_1422b2830;
    *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    v2 = (struct s_141c86590_16 *)sub_141c86590(local_40, a2, 0);
    a3->f0xa8_64 = (uint64_t)a1;
    a3->f0xb0_64 = (uint64_t)v2;
    return v2;
}
