#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b55d80.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/animation/animation_144795490.h"
#include "americas/src/sub_story/game/scene/scene_144f7c510.h"
#include "americas/src/sub_story/game/text/text_14547b9a0.h"

void sub_140b55d80(struct s_140b55d80_0 *a1)
{
    a1->f0x68_32 = (uint32_t)sub_140b55df0(0, a1);
    a1->f0x6c_32 = (uint32_t)sub_140b55df0(1, a1);
    sub_140b55dd0(a1, sub_140b55df0(2, a1)); return;
}

int8_t sub_140b55dd0(struct s_140b55dd0_0 *a1, float a2)
{
    bool v1;

    v1 = a2 > 0.5f;
    a1->f0x78_8 = (a1->f0x78_8 & 0xfe) | v1;
    a1->f0x70_f32 = a2;
    return v1;
}

float sub_140b55df0(uint32_t a1, struct s_144f7c6c0_0 *a2)
{
    struct s_140b55df0_32 *v1;
    uint128_t v2;
    float v3;
    uint8_t local_58[16];
    uint8_t local_48[32];

    v1 = (struct s_140b55df0_32 *)sub_144f7c6c0(a2);
    if (a1 == 2) {
        v2 = 0x3f800000;
    } else {
        v2 = 0;
    }
    *(uint32_u *)local_58 = a1;
    *(ptr_u *)local_48 = local_58;
    *(ptr_u *)&local_58[8] = a2;
    *(ptr_u *)&local_48[8] = (void *)sub_144795ea0;
    *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    v3 = f32_max_x86(as_f32((uint32_t)sub_14547b9a0(v1->f0x2c_32, v1->f0x30_64, v2, local_48)), 0.0f);
    return v3;
}
