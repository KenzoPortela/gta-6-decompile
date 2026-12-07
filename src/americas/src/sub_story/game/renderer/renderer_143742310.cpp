#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143742310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/streaming/streaming_140c72110.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"

uint64_t class_1465efb60::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143742310_32 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_143742310_33 *v4;
    struct s_143742310_34 *v5;
    struct s_140c723d0_0 *v6;
    uint128_t v7, v8;

    v1 = (struct s_143742310_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_143742310_33 *)sub_144e23bb0(v3);
    if (v4 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((v4->f0x10_8 & 1) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v5 = (struct s_143742310_34 *)sub_144da10f0(v3);
    if (v5 != NULL) {
        v6 = (struct s_140c723d0_0 *)sub_145203960(((void *)(v5->f0x650_64)), ((void *)(v5->f0x660_64)), 114, 1);
        if (v6 != NULL) {
            v7 = sub_140c723d0(v6, this->f0x1c_8);
            if (!(this->f0x14_f32 > as_f32((uint32_t)v7))) {
                v8 = this->f0x18_32;
                v2 = (uint32_t)(v_fcmp_ugt32x4(0, v8) | v_fcmp_uge32x4(v8, v7));
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
