#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144421f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/audio/audio_140a652c0.h"
#include "americas/src/sub_story/game/network/network_141bc2c90.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7efb0.h"
#include "americas/src/sub_story/game/network/network_142cc3ee0.h"
#include "americas/src/sub_story/game/text/text_144421ed0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"

uint64_t class_1466060b0::vf4(struct s_14002dec0_36 *a2)
{
    struct s_144421f40_32 *v1;
    uint64_t v2;
    struct s_144421f40_33 *v3;
    void *v4;
    struct s_144421f40_34 *v5;
    uint128_t v6, v8;
    float v7;
    uint32_t local_2c;

    v1 = (struct s_144421f40_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_144421f40_33 *)sub_144ef6110(v1->f0x9c_32);
    if (v3 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = (void *)sub_144f81f90(v3->f0x128_32);
    if (v4 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    sub_142cc3ee0(a2->f0x80_64);
    if (this->f0x1c_8 != 1) {
        v5 = (struct s_144421f40_34 *)sub_140a66d80(v4, v1);
    } else {
        v5 = (struct s_144421f40_34 *)sub_141f7efb0(v4, (uint32_t)(int8_t)v3->f0x114_8);
    }
    if (v5 != NULL) {
        sub_1403df4b0(&local_2c, v5->f0x62f0_32);
        v6 = sub_140a66a10(local_2c);
        v7 = this->f0x14_f32;
        if (!(v7 >= 0.0f) || !(v7 > as_f32((uint32_t)v6))) {
            v8 = this->f0x18_32;
            v2 = (uint32_t)(v_fcmp_ugt32x4(0, v8) | v_fcmp_uge32x4(v8, v6));
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
