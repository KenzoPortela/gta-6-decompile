#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14194ea40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/peds/peds_14194ede0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14194ea40(struct s_14194ea40_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v2;
    struct s_14194ede0_0 *v3;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_14194ede0_0 *)sub_1407ba630(local_20);
        if (v3 != NULL) {
            sub_14194ea90(v3, a2, a3); return;
        }
    }
    return;
}

void sub_14194ea90(struct s_14194ede0_0 *a1, uint32_t a2, uint8_t a3)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (((uint8_t)a2 & 1) != 0) {
        sub_14194ede0(a1, 0, a3, 1);
    }
    if (((uint8_t)a2 & 2) != 0) {
        sub_14194ede0(a1, 1, a3, 1);
    }
    if (((uint8_t)a2 & 4) != 0) {
        sub_14194ede0(a1, 2, a3, 1);
    }
    if (((uint8_t)a2 & 8) != 0) {
        sub_14194ede0(a1, 3, a3, 1);
    }
    if (((uint8_t)a2 & 0x10) != 0) {
        sub_14194ede0(a1, 4, a3, 1);
    }
    if (((uint8_t)a2 & 0x20) != 0) {
        sub_14194ede0(a1, 5, a3, 1);
    }
    if (((uint8_t)a2 & 0x40) != 0) {
        sub_14194ede0(a1, 6, a3, 1);
    }
    if ((int8_t)a2 < 0) {
        sub_14194ede0(a1, 7, a3, 1);
    }
    if ((a2 >> 8) & 1) {
        sub_14194ede0(a1, 8, a3, 1);
    }
    if ((a2 >> 9) & 1) {
        sub_14194ede0(a1, 9, a3, 1);
    }
    if ((a2 >> 10) & 1) {
        sub_14194ede0(a1, 10, a3, 1);
    }
    if ((a2 >> 11) & 1) {
        sub_14194ede0(a1, 11, a3, 1);
    }
    if ((a2 >> 12) & 1) {
        sub_14194ede0(a1, 12, a3, 1);
    }
    if ((a2 >> 13) & 1) {
        sub_14194ede0(a1, 13, a3, 1);
    }
    if ((a2 >> 14) & 1) {
        sub_14194ede0(a1, 14, a3, 1);
    }
    if ((int16_t)a2 < 0) {
        sub_14194ede0(a1, 15, a3, 1);
    }
    if ((a2 >> 16) & 1) {
        sub_14194ede0(a1, 16, a3, 1);
    }
    if ((a2 >> 17) & 1) {
        sub_14194ede0(a1, 17, a3, 1);
    }
    if ((a2 >> 18) & 1) {
        sub_14194ede0(a1, 18, a3, 1);
    }
    if ((a2 >> 19) & 1) {
        sub_14194ede0(a1, 19, a3, 1);
    }
    if ((a2 >> 20) & 1) {
        sub_14194ede0(a1, 20, a3, 1);
    }
    if ((a2 >> 21) & 1) {
        sub_14194ede0(a1, 21, a3, 1);
    }
    if ((a2 >> 22) & 1) {
        sub_14194ede0(a1, 22, a3, 1); return;
    }
    return;
}
