#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142103270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_146644ea0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142103270_32 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_142103270_33 *v4;
    struct s_142103270_34 *v5;
    struct s_142103270_35 *v6;
    uint128_t v7;

    v1 = (struct s_142103270_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_142103270_33 *)sub_144dd1230(v3);
    v5 = (struct s_142103270_34 *)sub_144e63d10(v3);
    if (v4 == NULL || v5 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v6 = (struct s_142103270_35 *)v5->f0x928_64;
    if (v6 != NULL && (uint8_t)(v6->f0xc_8 - 1) <= 1) {
        v7 = v4->f0x44_32;
        v2 = (uint32_t)(v_fcmp_ole32x4((uint128_t)this->f0x14_32, v7) & v_fcmp_ole32x4(v7, (uint128_t)this->f0x18_32));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
