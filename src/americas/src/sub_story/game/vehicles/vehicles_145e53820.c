#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e53820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403797b0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"

void sub_145e53820(struct s_145e53820_0 *a1)
{
    uint32_t v1, v2, v3, v4;
    uint64_t v5;
    struct s_145e53820_32 *v6;
    struct s_1403797b0_0 *v7;
    uint8_t local_10[16];

    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    v3 = a1->f0x8_32;
    v4 = a1->f0xc_32;
    if ((v1 | v2 | v3) != 0 || v4 != 0) {
        v5 = ((uint64_t)v2 << 32) | v1;
        *(uint64_u *)local_10 = v5;
        *(uint32_u *)&local_10[8] = v3;
        *(uint32_u *)&local_10[12] = v4;
        if (v5 != 0) {
            v6 = (struct s_145e53820_32 *)sub_140d35050(local_10);
            if (v6 != NULL) {
                v7 = (struct s_1403797b0_0 *)sub_144fe39f0(v6->f0x9c_32);
                if (v7 != NULL) {
                    sub_1403797b0(v7); return;
                }
            }
        }
    }
    return;
}
