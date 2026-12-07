#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d0ab60.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/peds/peds_1427d2840.h"
#include "americas/src/sub_story/game/network/network_1440330f0.h"

void sub_141d0ab60(struct s_141d0ab60_0 *a1, struct s_140b844a0_0 *a2, void *a3, uint32_t a4)
{
    uint8_t local_2c[4];

    if (a3 != NULL) {
        sub_1440330f0(local_2c);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 1))(a3, local_2c)   != 0) goto L_b3;
    }
    if (a1->f0x125_8 != 1) {
        sub_140b844a0(a2, 1);
        return;
    }
L_b3:
    if ((uint8_t)sub_1427d39e0(a1, 1, a2, a4) != 0) {
        return;
    }
    sub_140b844a0(a2, 1);
    return;
}
