#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a9fc50.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/audio/audio_140c92d40.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"

void sub_144a9fc50(void *a1, uint8_t a2)
{
    struct s_144a9fc50_32 *v1;
    struct s_14006c4f0_0 *v2;
    uint128_t local_80;
    uint8_t local_70[104];

    local_80 = *(uint128_u *)a1;
    v1 = (struct s_144a9fc50_32 *)sub_140d35050(&local_80);
    if (v1->f0xfa_8 <= 6) {
        v2 = (struct s_14006c4f0_0 *)sub_144e9dbe0(v1->f0x9c_32);
        if (v2 != NULL) {
            *(uint128_u *)&local_70[80] = 0;
            *(uint64_u *)&local_70[96] = 0;
            sub_14006be10(v2, &g_1466cea00, 4, a2, 0, 0, local_70);
        }
    }
    return;
}
