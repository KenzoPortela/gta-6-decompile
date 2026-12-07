#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1409b3640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/script/script_140890700.h"
#include "americas/src/sub_story/game/audio/audio_1409b3700.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"

void sub_1409b3640(uint64_t a1)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3;
    struct s_1409b3640_32 *v5;
    uint8_t local_98[48];
    uint128_t local_68;
    uint8_t local_50[8];

    v1 = a1 & 0xfffffffffffffff0;
    v2 = (void *)(v1 + 156);
    sub_140890700(sub_144db6340(*(uint32_u *)v2), 128, 0);
    local_68 = *(uint128_t *)(v1 + 112);
    sub_1409b3700(&local_68);
    *(uint64_u *)local_50 = 6;
    sub_144eb44c0(*(uint8_t *)(v1 + 48), *(uint32_u *)v2, local_50);
    v3 = *(uint32_u *)&local_50[4];
    if (v3 == 0) {
        return;
    }
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(local_98 + (v4 << 3) + 80);
        if (v5->f0x30_8 == 2) {
            if ((uint8_t)sub_14511c4e0(v5->f0x9c_32) == 0) {
                sub_140651480(*(uint64_u *)&g_14ab56e30, v5, 0x30006, 0, 1, 5);
            }
        }
        v4 = v4 + 1;
        if (v3 == v4) break;
    }
    return;
}
