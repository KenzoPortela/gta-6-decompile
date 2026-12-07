#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420dcb10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/task/ai_140ef6330.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_146621670::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420dcb10_33 *v1;
    struct s_1420dcb10_34 *v2;
    uint64_t v3, v7;
    struct s_1420dcb10_35 *v4;
    uint32_t v5, v6, v8;

    v1 = (struct s_1420dcb10_33 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420dcb10_34 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = ((uint64_t)(sub_144e71260(v2->f0x1ea8_32, v2->f0x1eb0_64)));
    if (v3 == 0) {
        return 0;
    }
    v4 = ((struct s_140ef6360_33 *)(*(ptr_u *)(this->f0x40_8 == 0 ? v3 + 32 : v3 + 120)));
    if (v4 == NULL) {
        return 0;
    }
    v5 = this->f0x14_32;
    if (v5 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v6 = this->f0x30_32;
        if ((v4->f0x30_32 & v6) != 0) {
            return ((uint64_t)v6 & 0xffffffffffffff00) | 1;
        }
        v7 = this->f0x34_64 & v4->f0x34_64;
        return (v7 & 0xffffffffffffff00) | (uint8_t)((v_sext32to64x2(~(uint64_t)v_eq32x4((uint128_t)v7, 0)) & u128(0x8000000000000000, 0x8000000000000000)) != 0);
    }
    if (v5 == 1 && (~v4->f0x30_32 & this->f0x30_32) == 0 && (~v4->f0x34_32 & this->f0x34_32) == 0) {
        v8 = ~v4->f0x38_32 & this->f0x38_32;
        return ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)(v8 == 0);
    }
    return 0;
}
