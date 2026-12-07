#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f86400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac9980.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"

int32_t sub_141f86400(struct s_141f86400_0 *a1, struct s_141f86400_1 *a2, uint32_t a3, void *a4)
{
    uint32_t v1, v8, v9, v11, v13, v15;
    struct s_141f86400_32 *v2;
    uint64_t v3, v4, v6, v14;
    struct s_141f86400_33 *v5;
    struct s_141f86400_34 *v7;
    struct s_141f86400_35 *v10;
    struct s_141f86400_36 *v12;

    v1 = a1->f0x9c_32;
    v2 = (struct s_141f86400_32 *)sub_144e23bb0(v1);
    if (v2 == NULL) {
        v3 = (uint64_t)a4;
        v4 = 0;
    } else if ((v2->f0x10_8 & 1) == 0) {
        v3 = (uint64_t)a4;
        v4 = 0;
    } else if ((uint8_t)sub_1453d8230(v1) != 0) {
        v3 = (uint64_t)a4;
        v4 = 0;
    } else {
        v5 = *(ptr_u *)&g_14ab83d78;
        v6 = sub_144feb630(v2, 0);
        v7 = (struct s_141f86400_34 *)sub_144f1ba00(v5->f0xc_32, v5->f0x10_64, (uint16_t)v6);
        if (v7 == NULL) {
            v3 = __clobbered_r9;
            v4 = 0;
        } else {
            v3 = __clobbered_r9;
            v4 = v7->f0x38_8 >> 5;
        }
    }
    if (a3 == 53) {
        v8 = a1->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v8) != 0) {
            if ((uint8_t)sub_144e3fa30(v8) != 0) {
                v3 = __clobbered_r9;
            } else {
                *(uint8_t *)a4 = 1;
                v3 = __clobbered_r9;
                v4 = (v4 & 0xffffffffffffff00) | 1;
            }
        }
        if (a2 != NULL && a2->f0x30_8 == 3) {
            if ((uint8_t)sub_144e238f0(a2->f0x9c_32) == 0) {
                if ((uint8_t)sub_144fe0120(a2, a1, 1, (v3 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
                    *(uint8_t *)a4 = 1;
                    v4 = (v4 & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
    v9 = a1->f0x9c_32;
    v10 = (struct s_141f86400_35 *)sub_144de6230(v9);
    if (v10 != NULL && v10->f0x30_8 == 3) {
        v11 = v10->f0x9c_32;
        if ((uint8_t)sub_144ed25d0(v11) != 0) {
            if (sub_14296ade0(*(uint64_u *)(sub_144f03110(v11) + 8)) != 0) {
                *(uint8_t *)a4 = 1;
                v4 = (v4 & 0xffffffffffffff00) | 1;
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
            }
        }
    }
    if (((uint8_t)v4 & 1) != 0) {
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    v12 = (struct s_141f86400_36 *)sub_144dd7540(v9);
    if (v12 != NULL) {
        if ((uint8_t)sub_140006170(v12->f0xb0c_32) != 0) {
            v13 = (uint8_t)sub_141ac9980(a1) == 0 ? 1 : (uint32_t)(uint8_t)v4;
            v4 = a3 == 10 ? 1 : v13;
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
    }
    if ((uint8_t)sub_144e52850(v9) != 0) {
        v14 = sub_144e3fa30(v9);
        v15 = (uint8_t)v4;
        v4 = a3 != 8 ? v15 : ((uint8_t)v14 != 0 ? v15 : 1);
    }
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}
