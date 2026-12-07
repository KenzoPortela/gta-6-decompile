#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14447b760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ac7d0.h"
#include "americas/src/sub_story/game/network/network_141a2a680.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/task/ai_142d36420.h"
#include "americas/src/sub_story/game/task/ai_14345f270.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

void sub_14447b760(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_14447b760_32 *v1;
    uint64_t v2, v3, v4, v5, v7, v8, v9, v10, v13, v17, v18, v19, v22;
    struct s_14447b760_33 *v6;
    bool v11, v20;
    uint32_t v12, v21;
    void *v14, *v23;
    struct class_146408130 *v15;
    struct s_1450caf90_0 *v16;
    uint8_t local_58[16];
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = (struct s_14447b760_32 *)a5;
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_64;
    *(uint64_u *)local_58 = v2;
    *(uint64_u *)&local_58[8] = v3;
    if (v2 == 0) {
        v4 = 0;
    } else {
        v4 = ((uint64_t)(sub_14133bbd0(((struct s_1404372d0_0 *)(local_58)))));
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
        a4 = (uint32_t)a4;
    }
    sub_1417ac7d0(((struct s_14007c4d0_32 *)(local_58)), a2, a3, a4, v4);
    v5 = ((uint64_t)(sub_14055a9a0(((struct s_14055a920_0 *)(local_58)))));
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v7 = v6->f0x20_64;
    if (v5 == 0) {
        for (;;) {
            if ((uint32_t)v7 == 0x1fffe) {
                __trap("bp");
            }
            v8 = (uint64_t)(uint32_t)v7 << 2;
            v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
            v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
            v11 = v7 == v10;
            if (v7 != v10) {
                v7 = v11 ? v7 : v10;
            } else {
                break;
            }
        }
        v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
        v13 = v6->f0x28_64 + v8;
        *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
        v14 = (void *)v6->f0x0_64;
        if (v14 == NULL) {
            __trap("bp");
        }
        v15 = ((struct class_146408130 *)(((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7));
        if (v6->f0x18_64 != 0) {
            sub_14004c030(v6, v15);
        }
        ((struct class_146408130 *)(v15))->ctor();
    } else {
        v16 = (struct s_1450caf90_0 *)a6;
        for (;;) {
            if ((uint32_t)v7 == 0x1fffe) {
                __trap("bp");
            }
            v17 = (uint64_t)(uint32_t)v7 << 2;
            v18 = (*(uint32_u *)(v6->f0x28_64 + v17) & 0x1ffff) | (v7 & 0xffffffff00000000);
            v19 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v18);
            v20 = v7 == v19;
            if (v7 != v19) {
                v7 = v20 ? v7 : v19;
            } else {
                break;
            }
        }
        v21 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
        v22 = v6->f0x28_64 + v17;
        *(uint32_u *)v22 = *(uint32_u *)v22 | v6->f0x30_32;
        v23 = (void *)v6->f0x0_64;
        if (v23 == NULL) {
            __trap("bp");
        }
        v15 = ((struct class_146408130 *)(((char *)(v23)) + v6->f0x8_32 * (uint32_t)v7));
        if (v6->f0x18_64 != 0) {
            sub_14004c030(v6, v15);
        }
        sub_141a2a7c0(((struct s_14055a920_0 *)(local_38)), ((struct class_14637e0e0 *)(sub_14055a9a0(((struct s_14055a920_0 *)(local_58))))));
        ((struct class_146408130 *)(v15))->ctor_2(((struct s_1400f8e20_33 *)(local_38)), v16);
    }
    local_48 = *(uint128_u *)a1;
    sub_141a5f680(((struct s_141322e40_0 *)(&local_48)), ((struct s_1400016d0_33 *)(v15)), 166, 0.0, 0, 0, 0, 0, 0);
    return;
}
