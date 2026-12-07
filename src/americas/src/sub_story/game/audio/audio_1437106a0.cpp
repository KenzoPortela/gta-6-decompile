#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1437106a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140ef6330.h"
#include "americas/src/sub_story/game/audio/audio_143710620.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_1464fca10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1437106a0_33 *v1;
    struct s_1437106a0_34 *v2;
    struct s_1437106a0_35 *v3;
    uint32_t v4, v7;
    struct s_1437106a0_36 *v5;
    uint64_t v6;

    v1 = (struct s_1437106a0_33 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1437106a0_34 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1437106a0_35 *)v2->f0x650_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = this->f0x14_32;
    if (v4 != 1) {
        if (v4 != 0) {
            return 0;
        }
        v5 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        if (v5->f0x8_8 == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &v5);
        }
        if ((v3->f0x30_32 & this->f0x30_32) != 0) {
            return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        }
        v6 = this->f0x34_64 & v3->f0x34_64;
        return (v6 & 0xffffffffffffff00) | (uint8_t)((v_sext32to64x2(~(uint64_t)v_eq32x4((uint128_t)v6, 0)) & u128(0x8000000000000000, 0x8000000000000000)) != 0);
    }
    if ((~v3->f0x30_32 & this->f0x30_32) == 0 && (~v3->f0x34_32 & this->f0x34_32) == 0) {
        v7 = ~v3->f0x38_32 & this->f0x38_32;
        return ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)(v7 == 0);
    }
    return 0;
}
