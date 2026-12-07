#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c35520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400158e0.h"
#include "americas/src/sub_story/game/task/ai_14013ee80.h"
#include "americas/src/sub_story/game/renderer/renderer_14015a3e0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/peds/peds_140606980.h"
#include "americas/src/sub_story/game/peds/peds_140613c40.h"
#include "americas/src/sub_story/game/peds/peds_142787680.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t sub_143c35520(struct s_143c35520_0 *a1, uint32_t a2, uint8_t a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint8_t a12)
{
    uint64_t v1, v3;
    uint8_t v2;
    struct s_143c35520_32 *v4;
    struct s_143c35520_33 *v5;
    struct s_1400158e0_0 *v6;
    struct s_1427877c0_0 *v7;
    uint8_t local_48[16];

    v1 = a1->f0x0_64;
    v2 = a12;
    v3 = a1->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v3;
    if (v1 == 0) {
        return 0;
    }
    v4 = (struct s_143c35520_32 *)sub_140350170(local_48);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_143c35520_33 *)sub_144fa1860(v4->f0x9c_32);
    if (((v2 ^ 1) | (v5 == NULL)) == 0) {
        v5->f0xe4c_8 = v5->f0xe4c_8 | 4;
    }
    v6 = *(ptr_u *)&g_14a922bd0;
    if (v6 != NULL) {
        v7 = (struct s_1427877c0_0 *)sub_14013ee80(v6, v4);
        if (v7 == NULL) {
            sub_1400158e0(v6, v4, (__clobbered_r8 & 0xffffffffffffff00) | 1, 1);
            v7 = (struct s_1427877c0_0 *)sub_14013ee80(v6, v4);
            if (v7 == NULL) {
                return 0;
            }
        }
        return sub_142787680(v7, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12);
    }
    return 0;
}
