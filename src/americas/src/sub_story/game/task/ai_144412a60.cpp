#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144412a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/network/network_142cc3ee0.h"
#include "americas/src/sub_story/game/weapons/weapons_1444129f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"

int32_t class_14660d670::vf4(struct s_14002dec0_36 *a2)
{
    struct s_144412a60_32 *v1;
    uint32_t v2, v6, v7;
    struct s_144412a60_33 *v3;
    struct s_144412a60_34 *v4;
    struct s_144412a60_35 *v5;
    uint64_t v8, v9, v10;

    v1 = (struct s_144412a60_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_144412a60_33 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x14_32);
        if (v3 == NULL) {
            v2 = 0;
        } else if ((uint8_t)sub_1453d8230(v3->f0x9c_32) == 0) {
            v2 = 0;
        } else {
            v4 = (struct s_144412a60_34 *)sub_144ef6110(v1->f0x9c_32);
            if (v4 == NULL) {
                v2 = 0;
            } else {
                v5 = (struct s_144412a60_35 *)sub_144f81f90(v4->f0x128_32);
                if (v5 == NULL) {
                    v2 = 0;
                } else {
                    sub_142cc3ee0(a2->f0x80_64);
                    v6 = v5->f0x199b4_32;
                    v2 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                    if (v6 == 0) {
                        return v2;
                    }
                    v7 = v3->f0x9c_32;
                    if ((uint8_t)sub_1404cb550(v7) != 0) {
                        v8 = sub_144dc06c0(v6);
                        if ((uint32_t)sub_1404cb5d0(v7) > (uint32_t)v8) {
                            return 0;
                        }
                    }
                    v9 = sub_144f3aef0(v7);
                    if (v9 != 0) {
                        v10 = sub_1450e52e0(((void *)(v9 + 16)), 139);
                        if ((uint32_t)v10 != 0) {
                            if ((uint8_t)sub_144e3f250((uint32_t)v10, v6) != 0) {
                                v2 = 0;
                            }
                        }
                    }
                }
            }
        }
    }
    return v2;
}
