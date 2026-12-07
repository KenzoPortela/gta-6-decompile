#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143c9a620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/camera/camera_140b2ce50.h"
#include "americas/src/sub_story/game/renderer/renderer_141416270.h"
#include "americas/src/sub_story/game/renderer/renderer_141416500.h"
#include "americas/src/sub_story/game/scene/scene_14166aa10.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

uint64_t sub_143c9a620(struct s_143c9a620_0 *a1)
{
    struct s_143c9a620_32 *v1;
    struct s_143c9a620_33 *v2;
    struct s_143c9a620_34 *v3, *v4;
    struct s_143c9a620_35 *v5;
    struct s_143c9a620_36 *v6;
    uint64_t v7, v8, v9, v10, v13;
    bool v11;
    uint32_t v12;
    void *v14, *v15, *v16;
    uint8_t local_3c8[652];

    v1 = (struct s_143c9a620_32 *)a1->f0x0_64;
    v2 = (struct s_143c9a620_33 *)sub_1450e1520(v1->f0x9c_32);
    if (v2 == NULL) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, v1->f0xc0_16, 0x20019, 1, 1, 1, 1, 5);
        v2 = (struct s_143c9a620_33 *)sub_1450e1520(v1->f0x9c_32);
        v3 = (struct s_143c9a620_34 *)sub_14166aa10(((struct s_1400016d0_33 *)(a1->f0x0_64)));
        if (v2 == NULL) {
            return (uint64_t)v3;
        }
    } else {
        sub_14166aa10(v1);
    }
    v4 = (struct s_143c9a620_34 *)v2->f0x90_64;
    v3 = v4 != NULL ? v4 : (struct s_143c9a620_34 *)&g_14abb6900;
    if (v3->f0x8_64 == a1->f0x10_64 && v3->f0x0_64 == a1->f0x8_64) {
        return (uint64_t)v3;
    }
    *(uint64_u *)local_3c8 = 0x300000002;
    *(uint8_t *)&local_3c8[12] = 0;
    *(uint32_u *)&local_3c8[8] = 0;
    *(uint16_u *)&local_3c8[13] = 257;
    *(uint32_u *)&local_3c8[15] = 0;
    *(uint16_u *)&local_3c8[19] = 0;
    *(uint128_u *)&local_3c8[24] = 0;
    *(uint64_u *)&local_3c8[40] = 0;
    sub_140a4ab00(((char *)((void *)v2)) + 16, ((char *)((void *)a1)) + 8, 0, ((struct s_140532b80_3 *)(local_3c8)));
    ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_3c8))->ctor();
    if (*(uint8_t *)&local_3c8[624] == 0) {
        *(uint8_t *)&local_3c8[624] = 1;
    }
    if (*(uint32_u *)&local_3c8[648] != 35) {
        *(uint32_u *)&local_3c8[648] = 35;
    }
    v5 = (struct s_143c9a620_35 *)sub_144da10f0(*(uint32_u *)(a1->f0x0_64 + 156));
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v7 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0x1fffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
        v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
        v11 = v7 == v10;
        if (v7 == v10) {
            v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
            v13 = v6->f0x28_64 + v8;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
            v14 = (void *)v6->f0x0_64;
            if (v14 == NULL) break;
            v15 = ((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v15);
            }
            ((struct class_1463425e0 *)((struct class_1463425e0 *)v15))->ctor(((struct s_141416500_1 *)(local_3c8)));
            v16 = (void *)v5->f0x658_64;
            VCALL(v16, 8)(v16, v15, 1);
            v3 = (struct s_143c9a620_34 *)VCALL(&v5->f0x640_64, 5)(((char *)((void *)v5)) + 1600);
            return (uint64_t)v3;
        }
        v7 = v11 ? v7 : v10;
    }
    __trap("bp");
}
