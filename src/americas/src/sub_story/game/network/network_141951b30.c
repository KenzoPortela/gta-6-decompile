#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141951b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/camera/camera_1406035a0.h"
#include "americas/src/sub_story/game/network/network_140d662a0.h"
#include "americas/src/sub_story/game/network/network_140d66770.h"
#include "americas/src/sub_story/game/frontend/frontend_1412932f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141293330.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/vfx/vfx_144ed5cb0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"
#include "americas/src/sub_story/game/physics/physics_1450e6b20.h"

int32_t sub_141951b30(struct s_141951b30_0 *a1, struct s_141951b30_1 *a2, uint32_t a3, uint8_t a4)
{
    uint64_t rsi;
    uint32_t v1, v2, v4, v8, v12;
    struct s_141951b30_32 *v3;
    struct s_141951b30_34 *v5;
    struct s_141951b30_35 *v6;
    uint8_t v7;
    float v9;
    struct s_141951b30_36 *v10;
    uint64_t v11, v13, v14;

    if ((uint8_t)sub_141293330(a2, a1) != 0) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_140d662a0(a1, a2, 1) != 0) {
        return 0;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_141951b30_32 *)sub_144f1bf10(v2);
    if (v3 == NULL) {
        return v1;
    }
    v4 = *(int16_u *)(sub_1450e1790(a2, a3) + 48);
    v5 = (struct s_141951b30_34 *)sub_144ed5cb0(v3->f0x24_32, v3->f0x30_64, v4);
    if (v5 == NULL) {
        return v1;
    }
    if (a4 != 0) {
        v6 = (struct s_141951b30_35 *)v5->f0x8_64;
        v7 = v6->f0x18_8;
        if ((v7 & 1) != 0) {
            return v1;
        }
        v8 = v5->f0x58_32;
        if ((v8 & 0x40000) != 0) {
            return v1;
        }
        if ((v7 & 2) == 0 || (v7 & 4) != 0 || (v8 & 0x400000) != 0) {
            v9 = v6->f0x8_f32;
            if (!(0.0f > v9)) {
                if (!(0.01f > f32_min_x86(1.0f, v9))) {
                    return v1;
                }
            }
        }
    }
    v10 = (struct s_141951b30_36 *)sub_144eb3780(v2);
    v11 = v10->f0x8_64;
    v12 = v10->f0xf4c_32;
    v13 = sub_1412932f0(v11, v12, a3);
    if ((uint8_t)sub_140d66770(v11, v12, a1, (uint32_t)v13) == 0) {
        if ((uint8_t)sub_1406035a0(v10, a1, (uint32_t)v13, 0) == 0) {
            return v1;
        }
    }
    v14 = sub_144ef6280(a1->f0x9c_32);
    if (v14 != 0) {
        if ((*(uint8_t *)(v14 + 141) & 0x10) != 0 || (*(uint8_t *)(v14 + 281) & 0x10) != 0) {
            return 0;
        }
    }
    return sub_1450e6b20(a2, a1);
}
