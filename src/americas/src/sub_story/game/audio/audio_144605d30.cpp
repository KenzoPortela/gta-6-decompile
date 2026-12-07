#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144605d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140ac20f0.h"
#include "americas/src/sub_story/game/audio/audio_144605c90.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

uint64_t class_1466453e0::vf4()
{
    struct s_144605d30_32 *v1;
    uint64_t v2;
    struct s_144605d30_33 *v3;
    struct s_144f3ea40_0 *v4;
    void *v5, *v7;
    uint128_t v6;
    struct s_144605d30_34 *v8;

    v1 = (struct s_144605d30_32 *)sub_14520d610();
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_144605d30_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v3 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = (struct s_144f3ea40_0 *)v3->f0x650_64;
    v5 = (void *)sub_144f3ea40(v4, 159);
    if (v5 == NULL) {
        v6 = 0xbf800000;
    } else {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 132))(v5)   != 0) {
            v6 = 0x3f800000;
        } else {
            v6 = 0;
        }
        v4 = (struct s_144f3ea40_0 *)v3->f0x650_64;
    }
    v7 = (void *)sub_144f3ea40(v4, 160);
    if (v7 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 132))(v7)   != 0) {
            v6 = 0;
        } else {
            v6 = 0x3f800000;
        }
        v4 = (struct s_144f3ea40_0 *)v3->f0x650_64;
    }
    v8 = (struct s_144605d30_34 *)sub_144f3ea40(v4, 192);
    if (v8 != NULL) {
        v6 = v8->f0x1ec_32;
    }
    v2 = (uint32_t)(v_fcmp_ole32x4((uint128_t)this->f0x10_32, v6) & v_fcmp_ole32x4(v6, (uint128_t)this->f0x14_32));
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
