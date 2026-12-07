#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144a9d340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"

void sub_144a9d340(struct s_144a9d340_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1, v2;
    struct s_144a9d340_32 *v3;
    struct s_14006c4f0_0 *v4;
    uint8_t local_88[16];
    uint8_t local_78[104];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_88 = v1;
    *(uint64_u *)&local_88[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144a9d340_32 *)sub_140d35050(local_88);
        if (v3 != NULL) {
            v4 = (struct s_14006c4f0_0 *)sub_144e9dbe0(v3->f0x9c_32);
            if (v4 != NULL) {
                *(uint128_u *)&local_78[80] = 0;
                *(uint64_u *)&local_78[96] = 0;
                sub_14006be10(v4, a2 != 0 ? (uint64_t)&g_146700b84 : (uint64_t)&g_1466cea30, 4, a3, 0, 0, local_78);
            }
        }
    }
    return;
}
