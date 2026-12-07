#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143eaef00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1418b08b0.h"
#include "americas/src/sub_story/game/peds/peds_143014410.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_143eaef00(struct s_143eaef00_0 *a1, void *a2)
{
    uint64_t v1, v2;
    struct s_143eaef00_32 *v3;
    struct s_143eaef00_33 *v4;
    struct s_143eaef00_34 *v5;
    struct s_143014460_1 *v6;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143eaef00_32 *)sub_14526e340(local_18);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_143eaef00_33 *)sub_144ef6380(v3->f0x9c_32);
    if (v4 != NULL) {
        v5 = (struct s_143eaef00_34 *)v4->f0x40_64;
        if (v5 != NULL) {
            v6 = (struct s_143014460_1 *)sub_1418b15e0(v5->f0x7d0_32, v5->f0x7d8_64, 0);
            if (v6 != NULL) {
                sub_143014790(a2 + 8, v6); return;
            }
        }
    }
    return;
}
