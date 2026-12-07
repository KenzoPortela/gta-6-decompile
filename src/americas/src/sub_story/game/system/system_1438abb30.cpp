#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1438abb30.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/system/system_140b19020.h"
#include "americas/src/sub_story/game/renderer/renderer_141416270.h"
#include "americas/src/sub_story/game/renderer/renderer_141416500.h"
#include "americas/src/sub_story/game/camera/camera_141a41f10.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

void sub_1438abb30(struct class_146519000 *a1)
{
    uint64_t v1, v5, v6, v7, v8, v11;
    void *v2, *v12, *v13;
    uint32_t v3, v10;
    struct s_1438abb30_34 *v4;
    bool v9;
    struct s_141a41f10_1 *v14;
    uint8_t local_3e8;
    uint8_t local_3d8[16];
    uint8_t local_3c8[652];

    v1 = a1->f0x10_64 + 156;
    v2 = (void *)(((char *)(sub_1451cada0(*(uint32_u *)v1))) + 5136);
    *(uint32_u *)local_3d8 = 0x1000000;
    *(uint16_u *)&local_3d8[4] = 0;
    *(uint64_u *)&local_3d8[8] = 0x100000002;
    if ((uint8_t)sub_140407090(((struct s_140407090_0 *)(v2)), 1, 1, ((struct s_140407090_3 *)(local_3d8))) == 0) {
        a1->f0x64a_8 = a1->f0x64a_8 | 1;
    } else {
        v3 = *(uint32_u *)v1;
        if ((*(uint8_t *)(sub_144e63d10(v3) + 564) & 0x40) == 0) {
            ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_3c8))->ctor();
            if (*(uint8_t *)&local_3c8[624] == 0) {
                *(uint8_t *)&local_3c8[624] = 1;
            }
            if (*(uint32_u *)&local_3c8[648] != 1) {
                *(uint32_u *)&local_3c8[648] = 1;
            }
            v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v5 = v4->f0x20_64;
            for (;;) {
                if ((uint32_t)v5 == 0x1fffe) break;
                v6 = (uint64_t)(uint32_t)v5 << 2;
                v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
                v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
                v9 = v5 == v8;
                if (v5 == v8) {
                    v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
                    v11 = v4->f0x28_64 + v6;
                    *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
                    v12 = (void *)v4->f0x0_64;
                    if (v12 == NULL) break;
                    v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
                    if (v4->f0x18_64 != 0) {
                        sub_14004c030(v4, v13);
                    }
                    ((struct class_1463425e0 *)((struct class_1463425e0 *)v13))->ctor(((struct s_141416500_1 *)(local_3c8)));
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v13)), 0);
                    return;
                }
                v5 = v9 ? v5 : v8;
            }
            __trap("bp");
        }
        v14 = (struct s_141a41f10_1 *)sub_140b19220(v3);
        local_3e8 = 0;
        sub_141a41f10(((struct s_140407090_0 *)(v2)), v14, 0, 1);
    }
    return;
}
