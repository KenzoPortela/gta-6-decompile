#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141fc8510.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_1403dbda0.h"
#include "americas/src/sub_story/game/network/network_1403dbdb0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"

void sub_141fc8510(struct s_141fc8510_0 *a1)
{
    struct s_141fc8510_32 *v1;
    void *v2, *v3;
    uint128_t v4;
    uint64_t v5;
    uint64_t local_70;
    uint8_t local_68[32];
    uint8_t local_40[32];

    v1 = (struct s_141fc8510_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = (void *)sub_144d9fa40(v1->f0x9c_32);
        if (v2 != NULL && a1->f0xab8_64 == 0) {
            v3 = (void *)a1 + 2736;
            local_70 = (uint64_t)sub_1403c1960;
            sub_144dd57c0(local_40, a1, 0, &local_70, 8);
            *(ptr_u *)&local_40[24] = (void *)sub_1403b4dc0;
            v4 = *(uint128_u *)local_40;
            v5 = *(uint64_u *)&local_40[16];
            *(uint64_u *)&local_68[24] = *(uint64_u *)&local_40[24];
            *(uint64_u *)&local_68[16] = v5;
            *(uint128_u *)local_68 = v4;
            sub_1403dbda0(v3, local_68);
            sub_1403dbdb0(v2, v3, 3, 0);
        }
    }
    return;
}
