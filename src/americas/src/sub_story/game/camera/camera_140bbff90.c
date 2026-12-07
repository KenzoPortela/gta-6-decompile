#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140bbff90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1404a5f30.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/peds/peds_1406ca280.h"
#include "americas/src/sub_story/game/system/system_1408b7e10.h"
#include "americas/src/sub_story/game/camera/camera_140bc0170.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/peds/peds_143d58f10.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144efb370.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"

int32_t sub_140bbff90(struct s_140bbff90_0 *a1)
{
    struct s_140bbff90_32 *v1;
    struct s_140bbff90_33 *v2;
    struct s_140bbff90_34 *v3;
    struct s_140bbff90_35 *v4;
    uint64_t v5, v9, v10;
    struct s_140bbff90_36 *v6;
    struct s_140bbff90_37 *v7;
    uint32_t v8, v11;
    struct s_140bbff90_40 *v12;
    uint32_t local_3c;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_140bbff90_32 *)sub_144da6540(a1->f0x9c_32);
    if (v1 == NULL) {
        return 1;
    }
    v2 = (struct s_140bbff90_33 *)v1->f0x1080_64;
    if (v2 == NULL) {
        return 1;
    }
    v3 = (struct s_140bbff90_34 *)sub_140bc0170(v2->f0xf8_32);
    if (v3 == NULL) {
        return 2;
    }
    v4 = (struct s_140bbff90_35 *)sub_1406ca280(v3);
    if (v4 != NULL) {
        local_28 = v4->f0x298_64;
        v5 = sub_143d61e00(&local_28);
        if ((int32_t)v5 > 0) {
            return v5;
        }
    }
    v6 = (struct s_140bbff90_36 *)sub_144eb3750(v3->f0x9c_32);
    if ((void *)v6 != a1) {
        if (v6 == NULL) {
            if ((uint8_t)sub_144fc6490(*(uint32_u *)(v3->f0x20_64 + 92)) != 0) {
                return 6;
            }
        } else {
            if ((uint8_t)sub_144e23920(v6->f0x9c_32) != 0) {
                return 7;
            }
            if ((uint8_t)sub_1450a0e20(v6, 0) != 0) {
                return 8;
            }
            v7 = (struct s_140bbff90_37 *)sub_144fa1860(v6->f0x9c_32);
            if (v7 != NULL) {
                if ((v7->f0xe59_8 & 0x10) != 0) {
                    return 9;
                }
            }
        }
        if ((uint8_t)sub_144efb370(a1->f0x9c_32) != 0) {
            return 10;
        }
        if ((uint8_t)sub_1450a0e20(a1, 0) != 0) {
            return 10;
        }
        if ((uint8_t)sub_1408b81a0(a1) != 0) {
            return 10;
        }
        v8 = a1->f0x9c_32;
        v9 = sub_144f3a1d0(v8);
        if (v9 != 0) {
            v10 = sub_145097680(v9 + 5136, 0);
            if (v10 != 0) {
                v11 = *(uint32_u *)(*(uint64_u *)v10 + 156);
                local_38 = *(uint128_u *)(v10 + 8);
                if ((uint8_t)sub_140533930(v11, &local_38) == 0) {
                    return 11;
                }
            }
        }
        v12 = (struct s_140bbff90_40 *)sub_144f68b80(v8);
        if (v12 != NULL) {
            sub_140019da0(v12->f0xcc00_32, &local_3c);
            if ((uint8_t)sub_140bf2a70(local_3c, v8, a1) != 0) {
                return 12;
            }
        }
        return 0;
    }
    return 5;
}
