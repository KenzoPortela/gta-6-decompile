#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e4b230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"
#include "americas/src/sub_story/game/peds/peds_145e4b1f0.h"

uint64_t class_146614090::vf4(struct s_14004dc20_0 *a2)
{
    uint128_t xmm0;
    uint128_t xmm1;
    struct s_145e4b230_32 *v1;
    struct s_145e4b230_33 *v2;
    uint64_t v3, v6, v7, v8, v9;
    struct s_145e4b230_34 *v4;
    uint32_t v5;
    uint128_t v10;
    uint8_t local_2a;
    uint8_t local_29;

    v1 = (struct s_145e4b230_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_145e4b230_33 *)sub_144e6ea00(a2, this->f0x14_32);
    if (v1 == NULL || v2 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = (struct s_145e4b230_34 *)sub_144f3aef0(v1->f0x9c_32);
    if (v4 != NULL) {
        v5 = v2->f0x9c_32;
        if ((uint8_t)sub_144e52850(v5) != 0) {
            sub_1453aaed0(&local_2a, v5);
            v6 = sub_1453aaea0(((void *)(v4->f0x4a8_64)), v4->f0x4b0_16, 94, local_2a);
            v7 = sub_144dc06c0((uint32_t)v6);
            ((void (*)(FD_ANYARGS))sub_1453aaed0)(&local_29, v2->f0x9c_32, 94);
            v8 = sub_1453aaea0(((void *)(v4->f0x4a8_64)), v4->f0x4b0_16, 4, local_29);
            v9 = sub_144dc06c0((uint32_t)v8);
            v10 = this->f0x18_32;
            v3 = (uint32_t)(v_fcmp_olt32x4(insert128(xmm0, as_u32((float)(int32_t)v7), 0, 32), v10) | v_fcmp_olt32x4(insert128(xmm1, as_u32((float)(int32_t)v9), 0, 32), v10));
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
