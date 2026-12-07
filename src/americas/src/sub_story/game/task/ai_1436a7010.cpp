#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a7010.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/audio/audio_140272b90.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/scene/scene_140529da0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141195380.h"
#include "americas/src/sub_story/game/task/ai_14439d070.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t class_1464caef0::vf74(void *a2)
{
    struct s_1436a7010_33 *v1;
    struct s_140da6000_0 *v2;
    uint32_t v3, v9, v14;
    struct s_1436a7010_34 *v4;
    struct s_1436a7010_35 *v5;
    struct s_1436a7010_36 *v6;
    uint16_t v7, v17;
    struct s_1436a7010_37 *v8, *v11;
    uint64_t v10, v12;
    void *v13;
    struct s_1436a7010_38 *v15;
    struct s_1436a7010_39 *v16;
    struct s_1436a7010_40 *v18;
    struct s_1436a7010_41 *v19;

    v1 = (struct s_1436a7010_33 *)sub_144da10f0(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (v1 == NULL) {
        return 65;
    }
    v2 = (struct s_140da6000_0 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 16);
    if (v2 == NULL) {
        return 65;
    }
    if ((uint8_t)sub_140da6000(v2) == 0) {
        return 65;
    }
    v3 = *(uint32_u *)(*(uint64_u *)a2 + 156);
    v4 = (struct s_1436a7010_34 *)sub_144f3e9a0(v3, 0, 0xffffffff);
    if (v4 != NULL) {
        v5 = (struct s_1436a7010_35 *)v4->f0x3f0_64;
        if (v5 != NULL) {
            if ((v5->f0x3a_8 & 8) != 0) {
                return 332;
            }
        }
    }
    v6 = (struct s_1436a7010_36 *)sub_140529da0(v3);
    if (v6 != NULL) {
        if ((uint8_t)sub_144da4370(v6->f0x37c_16) != 0) {
            v7 = *(uint16_u *)&g_14ab72ec0;
            if (v7 != 0) {
                v8 = ((struct s_1436a7010_37 *)(*(ptr_u *)&g_14ab72eb8));
                v9 = v6->f0x3b8_32;
                v10 = v7;
                v11 = v8;
                do {
                    v12 = v10 >> 1;
                    v13 = ((char *)((void *)v11)) + (v12 << 4);
                    v14 = *(uint32_u *)v13;
                    v10 = v14 >= v9 ? v12 : ~v12 + v10;
                    v11 = (struct s_1436a7010_37 *)(v14 < v9 ? (uint64_t)v13 + 16 : (uint64_t)v11);
                } while ((int64_t)v10 > 0);
                if ((uint64_t)v11 != (uint64_t)v8 + ((uint32_t)v7 << 4) && v11->f0x0_32 == v9) {
                    v15 = (struct s_1436a7010_38 *)v11->f0x8_64;
                    if (v15 != NULL) {
                        if ((v15->f0x3a_8 & 8) != 0) {
                            return 332;
                        }
                    }
                }
            }
        }
    }
    v16 = (struct s_1436a7010_39 *)sub_140b908e0(this->f0x980_32);
    if (v16 == NULL) {
        return 1;
    }
    v17 = v16->f0x4c_16;
    if (v17 != 0) {
        v18 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
        v19 = (struct s_1436a7010_41 *)sub_144f1ba00(v18->f0xc_32, ((void *)(v18->f0x10_64)), v17);
        if (v19 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 1))(v19, 0x9b3abb7d, v17)   != 0) {
                if ((uint8_t)sub_14439d070(((struct s_14439d070_0 *)(v19))) != 0) {
                    return 255;
                }
            }
        }
    }
    return 1;
}
