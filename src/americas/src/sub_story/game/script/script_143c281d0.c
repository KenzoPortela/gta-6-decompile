#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c281d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143c281d0(struct s_143c281d0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v2;
    struct s_1430420e0_0 *v3;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_1430420e0_0 *)sub_1407ba630(local_28);
    if (v3 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (((uint8_t)a2 & 1) != 0) {
        sub_1430420e0(v3, 0, a3);
    }
    if (((uint8_t)a2 & 2) != 0) {
        sub_1430420e0(v3, 1, a3);
    }
    if (((uint8_t)a2 & 4) != 0) {
        sub_1430420e0(v3, 2, a3);
    }
    if (((uint8_t)a2 & 8) != 0) {
        sub_1430420e0(v3, 3, a3);
    }
    if (((uint8_t)a2 & 0x10) != 0) {
        sub_1430420e0(v3, 4, a3);
    }
    if (((uint8_t)a2 & 0x20) != 0) {
        sub_1430420e0(v3, 5, a3);
    }
    if (((uint8_t)a2 & 0x40) != 0) {
        sub_1430420e0(v3, 6, a3);
    }
    if ((int8_t)a2 <= -1) {
        sub_1430420e0(v3, 7, a3);
    }
    if ((a2 >> 8) & 1) {
        sub_1430420e0(v3, 8, a3);
    }
    if ((a2 >> 9) & 1) {
        sub_1430420e0(v3, 9, a3);
    }
    if ((a2 >> 10) & 1) {
        sub_1430420e0(v3, 10, a3);
    }
    if ((a2 >> 11) & 1) {
        sub_1430420e0(v3, 11, a3);
    }
    if ((a2 >> 12) & 1) {
        sub_1430420e0(v3, 12, a3);
    }
    if ((a2 >> 13) & 1) {
        sub_1430420e0(v3, 13, a3);
    }
    if ((a2 >> 14) & 1) {
        sub_1430420e0(v3, 14, a3);
    }
    if ((int16_t)a2 <= -1) {
        sub_1430420e0(v3, 15, a3);
    }
    if ((a2 >> 16) & 1) {
        sub_1430420e0(v3, 16, a3); return;
    }
    return;
}
