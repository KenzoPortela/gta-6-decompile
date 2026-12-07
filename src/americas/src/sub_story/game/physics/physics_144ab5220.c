#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144ab5220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/scene/scene_1406c0f80.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ff6f0.h"
#include "americas/src/sub_story/game/network/network_1412e8560.h"
#include "americas/src/sub_story/game/camera/camera_142533ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee5170.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

int8_t sub_144ab5220(struct s_144ab5220_0 *a1, void *a2, struct s_1410ff7b0_0 *a3)
{
    uint64_t v1;
    void *v2, *v3;
    struct s_144ab5220_32 *v4;
    uint32_t v5, v6;
    struct s_144ab5220_33 *v7;
    struct s_144ab5220_34 *v8;
    struct s_144ab5220_35 *v9;
    struct s_144ab5220_36 *v10;
    struct s_142ec2430_0 *v11;
    int32_t v12, v13;
    uint8_t local_28[16];

    if (a1 == NULL) {
        return 0;
    }
    sub_1450e1440(local_28, 0);
    if (a3 != NULL) {
        sub_1410ff7b0(a3, local_28);
    }
    v1 = sub_144f3a1d0(a1->f0x9c_32);
    if (v1 != 0) {
        *(uint32_u *)a2 = 0;
        v2 = (void *)(v1 + 5136);
        if (*(uint64_u *)local_28 == 0 || *(uint64_u *)&local_28[8] == 0) {
            *(uint128_t *)local_28 = *(uint128_u *)sub_142533ce0(v2, 0);
        }
        v3 = (void *)sub_1412e8560(v2, local_28, 0);
        if (v3 != NULL) {
            if (sub_1406c11e0(v3) != 0) {
                v4 = (struct s_144ab5220_32 *)sub_1406c11e0(v3);
                if ((v4->f0x11cb_8 & 2) == 0) {
                    v5 = 0;
                    *(uint32_u *)a2 = v5;
                    return 1;
                }
                v6 = v4->f0x338_32;
                v5 = *(uint32_u *)((v6 < v4->f0x330_16 ? (uint64_t)v6 * 20 + v4->f0x328_64 : 0) + 12);
                *(uint32_u *)a2 = v5;
                return 1;
            }
        }
    }
    if (*(uint64_u *)local_28 == 0 || *(uint64_u *)&local_28[8] == 0) {
        return 0;
    }
    v7 = (struct s_144ab5220_33 *)sub_1450ab0d0(a1->f0x9c_32);
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_144ab5220_34 *)v7->f0x10_64;
    v9 = (struct s_144ab5220_35 *)sub_140c59a70(v8->f0x60_32, v8->f0x68_64, local_28);
    if (v9 == NULL) {
        return 0;
    }
    v10 = (struct s_144ab5220_36 *)v9->f0x78_64;
    if (v10 != NULL) {
        v11 = (struct s_142ec2430_0 *)v10->f0x28_64;
        if (v11 != NULL) {
            v12 = (uint32_t)sub_142ee5170((void *)v7 + 400, v11);
            if (v12 < 1) {
                v5 = 0;
                *(uint32_u *)a2 = v5;
                return 1;
            }
            v13 = (uint32_t)sub_140bff3c0(v9);
            v5 = v12 < v13 ? v12 : v13;
            *(uint32_u *)a2 = v5;
            return 1;
        }
    }
    return 0;
}
