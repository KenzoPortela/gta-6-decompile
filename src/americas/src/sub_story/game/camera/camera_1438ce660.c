#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1438ce660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/camera/camera_14089ba40.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b8d670.h"
#include "americas/src/sub_story/game/audio/audio_140be9b10.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/control/control_1422d6620.h"
#include "americas/src/sub_story/game/renderer/renderer_142822680.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"

float sub_1438ce660(struct s_1438ce660_0 *a1, uint8_t a2)
{
    uint64_t v1;
    float v2;
    struct s_140be9bd0_0 *v3;
    uint32_t v4, v5, v8, v9, v14;
    bool v6;
    uint8_t v7, v10;
    struct s_1438ce660_33 *v11;
    struct s_1438ce660_34 *v12;
    void *v13;
    uint128_t v15;
    uint32_t local_3c;

    v1 = sub_144d9f7c0(a1->f0x9c_32);
    v2 = *(float_u *)(v1 != 0 ? v1 + 5280 : (uint64_t)&g_1466fdda0);
    v3 = (struct s_140be9bd0_0 *)sub_1450718b0(a1, 1);
    if (v3 == NULL) {
        v4 = 1;
        v5 = as_u32(v2);
    } else {
        v6 = 1.001f > v2;
        if (!(1.001f > v2)) {
            v5 = as_u32(v2);
        } else {
            v5 = as_u32(f32_max_x86(v2, 1.5f));
        }
        local_3c = 0xffffffff;
        v7 = (v6 << 1) + 1;
        if ((uint8_t)sub_1438ce7c0(a1->f0x9c_32, &local_3c) != 0) {
            v8 = local_3c;
            if (v8 == 5) {
                v7 = 5;
                v5 = 0x40400000;
            } else if (v8 == 4) {
                v7 = 4;
                v5 = 0x40000000;
            }
        }
        if (a2 == 0) {
            v9 = 1000;
        } else {
            v9 = *(uint32_u *)(sub_1422d7fa0(0x5329af2a) + 8) + 1000;
        }
        if ((uint8_t)sub_140be9bd0(v3) != 0) {
            v10 = 4;
            v5 = 0x40000000;
            v4 = v10;
        } else {
            if ((uint8_t)sub_142232dd0(v3, v9) != 0) {
                v7 = 4;
                v5 = 0x40000000;
            }
            v4 = v7;
        }
    }
    v11 = (struct s_1438ce660_33 *)sub_144da6540(a1->f0x9c_32);
    if (v11 != NULL) {
        v12 = (struct s_1438ce660_34 *)v11->f0x10b8_64;
        if (v12 != NULL) {
            v13 = (void *)v12 + 3288;
            sub_140b8d670(v13, 0);
            v14 = v12->f0xe0e_8;
            ((void (*)(FD_ANYARGS))sub_142822850)(v13, (uint8_t)(v4 > v14 ? v4 : v14), 1.0f,   &v15);
            v5 = as_u32(f32_min_x86(as_f32(v5), as_f32((uint32_t)v15)));
        }
    }
    return as_f32(v5);
}

int8_t sub_1438ce7c0(uint32_t a1, void *a2)
{
    uint64_t v1, v3, v4;
    struct s_140140130_0 *v2;

    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_140140130_0 *)sub_144e6e9f0(v1);
    *(uint32_u *)a2 = 0;
    sub_140140130(v2, 0x28f36aa8, a2);
    if (*(uint32_u *)a2 != -1) {
        v3 = sub_1402648b0(v2, 0xdcb78174);
        v4 = sub_144dc06c0((uint32_t)v3);
        if ((uint32_t)v4 < 1001) {
            return *(uint32_u *)a2 != -1;
        }
        *(uint32_u *)a2 = 0xffffffff;
    }
    return 0;
}
