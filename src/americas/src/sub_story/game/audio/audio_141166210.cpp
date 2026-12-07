#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141166210.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/network/network_140686490.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/audio/audio_1411662f0.h"
#include "americas/src/sub_story/game/audio/audio_141166320.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"

int32_t sub_141166210(struct class_1463fc300 *a1)
{
    uint64_t rax;
    uint8_t v1, v3;
    uint32_t v2;
    uint64_t v4, v5, v6;
    uint16_t v7;
    struct s_140686490_0 *v8;
    uint8_t local_28[24];

    v1 = a1->f0xb75_8 & 0xe3;
    a1->f0xb75_8 = v1;
    v2 = a1->f0x598_64;
    if ((v2 >> 27) & 1) {
        v3 = v1 | 4;
        a1->f0xb75_8 = v3;
        v4 = (rax & 0xffffffffffffff00) | v3;
    } else {
        v4 = (rax & 0xffffffffffffff00) | v1;
    }
    if ((v2 >> 28) & 1) {
        v5 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | 0x18);
        a1->f0xb75_8 = v5;
        return v5;
    }
    sub_140e3cc50(a1, local_28);
    v6 = sub_1411662c0(local_28);
    if ((uint8_t)v6 == 0) {
        v7 = a1->f0x110_16;
        v8 = (struct s_140686490_0 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
        v5 = sub_140686490(v8, v7);
        if ((uint8_t)v5 == 0) {
            return v5;
        }
        v5 = sub_1411662f0(((struct class_1463fbe50 *)(a1)));
        if ((uint8_t)v5 != 0) {
            return v5;
        }
        v5 = sub_141166320(((struct class_1463fbe50 *)(a1)));
        if ((uint8_t)v5 != 0) {
            return v5;
        }
        v5 = (v5 & 0xffffffffffffff00) | (a1->f0xb75_8 | 8);
        a1->f0xb75_8 = v5;
        return v5;
    }
    v4 = (v6 & 0xffffffffffffff00) | a1->f0xb75_8;
    v5 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | 0x18);
    a1->f0xb75_8 = v5;
    return v5;
}

int8_t sub_1411662c0(void *a1)
{
    bool v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    v1 = sub_1452893e0(&local_18, 68, 0) != 0;
    return v1;
}
