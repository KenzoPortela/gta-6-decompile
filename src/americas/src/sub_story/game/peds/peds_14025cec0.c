#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14025cec0.h"
#include "americas/src/sub_story/game/peds/peds_14025cf90.h"
#include "americas/src/sub_story/game/peds/peds_14025cfb0.h"
#include "americas/src/sub_story/game/network/network_14025cfe0.h"
#include "americas/src/sub_story/game/network/network_14025d090.h"
#include "americas/src/sub_story/game/script/script_142b1d730.h"

void sub_14025cec0(struct s_14025cec0_0 *a1)
{
    struct s_14025cfe0_0 *v1, *v2;

    sub_14025cf90(a1->f0x90_8, a1->f0x9c_32);
    sub_14025cf80(a1->f0x60_32, a1->f0x91_8);
    sub_14025cfb0(a1);
    if (__builtin_expect(!!(a1->f0x94_8 == 1), 0)) {
        v1 = (void *)a1 + 112;
        if (a1->f0x99_8 == 1) {
            sub_14025cfe0(v1);
        } else {
            sub_14025d090(v1);
        }
    } else {
        v2 = (void *)a1 + 112;
        sub_14025cfe0(v2);
    }
    a1->f0x88_32 = 0xffffffff;
    a1->f0x94_16 = 0;
    a1->f0x90_32 = 0;
    *(uint128_u *)&a1->f0x9c_32 = 0;
    a1->f0x8c_32 = 0xffffffff;
    *(uint128_u *)((void *)a1 + 176) = *(uint128_u *)&g_149890ef4;
    a1->f0x98_8 = 0;
    a1->f0xac_32 = 0;
    a1->f0x99_16 = 0;
    return;
}

void sub_14025cf80(uint32_t a1, uint8_t a2)
{
    if (__builtin_expect(!!((a2 & 1) == 0 || a1 == 0), 0)) {
        return;
    }
    sub_142b1d730(a1); return;
}
