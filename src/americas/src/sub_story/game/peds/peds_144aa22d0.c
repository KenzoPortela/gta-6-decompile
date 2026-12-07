#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa22d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/network/network_144a96890.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144aa22d0(void *a1, uint16_t a2, uint8_t a3)
{
    struct s_144aa22d0_33 *v1;
    struct s_144aa22d0_34 *v2;
    struct s_144aa22d0_35 *v3;
    uint64_t v4;
    uint128_t local_28;

    local_28 = *(uint128_u *)a1;
    v1 = (struct s_144aa22d0_33 *)sub_144a98e00(&local_28);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144aa22d0_34 *)sub_14523f870(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144aa22d0_35 *)sub_145050850(v2->f0x754_32, v2->f0x758_64, 0xf8c4fcf4);
    if (v3 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = a3;
    if (((uint8_t)a2 & 1) != 0) {
        v3->f0x2c_32 = (v3->f0x2c_32 & 0xfffffffe) | a3;
    }
    if (((uint8_t)a2 & 2) != 0) {
        v3->f0x2c_32 = (v3->f0x2c_32 & 0xfffffffd) + (v4 << 1);
    }
    if (((uint8_t)a2 & 4) != 0) {
        v3->f0x2c_32 = (v3->f0x2c_32 & 0xfffffffb) + (v4 << 2);
    }
    if (((uint8_t)a2 & 8) != 0) {
        v3->f0x2c_32 = (v3->f0x2c_32 & 0xfffffff7) + (v4 << 3);
    }
    if (((uint8_t)a2 & 0x10) != 0) {
        v3->f0x2c_32 = (v3->f0x2c_32 & 0xffffffef) | ((uint32_t)a3 << 4);
    }
    if (((uint8_t)a2 & 0x20) != 0) {
        v3->f0x2c_32 = (v3->f0x2c_32 & 0xffffffdf) | ((uint32_t)a3 << 5);
    }
    if (((uint8_t)a2 & 0x40) != 0) {
        v3->f0x2c_32 = (v3->f0x2c_32 & 0xffffffbf) | ((uint32_t)a3 << 6);
    }
    if ((int8_t)a2 <= -1) {
        v3->f0x2c_32 = (v3->f0x2c_32 & 0xffffff7f) | ((uint32_t)a3 << 7);
    }
    if ((a2 >> 8) & 1) {
        v3->f0x2c_32 = (v3->f0x2c_32 & 0xfffffeff) | ((uint32_t)a3 << 8);
    }
    if ((a2 >> 9) & 1) {
        v3->f0x2c_32 = (v3->f0x2c_32 & 0xfffffdff) | ((uint32_t)a3 << 9);
    }
    if ((a2 >> 10) & 1) {
        v3->f0x2c_32 = (v3->f0x2c_32 & 0xfffffbff) | ((uint32_t)a3 << 10);
    }
    if ((a2 >> 11) & 1) {
        v3->f0x2c_32 = (v3->f0x2c_32 & 0xfffff7ff) | ((uint32_t)a3 << 11);
    }
    return;
}
