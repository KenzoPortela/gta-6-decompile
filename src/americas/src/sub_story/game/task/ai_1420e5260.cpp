#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420e5260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413cfe90.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

uint64_t class_1466104f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e5260_32 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_1420e5260_33 *v4;
    struct s_1420e5260_34 *v5;
    struct s_1420e5260_35 *v6;
    uint128_t v7, v8, v9, v10, v11;

    v1 = (struct s_1420e5260_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_1420e5260_33 *)sub_144da10f0(v3);
    if (v4 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v5 = (struct s_1420e5260_34 *)sub_144fa1860(v3);
    if (v5 == NULL || ((uint32_t)v5->f0xe58_16 & 0x108) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v6 = (struct s_1420e5260_35 *)sub_144f3ea40(((struct class_146628a10 *)(v4->f0x668_64)), 61);
    if (v6 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v7 = this->f0x14_32;
    v8 = (uint128_t)*(uint32_u *)(v6->f0x488_64 + 644) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v9 = this->f0x18_32;
    if (this->f0x1c_8 != 1) {
        v10 = v_fcmp_olt32x4(v8, v9);
        v11 = v_fcmp_olt32x4(v7, v8);
    } else {
        v10 = v_fcmp_ole32x4(v8, v9);
        v11 = v_fcmp_ole32x4(v7, v8);
    }
    v2 = (uint32_t)(v10 & v11);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
