#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420e5070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

uint64_t class_146610670::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e5070_32 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_1420e5070_33 *v4;
    struct s_1420e5070_34 *v5;
    struct s_1420e5070_35 *v6;
    struct s_1420e5070_36 *v7;
    uint128_t v8;

    v1 = (struct s_1420e5070_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_1420e5070_33 *)sub_144da10f0(v3);
    if (v4 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v5 = (struct s_1420e5070_34 *)sub_144f3ea40(((struct class_146628a10 *)(v4->f0x668_64)), 61);
    v6 = (struct s_1420e5070_35 *)sub_144fa1860(v3);
    if (v6 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (v5 == NULL || ((uint32_t)v6->f0xe58_64 & 0x100) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v7 = (struct s_1420e5070_36 *)v5->f0x498_64;
    if (v7 != NULL && v7->f0x40_32 - 1 < 2) {
        v8 = *(uint32_u *)(v5->f0x488_64 + 452);
        v2 = (uint32_t)(v_fcmp_ole32x4((uint128_t)this->f0x14_32, v8) & v_fcmp_ole32x4(v8, (uint128_t)this->f0x18_32));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
