#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3e030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/network/network_141d65440.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"

void sub_145b3e030(struct s_145b3e030_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v5;
    struct s_145b3e030_32 *v3;
    uint8_t v4;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_145b3e030_32 *)sub_1407ba630(local_20);
    if (v3 == NULL) {
        return;
    }
    if (a2 == 0) {
        if ((uint8_t)sub_14501ce00(v3->f0x9c_32) == 0) {
            return;
        }
        v4 = 0;
    } else {
        v4 = 8;
    }
    v5 = sub_141d65440(v3) + 16;
    *(uint8_t *)v5 = (*(uint8_t *)v5 & 0xf7) | v4;
    return;
}
