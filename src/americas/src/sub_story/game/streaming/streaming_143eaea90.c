#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143eaea90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/stats/stats_1404f3640.h"
#include "americas/src/sub_story/game/system/system_1438fed40.h"
#include "americas/src/sub_story/game/system/system_143909240.h"
#include "americas/src/sub_story/game/system/system_1439092f0.h"
#include "americas/src/sub_story/game/system/system_1439093b0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_143eaea90(uint32_t a1, uint128_t a2, uint128_t a3, void *a4, uint64_t a5)
{
    struct s_143eaea90_32 *v1;
    struct s_1439084a0_0 *v2;
    void *v3;
    uint128_t v4;
    uint8_t v5;
    struct s_143eaea90_33 *v6;
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = *(ptr_u *)&g_149dc5d20;
    v2 = (struct s_1439084a0_0 *)sub_143909240(v1->f0x0_64, v1->f0x8_16, a1);
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)a5;
    sub_1439092f0(v2);
    sub_1439093b0(v2, 0);
    v4 = *(uint128_u *)v3;
    if (v4 == 0) {
        v5 = 0;
    } else {
        *(uint64_u *)local_68 = v4;
        *(uint64_u *)&local_68[8] = (uint64_t)(v4 >> 64);
        if ((uint64_t)v4 == 0) {
            v5 = 0;
        } else {
            v6 = (struct s_143eaea90_33 *)sub_14526e340(local_68);
            if (v6 == NULL) {
                v5 = 0;
            } else {
                v5 = (uint8_t)sub_144da28f0(v6->f0x9c_32);
            }
        }
    }
    local_58 = v_fmul32x4(u128(0x447a0000447a0000, 0x447a0000447a0000), *(uint128_u *)a4);
    sub_1439084a0(v2, a3, a2, &local_58, v5);
    return;
}
