#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14588d230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_14040c660.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/peds/peds_140ba8040.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/renderer/renderer_141416270.h"
#include "americas/src/sub_story/game/renderer/renderer_141416500.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/frontend/frontend_14192cd60.h"
#include "americas/src/sub_story/game/system/system_141b98d50.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

void sub_14588d230(struct class_14665b220 *a1)
{
    struct s_140ba85b0_1 *v1;
    struct s_145224ba0_1 *v2;
    uint32_t v3, v4, v6, v11;
    struct s_14588d230_33 *v5, *v7, *v8, *v12;
    struct s_145224ba0_1 *v9;
    uint128_t v10;
    uint128_t local_408;
    uint128_t local_3f8;
    uint8_t local_3e8[481];

    v1 = (struct s_140ba85b0_1 *)a1->f0x10_64;
    sub_145118560(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 304)));
    v2 = (struct s_145224ba0_1 *)sub_141b99120(a1);
    if (v2 != NULL) {
        sub_14192cd60(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 288)), v2);
    }
    if (sub_144f200a0(a1->f0x158_32) == 0) {
        a1->f0x1f0_32 = a1->f0x184_32;
        return;
    }
    v3 = (uint32_t)sub_141b99030(((struct class_1462e6510 *)(a1->f0x10_64)));
    if (v3 == -1) {
        a1->f0x1f0_32 = a1->f0x184_32;
        return;
    }
    sub_140ba85b0(((struct s_140ba85b0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 24))), v1);
    if (v3 != 343) {
        if (v3 != 18) {
            if (v3 != 411) {
                a1->f0x1c0_32 = 0;
                a1->f0x1f0_32 = a1->f0x184_32;
                return;
            }
            sub_145224aa0(((struct s_1400ff690_0 *)(local_3e8)), ((struct s_1400016d0_33 *)(sub_144f200a0(a1->f0x158_32))));
            v4 = a1->f0x1b8_32;
            v5 = (struct s_14588d230_33 *)sub_14130ca10();
            ((struct class_14653b5d0 *)((struct class_14653b5d0 *)v5))->ctor(((struct s_1401013c0_1 *)(local_3e8)), (v4 >> 2) & 1, 0.34906584f, 0);
            v5->f0x188_32 = a1->f0x1c0_32;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), v5, 0);
        } else {
            ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_3e8))->ctor();
            if (*(uint8_t *)&local_3e8[480] == 0) {
                *(uint8_t *)&local_3e8[480] = 1;
            }
            v6 = (uint32_t)((a1->f0x1b8_8 & 4) == 0) + 1;
            if (v6 != *(uint32_u *)&local_3e8[64]) {
                *(uint32_u *)&local_3e8[64] = v6;
            }
            *(uint64_u *)&local_3e8[96] = ((uint64_u)(sub_144f200a0(a1->f0x158_32)));
            v7 = (struct s_14588d230_33 *)sub_14130ca10();
            if (v7 == NULL) {
                v8 = NULL;
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), v8, 0);
            } else {
                ((struct class_1463425e0 *)((struct class_1463425e0 *)v7))->ctor(((struct s_141416500_1 *)(local_3e8)));
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), v7, 0);
            }
        }
    } else {
        v9 = (struct s_145224ba0_1 *)sub_144f200a0(a1->f0x158_32);
        if (v9 == NULL) {
            v10 = 0;
        } else {
            local_408 = *(uint128_t *)(((char *)((void *)v9)) + 112);
            sub_144dc3790(&local_408, local_3e8);
            v10 = *(uint128_t *)local_3e8;
        }
        v11 = (a1->f0x1b8_8 & 4) == 0 ? (uint32_t)7 : 1;
        v12 = (struct s_14588d230_33 *)sub_14130ca10();
        local_3f8 = v10;
        ((struct class_14665a9a0 *)((struct class_14665a9a0 *)v12))->ctor_2(v11, v9, &local_3f8);
        v12->f0x5d0_32 = a1->f0x1c0_32;
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), v12, 0);
    }
    a1->f0x1c0_32 = 0;
    a1->f0x1f0_32 = a1->f0x184_32;
    return;
}
