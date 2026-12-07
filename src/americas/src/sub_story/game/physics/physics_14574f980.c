#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14574f980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/network/network_1412e0310.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f5660.h"
#include "americas/src/sub_story/game/frontend/frontend_141b977e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/streaming/streaming_1454164a0.h"

int32_t sub_14574f980(struct s_14574f980_0 *a1, struct s_14574f980_1 *a2, struct s_1454164a0_2 *a3, struct s_14574f980_3 *a4)
{
    struct s_14574f980_32 *v1;
    bool v2;
    struct s_14574f980_35 *v3;
    struct s_14574f980_33 *v4;
    struct s_14574f980_34 *v5;
    struct s_14574f980_36 *v6;
    uint32_t v7, v13, v14, v15;
    uint64_t v8, v9, v12, v18;
    struct s_14574f980_37 *v10;
    struct s_14574f980_38 *v11;
    struct s_1412f69b0_0 *v16;
    struct s_141b97c00_0 *v17;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_50;
    uint64_t local_48;

    if (a2 == NULL) {
        v1 = NULL;
    } else {
        v1 = (struct s_14574f980_32 *)a2->f0x28_64;
    }
    local_48 = (uint64_t)a3;
    v2 = a1 == NULL;
    if (v2) {
        v3 = NULL;
        v4 = NULL;
    } else {
        v4 = (struct s_14574f980_33 *)sub_1450ab0d0(a1->f0x9c_32);
        if (v4 == NULL) {
            v3 = NULL;
            v4 = NULL;
        } else {
            v5 = (struct s_14574f980_34 *)v4->f0x10_64;
            v3 = (struct s_14574f980_35 *)sub_140c59a70(v5->f0x60_32, v5->f0x68_64, a3);
        }
    }
    v6 = (struct s_14574f980_36 *)sub_14523f870(a4->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (v3 == NULL) {
        v7 = 0xffffffff;
        v8 = 0;
    } else {
        v8 = (uint32_t)sub_140bff390(v3->f0x54_32, v3->f0x78_64);
        v7 = v3->f0x6c_32;
    }
    if (v6 == NULL) {
        if ((uint32_t)v8 == -1 || (uint32_t)v8 >= v1->f0x118_16) {
            v9 = 0;
        } else {
            v10 = *(ptr_u *)(v1->f0x110_64 + ((uint64_t)(uint32_t)v8 << 3));
            if (v10 == NULL) {
                v9 = 0;
            } else {
                v11 = (struct s_14574f980_38 *)v10->f0x28_64;
                if (v11 == NULL) {
                    v9 = 0;
                } else {
                    ((int32_t (*)(FD_ANYARGS))sub_140d15860)((void *)v4 + 400, v11->f0x20_32,   &v12);
                    v9 = (uint32_t)v12;
                }
            }
        }
        local_50 = v7;
        local_58 = v8;
        local_68 = (uint64_t)a1;
        local_60 = 0;
    } else {
        if ((v6->f0x11cb_8 & 2) == 0) {
            v9 = (uint32_t)(int16_t)v6->f0x31a_16;
        } else {
            v9 = *(uint32_u *)(v6->f0x328_64 + (uint64_t)v6->f0x338_32 * 20 + 16);
        }
        v13 = v6->f0x14_32;
        local_50 = v7;
        local_60 = (uint64_t)v6;
        local_68 = (uint64_t)a1;
        local_58 = v13;
    }
    if ((uint8_t)sub_1412e0310(a4, a2, a3, v9, local_68, local_60, local_58, local_50)   == 0) {
        v14 = 0;
    } else {
        v15 = a4->f0x9c_32;
        v16 = (struct s_1412f69b0_0 *)sub_14523f870(v15);
        v17 = (struct s_141b97c00_0 *)sub_14504f500(v15);
        if (v17 != NULL) {
            sub_141b97c00(v17, a1);
        }
        if (v16 != NULL) {
            sub_1412f69b0(v16, 0.0, 0, 0);
        }
        v14 = (v8 & 0xffffffffffffff00) | 1;
        if (!v2) {
            v18 = sub_144f3a1d0(a1->f0x9c_32);
            if (v18 != 0) {
                sub_1414f5930(v18 + 5136);
            }
        }
    }
    return v14;
}
