#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14167e6c0.h"
#include "americas/src/sub_story/game/peds/peds_140003970.h"
#include "americas/src/sub_story/game/peds/peds_1400039c0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/system/system_140b0b460.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167e830.h"
#include "americas/src/sub_story/game/frontend/frontend_14167e840.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/scene/scene_145449c70.h"

uint64_t class_146651560::vf31()
{
    struct s_14167e6c0_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3, v12;
    struct s_14167e6c0_33 *v6;
    struct s_14167e6c0_34 *v7;
    uint128_t v8;
    struct s_14167e6c0_35 *v9;
    uint8_t v10, v11, v13;
    struct s_140b0b460_0 *v14;
    uint128_t local_48;

    v1 = (struct s_14167e6c0_32 *)this->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = ((uint64_t)(sub_144d9f7c0(v2)));
    if (v3 == 0) {
        v4 = v2;
    } else {
        sub_14167e830(((struct s_14094b290_0 *)(v3 + 0x6338)));
        v4 = v1->f0x9c_32;
    }
    if ((uint8_t)sub_145449c70(v4) == 0) {
        v5 = v1->f0x9c_32;
        v6 = (struct s_14167e6c0_33 *)sub_144e63d10(v5);
        if (v6 != NULL) {
            v7 = (struct s_14167e6c0_34 *)v6->f0x928_64;
            if (v7 == NULL) {
                v8 = 0x3f400000;
            } else {
                v8 = (uint128_t)as_u32(v7->f0x28_f32 + 0.2f);
            }
            v9 = (struct s_14167e6c0_35 *)sub_144dd1230(v5);
            if (v9 == NULL) {
                v10 = 1;
            } else {
                v10 = v9->f0x10_8 ^ 1;
            }
            local_48 = 0;
            v11 = v10 & ((uint8_t)sub_14167e840(((struct s_1400016d0_33 *)(v1)), v8, &local_48) ^ 1);
            sub_1411b3c40(((struct class_14653e240 *)(v6)), v11);
        }
    }
    v12 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)v1)));
    v13 = *(uint8_t *)(v12 + *(uint8_t *)&g_149fee6b8 + 192);
    if (v13 != 255) {
        v14 = ((struct class_146560330 *)(*(ptr_u *)(v12 + ((uint64_t)v13 << 3) + 16)));
        if (v14 != NULL) {
            if ((uint8_t)sub_144ffb390(v14, 0, 0x584d8aff) != 0) {
                sub_140b0b460(v14, 0, 0x584d8aff);
            }
        }
    }
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 928)));
    sub_1400039c0(((struct s_140003910_0 *)(((char *)((void *)this)) + 968)));
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 1008)));
    sub_1400039c0(((struct s_140003910_0 *)(((char *)((void *)this)) + 1048)));
    this->vt->vf189(this);
    return sub_140c30d20(((struct class_14632f570 *)(this)));
}
