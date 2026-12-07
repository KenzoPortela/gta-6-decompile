#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1458025a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/scene/scene_142348960.h"
#include "americas/src/sub_story/game/physics/physics_14380bbc0.h"
#include "americas/src/sub_story/game/physics/physics_1447f1460.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ae0.h"
#include "americas/src/sub_story/game/physics/physics_145318110.h"
#include "americas/src/sub_story/game/frontend/frontend_145318170.h"
#include "americas/src/sub_story/game/renderer/renderer_145543760.h"

void sub_1458025a0(struct s_1458025a0_0 *a1, float a2, uint8_t a3)
{
    struct s_144e258f0_0 *v1;
    struct s_1458025a0_32 *v2;
    struct s_144e98ae0_0 *v3;
    uint32_t v4, v12, v14;
    struct s_1458025a0_34 *v5;
    struct s_1405d5650_0 *v6;
    uint64_t v7, v10, v15, v16, v17, v18;
    struct s_1447f6fa0_0 *v8;
    void *v9, *v11;
    uint8_t v13;
    bool v19;
    uint8_t local_98[48];
    uint8_t local_68[8];

    if (a3 != 0) {
        a1->f0x20_f32 = f32_max_x86(a2, a1->f0x20_f32);
        return;
    }
    v1 = (struct s_144e258f0_0 *)a1->f0x10_64;
    *(ptr_u *)&local_98[40] = a1;
    v2 = (struct s_1458025a0_32 *)sub_144e258f0(v1);
    a1 = *(ptr_u *)&local_98[40];
    if (v2 == NULL) {
        a1->f0x20_f32 = f32_max_x86(a2, a1->f0x20_f32);
        return;
    }
    v3 = (struct s_144e98ae0_0 *)v2->f0x170_64;
    v4 = *(uint32_u *)(a1->f0x8_64 + 48);
    if ((uint8_t)sub_145318110(v3, v4) == 0) {
        a1 = *(ptr_u *)&local_98[40];
        a1->f0x20_f32 = f32_max_x86(a2, a1->f0x20_f32);
        return;
    }
    v5 = (struct s_1458025a0_34 *)sub_144e98ae0(v3);
    v6 = (struct s_1405d5650_0 *)v5->f0x78_64;
    v7 = sub_145318170(v6, v4);
    v8 = (struct s_1447f6fa0_0 *)v5->f0xe0_64;
    v9 = (void *)v5->f0x130_64;
    v10 = sub_1447f6fa0(v8, v9, (uint32_t)v7);
    a1 = *(ptr_u *)&local_98[40];
    if ((uint32_t)v10 < 2) {
        a1->f0x20_f32 = f32_max_x86(a2, a1->f0x20_f32);
        return;
    }
    v11 = (void *)a1->f0x0_64;
    v12 = 0;
    v13 = 0;
    for (;;) {
    continue_b7:
        if (v12 >= (uint32_t)sub_1405d56d0(v6, (uint32_t)v7) || (v13 & 1) != 0) break;
        if (((uint32_t)sub_1447f6fa0(v8, v9, (uint32_t)v7) >> (v12 & 0x1f)) & 1) {
            sub_14380c680(v11, local_68);
            v14 = *(uint32_u *)&local_68[4];
            if (v14 == 0) {
                v13 = 0;
            } else {
                v15 = (uint64_t)v14 << 2;
                v16 = sub_1405d5650(v6, (uint32_t)v7, v12);
                v17 = v15 - 4;
                v18 = 0;
                for (;;) {
                    v19 = *(uint32_u *)(local_98 + v18 + 56) == (uint32_t)v16;
                    v13 = v19;
                    if (v19) break;
                    if (v17 == v18) {
                        v12 = v12 + 1;
                        goto continue_b7;
                    }
                    v18 = v18 + 4;
                }
            }
            v12 = v12 + 1;
        } else {
            v13 = 0;
            v12 = v12 + 1;
        }
    }
    if ((v13 & 1) != 0) {
        return;
    }
    a1 = *(ptr_u *)&local_98[40];
    a1->f0x20_f32 = f32_max_x86(a2, a1->f0x20_f32);
    return;
}
