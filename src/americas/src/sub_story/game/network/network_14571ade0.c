#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14571ade0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b000.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_1433c6b30.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"

void sub_14571ade0(struct class_1463fc300 *a1)
{
    struct s_14571ade0_32 *v1;
    int32_t v2;
    uint64_t v3, v6, v7;
    float v4;
    struct class_1465b2600 *v5;
    uint32_t local_84;
    uint8_t local_80[15];
    uint8_t local_71[89];

    sub_144ecf9d0(a1);
    sub_140e42110(a1->f0x748_64, &local_84);
    v1 = (struct s_14571ade0_32 *)a1->f0x4c8_64;
    v2 = (uint32_t)sub_140e33090(v1->f0x8_64, v1->f0x10_16, local_84);
    a1->f0x9d0_32 = v2;
    if (v2 < 0) {
        a1->f0x9d4_32 = 0xbf800000;
    } else {
        v3 = *(uint64_u *)(a1->f0x748_64 + 144);
        v4 = as_f32((uint32_t)sub_140e35c90(v3, v3 >> 32));
        a1->f0x9d4_f32 = v4;
        if (v4 >= 0.0f) {
            sub_1451ba480(a1, 2);
        }
    }
    v5 = (struct class_1465b2600 *)a1->f0x748_64;
    v6 = (uint64_t)local_71 & 0xfffffffffffffff0;
    if (v6 != 0) {
        *(ptr_u *)v6 = a1;
    }
    *(ptr_u *)&local_71[65] = (void *)sub_1433ca3d0;
    *(ptr_u *)&local_71[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_71[81] = (void *)sub_140004380;
    sub_140e35fe0(v5, local_80);
    v7 = *(uint64_u *)&local_71[81];
    if (v7 != 0) {
        ((fn_t)v7)(v6);
    }
    if ((a1->f0xd0_32 & 0xfe000000) == 0x14000000) {
        a1->f0xb76_8 = a1->f0xb76_8 | 0x40;
    }
    sub_144ecf9b0();
    return;
}
