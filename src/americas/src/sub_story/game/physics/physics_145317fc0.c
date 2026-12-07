#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145317fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ae0.h"
#include "americas/src/sub_story/game/physics/physics_145318110.h"
#include "americas/src/sub_story/game/frontend/frontend_145318170.h"
#include "americas/src/sub_story/game/physics/physics_145318210.h"

uint64_t sub_145317fc0(struct s_145317fc0_0 *a1, uint8_t a2)
{
    struct s_145317fc0_32 *v1;
    struct s_145317fc0_33 *v2;
    struct s_144e98ae0_0 *v3;
    uint32_t v4, v9;
    struct s_145317fc0_35 *v5;
    struct s_1405d56d0_0 *v6;
    uint64_t v7, v8, v10, v11, v13;
    float v12;
    uint128_t v14;
    struct s_145318210_0 *v15;
    struct s_145317fc0_34 *v16, *v17;
    uint8_t local_68[32];
    uint8_t local_48[8];

    v1 = (struct s_145317fc0_32 *)a1->f0x10_64;
    v2 = (struct s_145317fc0_33 *)sub_144e258f0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144e98ae0_0 *)v2->f0x170_64;
    v4 = *(uint32_u *)(a1->f0x8_64 + 48);
    if ((uint8_t)sub_145318110(v3, v4) != 0) {
        v5 = (struct s_145317fc0_35 *)sub_144e98ae0(v3);
        v6 = (struct s_1405d56d0_0 *)v5->f0x78_64;
        v7 = sub_145318170(v6, v4);
        v8 = sub_1405d5720(a1->f0x0_64, local_48, v6, (uint32_t)v7);
        v9 = *(uint32_u *)&local_48[4];
        if (v9 == 0) {
            return (v8 & 0xffffffffffffff00) | 1;
        }
        v10 = (uint64_t)v9 << 2;
        v11 = 0;
        v12 = 0.0f;
        do {
            v13 = ((uint64_t (*)(FD_ANYARGS))sub_1405d5510)(v5, (uint32_t)v7, *(uint32_u *)(local_68 + v11 + 40),   &v14);
            v12 = as_f32((uint32_t)v14) + v12;
            v11 = v11 + 4;
        } while (v10 != v11);
        return (v13 & 0xffffffffffffff00) | (uint8_t)(0.0f >= v12);
    }
    v15 = (struct s_145318210_0 *)sub_144db7a10(v1->f0x9c_32);
    if (v15 != NULL) {
        if ((uint8_t)sub_145318210(v15, v4) != 0) {
            if (a2 == 0) {
                return sub_1405d5480(a1->f0x10_64, *(uint32_u *)(a1->f0x8_64 + 48));
            }
            return 0;
        }
    }
    if (a2 == 0) {
        v16 = (struct s_145317fc0_34 *)a1->f0x8_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 16))(v16)   != 0) {
            v17 = (struct s_145317fc0_34 *)a1->f0x8_64;
            return VCALL(v17, 17)(v17);
        }
    }
    return 0;
}
