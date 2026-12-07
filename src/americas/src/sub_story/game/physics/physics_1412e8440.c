#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1412e8440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/scene/scene_1406c0f80.h"
#include "americas/src/sub_story/game/physics/physics_1407bf010.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ff6f0.h"
#include "americas/src/sub_story/game/network/network_1412e8560.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1452da2d0.h"

int32_t sub_1412e8440(struct s_1412e8440_0 *a1, struct s_1410ff7b0_0 *a2)
{
    uint32_t v1, v12;
    struct s_1412e8440_32 *v2;
    uint64_t v3, v7;
    void *v4, *v5;
    struct s_1452da2d0_0 *v6;
    struct s_1412e8440_33 *v8;
    struct s_1412e8440_34 *v9;
    struct s_1412e8440_35 *v10;
    struct s_1412e8440_36 *v11;
    struct s_1412e8440_37 *v13;
    struct s_1412e8440_38 *v14;
    uint8_t local_20[16];

    if (a1 == NULL) {
        return 0;
    }
    sub_1450e1440(local_20, 0);
    if (a2 != NULL) {
        sub_1410ff7b0(a2, local_20);
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1412e8440_32 *)sub_1450ab0d0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_144f3a1d0(v1);
    if (v3 != 0) {
        v4 = (void *)(v3 + 5136);
        v5 = (void *)sub_1412e8560(v4, local_20, 0);
        if (v5 != NULL) {
            v6 = (struct s_1452da2d0_0 *)sub_1406c11e0(v5);
            if (v6 != NULL) {
                v7 = sub_1452da2d0(v6, 0xffffffff);
                return v7;
            }
        }
    }
    v8 = (struct s_1412e8440_33 *)v2->f0x10_64;
    v9 = (struct s_1412e8440_34 *)sub_140c59a70(v8->f0x60_32, v8->f0x68_64, local_20);
    if (v9 == NULL) {
        return 0;
    }
    v10 = (struct s_1412e8440_35 *)v9->f0x78_64;
    if (v10 == NULL) {
        return 0;
    }
    v11 = (struct s_1412e8440_36 *)v10->f0x28_64;
    if (v11 == NULL) {
        return 0;
    }
    v12 = (uint32_t)sub_140bff390(v9->f0x54_32, v10);
    if (v12 != -1 && v12 < v11->f0x118_16) {
        v13 = *(ptr_u *)(v11->f0x110_64 + ((uint64_t)v12 << 3));
        if (v13 != NULL) {
            v14 = (struct s_1412e8440_38 *)v13->f0x28_64;
            if (v14 == NULL) {
                return 0;
            }
            v7 = sub_140d15860((void *)v2 + 400, v14->f0x20_32);
            return v7;
        }
    }
    return 0;
}
