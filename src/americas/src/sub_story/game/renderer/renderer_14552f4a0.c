#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14552f4a0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/task/ai_14178f6f0.h"
#include "americas/src/sub_story/game/task/ai_14178f710.h"
#include "americas/src/sub_story/game/task/ai_14178f760.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ae0.h"
#include "americas/src/sub_story/game/physics/physics_145317fc0.h"
#include "americas/src/sub_story/game/physics/physics_145318110.h"
#include "americas/src/sub_story/game/frontend/frontend_145318170.h"
#include "americas/src/sub_story/game/physics/physics_1453f8770.h"
#include "americas/src/sub_story/game/animation/animation_14554ee30.h"
#include "americas/src/sub_story/game/audio/audio_1457c1640.h"
#include "americas/src/sub_story/game/physics/physics_1457c1680.h"

void sub_14552f4a0(struct s_14552f4a0_0 *a1)
{
    uint32_t v1, v5, v9, v10, v13;
    struct s_14552f4a0_32 *v2;
    struct s_14552f4a0_33 *v3, *v14;
    struct s_144e98ae0_0 *v4;
    struct s_14552f4a0_34 *v6;
    struct s_1405d56d0_0 *v7;
    uint64_t v8, v11, v12, v15, v16;
    uint8_t local_68[32];
    uint8_t local_48[18];

    v1 = a1->f0x58_32;
    if (!((v1 >> 16) & 1)) {
        if (!(a1->f0x20_f32 > 0.0f)) {
            return;
        }
    }
    v2 = (struct s_14552f4a0_32 *)sub_144e258f0(a1->f0x10_64);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14552f4a0_33 *)a1->f0x8_64;
    v4 = (struct s_144e98ae0_0 *)v2->f0x170_64;
    v5 = v3->f0x30_32;
    if (((uint8_t)((v1 >> 14) & 1) | ((uint8_t)sub_14178f710(v4, v5) ^ 1)) == 0) {
        if ((uint8_t)sub_14554ee30(v3, v1) != 0) {
            sub_1457c1640(v4, v5);
            a1->f0x59_8 = a1->f0x59_8 | 0x40;
            if (v2->f0x156_8 != 2) {
                return;
            }
            *(uint64_u *)local_48 = 0;
            *(uint64_u *)&local_48[8] = 0xffffffff00000000;
            *(uint16_u *)&local_48[16] = 11;
            sub_1453f8770(v2, local_48);
            return;
        }
    }
    if ((uint8_t)sub_145318110(v4, v5) != 0) {
        v6 = (struct s_14552f4a0_34 *)sub_144e98ae0(v4);
        v7 = (struct s_1405d56d0_0 *)v6->f0x78_64;
        v8 = sub_145318170(v7, v5);
        sub_1405d5720(a1->f0x0_64, local_48, v7, (uint32_t)v8);
        v9 = *(uint32_u *)&local_48[4];
        if (v9 == 0) {
            v10 = v1;
        } else {
            v11 = (uint64_t)v9 << 2;
            v12 = 0;
            do {
                sub_1457c1680(v6, (uint32_t)v8, *(uint32_u *)(local_68 + v12 + 40));
                v12 = v12 + 4;
            } while (v11 != v12);
            v10 = a1->f0x58_32;
        }
        v13 = v10 & 0xffffbfff;
    } else {
        if ((v1 >> 14) & 1) {
            return;
        }
        sub_14178f760(a1);
        v13 = a1->f0x58_32;
    }
    a1->f0x58_32 = v13 & 0xfffeffff;
    v14 = (struct s_14552f4a0_33 *)a1->f0x8_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 13))(v14)   == 0) {
        v15 = 0;
    } else {
        v15 = VCALL(v14, 14)(v14);
    }
    v16 = sub_145317fc0(a1, (uint8_t)v15);
    a1->f0x58_32 = ((uint32_t)(uint8_t)v16 << 17) | (a1->f0x58_32 & 0xfffdffff);
    sub_14178f6f0(a1->f0x10_64);
    return;
}
