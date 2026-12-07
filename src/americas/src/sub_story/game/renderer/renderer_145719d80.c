#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145719d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/peds/peds_140545f50.h"
#include "americas/src/sub_story/game/renderer/renderer_140978220.h"
#include "americas/src/sub_story/game/streaming/streaming_1414209d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d5a0f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145cac460.h"

void sub_145719d80(struct s_145719d80_0 *a1, struct s_145719d80_1 *a2)
{
    uint32_t v1, v3;
    struct s_145cac460_0 *v2;
    struct s_140979650_1 *v4;
    struct s_145719d80_35 *v5;

    if (a1->f0x80_32 != 0) {
        return;
    }
    *(uint128_u *)&a1->f0x88_32 = *(uint128_u *)a2;
    v1 = a1->f0x88_32;
    a1->f0x98_64 = a2->f0x10_64;
    if (v1 != 2) {
        a1->f0x80_32 = 8;
        return;
    }
    v2 = (struct s_145cac460_0 *)a1->f0x90_64;
    if (v2 == NULL) {
        a1->f0x80_32 = 8;
        return;
    }
    v3 = (uint32_t)sub_141d5a210(a1->f0x8c_32);
    if (v3 == -1) {
        a1->f0x80_32 = 8;
        return;
    }
    if (*(uint64_u *)((v3 & 0xf) * 144 + ((uint64_t)(v3 >> 4) * 2320 + *(uint64_u *)&g_147666a30) + 136) == 0) {
        a1->f0x80_32 = 5;
        return;
    }
    v4 = (struct s_140979650_1 *)sub_145cac460(v2);
    a1->f0x98_64 = (uint64_t)v4;
    if (v4 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = (struct s_140979650_1 *)a1->f0x98_64;
        }
        v5 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v5->f0x121a4_8 = 1;
        sub_140979650(v5, v4);
        a1->f0x80_64 = 0x300000002;
        sub_141420e90((void *)a1 + 8, 0x100000, 1, (__clobbered_r9 & 0xffffffffffff0000) | 38, 0);
        return;
    }
    a1->f0x80_32 = 8;
    return;
}
