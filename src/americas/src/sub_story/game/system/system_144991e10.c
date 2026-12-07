#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144991e10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/weapons/weapons_140fb9c70.h"
#include "americas/src/sub_story/game/animation/animation_1436608d0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/task/ai_1450e18b0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"

void sub_144991e10(struct s_144991e10_0 *a1, struct s_144991e10_1 *a2, struct s_144991e10_2 *a3, uint8_t a4)
{
    struct s_144991e10_32 *v1;
    uint16_t v2;
    struct s_144991e10_33 *v3, *v5;
    uint64_t v4, v6;
    void *v7, *v9;
    uint32_t v8;
    struct s_144991e10_35 *v10;
    struct s_144991e10_36 *v11;
    struct s_144991e10_37 *v12;
    struct s_144991e10_38 *v13;
    uint8_t local_138[258];

    a1->f0x0_64 = 0x600000006;
    *(uint128_u *)&a1->f0x8_32 = 0;
    a1->f0x18_64 = 0;
    v1 = *(ptr_u *)&g_14a952388;
    v2 = v1->f0xa0_16;
    if (v2 != 0) {
        v3 = (struct s_144991e10_33 *)v1->f0x98_64;
        v4 = v2;
        v5 = v3;
        do {
            v6 = v4 >> 1;
            v7 = (void *)v5 + (v6 << 4);
            v8 = *(uint32_u *)v7;
            v4 = v8 > 0x7182547c ? v6 : ~v6 + v4;
            v5 = (struct s_144991e10_33 *)(v8 < 0x7182547d ? (uint64_t)v7 + 16 : (uint64_t)v5);
        } while ((int64_t)v4 > 0);
        if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v2 << 4) && v5->f0x0_32 == 0x7182547d) {
            v9 = (void *)v5->f0x8_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 5))(v9, 0x860340e3, v4, v6)   != 0) {
                *(uint16_u *)local_138 = 0;
                *(uint8_t *)&local_138[2] = 1;
                *(v256_u *)&local_138[8] = v256(0, 0, 0, 0);
                *(v256_u *)&local_138[40] = v256(0, 0, 0, 0);
                *(uint16_u *)&local_138[72] = 0;
                *(v256_u *)&local_138[80] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_138[112] = 0;
                *(v256_u *)&local_138[216] = v256(0, 0, 0, 0);
                *(v256_u *)&local_138[120] = v256(0, 0, 0, 0);
                *(v256_u *)&local_138[152] = v256(0, 0, 0, 0);
                *(v256_u *)&local_138[184] = v256(0, 0, 0, 0);
                *(v256_u *)&local_138[226] = v256(0, 0, 0, 0);
                sub_144ed0120(local_138, 0, a2);
                sub_143661350(v9 + 80, local_138, a1, 0);
            }
        }
    }
    sub_140019da0(*(uint32_u *)(*(uint64_u *)&g_14aae3b70 + 64), local_138);
    a1->f0x8_32 = *(uint32_u *)local_138;
    *(uint64_u *)&a1->f0xc_32 = 0xf5a638b9d97f7e81;
    *(uint64_u *)((void *)a1 + 20) = 0;
    if (a3 != NULL) {
        if (a4 != 0) {
            if ((uint8_t)sub_14504f5a0(a3->f0x754_32, a3->f0x758_64) != 0) {
                a1->f0xc_32 = 0xee38e8e0;
            }
        }
        v10 = (struct s_144991e10_35 *)a3->f0x28_64;
        if (v10 != NULL) {
            v11 = (struct s_144991e10_36 *)v10->f0x28_64;
            if (v11 != NULL) {
                a1->f0x14_32 = v11->f0x20_32;
            }
        }
    }
    if (a2 == NULL) {
        return;
    }
    if (a1->f0xc_32 != 0xee38e8e0) {
        if ((uint8_t)sub_14527f5c0(a2, 0, 0, 1) != 0) {
            a1->f0xc_32 = 0xee38e8e0;
        } else {
            *(uint8_t *)&local_138[4] = 0;
            *(uint32_u *)local_138 = 0;
            sub_140fbaa50(a2, local_138);
            if (*(uint8_t *)&local_138[3] != 0) {
                a1->f0xc_32 = 0xee38e8e0;
            } else if (*(uint8_t *)&local_138[1] != 0) {
                a1->f0xc_32 = 0xee38e8e0;
            } else if (*(uint8_t *)local_138 == 1) {
                a1->f0xc_32 = 0xee38e8e0;
            }
        }
    }
    a1->f0x10_32 = (uint32_t)sub_1450e18b0(a2);
    v12 = (struct s_144991e10_37 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v12 != NULL) {
        v13 = (struct s_144991e10_38 *)v12->f0x1eb0_64;
        if (v13 != NULL) {
            a1->f0x18_32 = v13->f0xe8_32;
        }
    }
    return;
}
