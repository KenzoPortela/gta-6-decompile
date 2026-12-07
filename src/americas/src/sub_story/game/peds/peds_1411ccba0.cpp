#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1411ccba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140076f40.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/game/peds/peds_1411cccf0.h"
#include "americas/src/sub_story/game/task/ai_1438aed50.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_1453c85c0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

int32_t class_14651ad40::vf28()
{
    struct s_1411ccba0_32 *v1;
    uint32_t v2, v4, v8;
    struct s_1411ccba0_33 *v3;
    struct s_1411ccba0_35 *v5;
    int32_t v6;
    struct s_1411ccba0_36 *v7;
    uint64_t v9, v10, v11;
    struct s_1453c85c0_0 *v12;
    struct s_140a69640_0 *v13;
    struct s_1411ccba0_38 *v14;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1411ccba0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        sub_144ecf9b0();
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1411ccba0_33 *)sub_144e371c0(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v3->f0x14_8 = v3->f0x14_8 & 0xf9;
        v4 = v1->f0x9c_32;
    }
    v5 = ((struct s_140003340_34 *)(*(ptr_u *)(sub_144da10f0(v4) + 1632)));
    v6 = v5->f0x10_32;
    if (v6 >= 0) {
        v7 = ((struct s_14006a130_0 *)(*(ptr_u *)(((char *)((void *)v5)) + ((int64_t)v6 << 3) + 32)));
        if (v7 != NULL) {
            v8 = v7->f0xd0_32;
            if ((v8 & 0x7ff) == 145) {
                v9 = 512;
                sub_14546b690(((char *)((void *)this)) + 544, ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)((void *)v7)) + v9))));
            } else if ((int32_t)(v8 << 21) >> 21 == 149) {
                v10 = 528;
                sub_14546b690(((char *)((void *)this)) + 544, ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)((void *)v7)) + v10))));
            }
        }
    }
    sub_1411cccf0(v1);
    v11 = sub_144fa1860(v1->f0x9c_32) + 3686;
    *(uint8_t *)v11 = *(uint8_t *)v11 | 2;
    if (this->f0x288_8 == 1) {
        if ((~this->f0x2a9_8 & 0xa) == 0) {
            sub_1438aeef0(this);
            if ((this->f0x2a9_8 & 4) != 0) {
                v12 = (struct s_1453c85c0_0 *)sub_144e591d0(v1->f0x9c_32);
                if (v12 != NULL) {
                    if ((uint8_t)sub_140548080(v12) == 0) {
                        sub_1403f1d70(v12, 1, 5000, 0);
                    }
                }
            }
        }
    }
    v13 = (struct s_140a69640_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v13 != NULL) {
        v14 = (struct s_1411ccba0_38 *)sub_140a69640(v13);
        if (v14 != NULL) {
            v14->f0x28e2_8 = v14->f0x28e2_8 | 0x86;
        }
    }
    sub_144ecf9b0();
    return 0;
}
