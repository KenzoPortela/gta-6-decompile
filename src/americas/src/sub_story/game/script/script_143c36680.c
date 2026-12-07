#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c36680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/stats/stats_140b4a300.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_143344c50.h"
#include "americas/src/sub_story/game/stats/stats_1458979e0.h"

void sub_143c36680(struct s_143c36680_0 *a1, uint8_t a2)
{
    struct s_143344c50_0 *v1;
    uint64_t v2, v3;
    struct s_143c36680_32 *v4;
    struct s_143c36680_33 *v5;
    uint8_t local_38[16];
    uint128_t local_28;

    local_28 = *(uint128_u *)a1;
    v1 = (struct s_143344c50_0 *)sub_1458979e0(&local_28);
    if (v1 != NULL) {
        sub_143344c50(v1, a2); return;
    }
    v2 = a1->f0x0_64;
    v3 = a1->f0x8_64;
    *(uint64_u *)local_38 = v2;
    *(uint64_u *)&local_38[8] = v3;
    if (v2 == 0) {
        return;
    }
    v4 = (struct s_143c36680_32 *)sub_14133bbd0(local_38);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_143c36680_33 *)sub_140adfb80(v4->f0x9c_32);
    if (v5 == NULL) {
        return;
    }
    if (a2 == 0) {
        if (v5->f0x170_32 == 2) {
            v5->f0x174_32 = 0;
        }
    } else {
        v5->f0x174_32 = 2;
    }
    return;
}
