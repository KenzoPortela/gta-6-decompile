#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140450c70.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/network/network_1400919e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015d1b0.h"
#include "americas/src/sub_story/game/peds/peds_1411ccdd0.h"
#include "americas/src/sub_story/game/network/network_1415107e0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"

int32_t sub_140450c70(struct s_140450c70_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_140450c70_32 *v2;
    struct s_140450c70_33 *v3;
    struct s_1415107e0_0 *v4;
    struct s_1415107e0_1 *v5;

    v1 = a1->f0x2b4_32;
    if ((~v1 & 0x3fffff) == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1499aadd8;
    if (v2->f0xc_32 - v2->f0x10_32 < 5) {
        return 0;
    }
    v3 = *(ptr_u *)&g_1499ab7a8;
    if (v3->f0xc_32 - v3->f0x10_32 <= 4) {
        return 0;
    }
    if ((a1->f0x13_8 & 4) != 0) {
        return (rsi & 0xffffffffffffff00) | 1;
    }
    v4 = (struct s_1415107e0_0 *)sub_144e929d0(a1->f0x2b0_32);
    v5 = (struct s_1415107e0_1 *)sub_144e929d0(v1);
    if (((v5 == NULL) | (v4 == NULL)) == 0) {
        if ((uint8_t)sub_1415107e0(v4, v5, (void *)a1 + 1616, 0) == 0) {
            return 0;
        }
        a1 = NULL;
    }
    return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
}
