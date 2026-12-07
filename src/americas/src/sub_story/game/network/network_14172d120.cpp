#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14172d120.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/task/ai_140d76300.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"

int8_t class_1466dcaa0::vf144(uint64_t x1)
{
    uint32_t v1, v3;
    uint64_t v2;

    v1 = this->f0x758_32;
    if (v1 == 2) {
        return 0;
    }
    if (v1 == 6) {
        v2 = v1;
    } else {
        v3 = this->f0x778_32;
        v2 = sub_1406618e0(v3, 1);
        if ((uint8_t)v2 == 0) {
            if (__builtin_expect(!!((uint8_t)sub_1406618e0(v3, 6) != 0), 0)) {
                return 0;
            }
            return ((struct class_1466dd400 *)((struct class_1466dd400 *)this))->vf144((uint64_t)(6));
        }
    }
    return 1;
}

int8_t class_1466dd400::vf144(uint64_t x1)
{
    uint8_t v1;
    uint128_t v2;
    uint8_t local_4[4];

    if (__builtin_expect(!!((this->f0x494_8 & 1) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)this)) + 1732)), ((struct s_1400016d0_33 *)(this->f0x10_64)), local_4, 2, 0);
        v1 = as_f32((uint32_t)v2) > 0.5f;
    }
    return v1;
}
