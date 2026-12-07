#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145df4020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/camera/camera_14050e960.h"
#include "americas/src/sub_story/game/camera/camera_1414eb7c0.h"
#include "americas/src/sub_story/game/scene/scene_144a1e5f0.h"
#include "americas/src/sub_story/game/weapons/weapons_144f820f0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

void class_146648750::vf14()
{
    struct s_145df4020_32 *v1;
    struct s_145df4020_33 *v2;
    float v3, v11;
    uint32_t v4, v5, v6, v7, v8;
    struct s_14050e960_0 *v9;
    struct s_145df4020_35 *v10;
    uint32_t local_3c;

    v1 = (struct s_145df4020_32 *)this->f0x48_64;
    v2 = (struct s_145df4020_33 *)sub_144f820f0();
    if ((v2->f0x33a_8 & 0x1a) == 0) {
        v3 = v2->f0x334_f32 * v2->f0x32c_f32;
    } else {
        v3 = 0.0f;
    }
    this->f0x60_f32 = v3;
    if (v1->f0x24_8 == 1) {
        this->f0x60_f32 = v3 * as_f32((uint32_t)sub_144a203d0(v1->f0xc_32));
    }
    if ((int8_t)v2->f0x338_8 < 0) {
        v4 = v1->f0x40_32;
        if (v4 != 0) {
            v5 = v4;
            this->f0x64_32 = v5;
            goto L_b6;
        }
    }
    if ((v2->f0x339_8 & 1) != 0) {
        v6 = v1->f0x44_32;
        if (v6 != 0) {
            v7 = v6;
            this->f0x64_32 = v7;
        }
    }
L_b6:
    v8 = v1->f0x48_32;
    if (v8 == 0) {
        return;
    }
    v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(sub_145073c10())) + 2320)));
    if (v9 == NULL) {
        return;
    }
    v10 = (struct s_145df4020_35 *)sub_14050e960(v9, v8);
    if (v10 == NULL) {
        return;
    }
    v11 = v10->f0x38_f32;
    if (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v11), (uint128_t)v10->f0x30_32, (uint128_t)as_u32(v11))) * v1->f0x4c_f32 > this->f0x60_f32) {
        sub_140309ed0(((struct s_140309be0_32 *)(this->f0x48_64)), this->f0x64_32, &local_3c);
        v10 = (struct s_145df4020_35 *)sub_14050e960(v9, local_3c);
        if (v10 == NULL) {
            this->f0x60_32 = 0;
            return;
        }
    }
    sub_1414eb7c0(((struct s_1414eb7c0_0 *)(v10))); return;
}
