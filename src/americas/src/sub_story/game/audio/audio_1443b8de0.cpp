#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443b8de0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/network/network_141929080.h"
#include "americas/src/sub_story/game/frontend/frontend_143546770.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"

void sub_1443b8de0(struct class_1466d6b00 *a1, struct class_1465f6300 *a2)
{
    void *v1, *v11, *v12;
    struct class_14641c4c0 *v2;
    struct s_1443b8de0_33 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    uint32_t v9;
    uint8_t local_380[756];

    v1 = (void *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->ctor_3();
    v2 = *(ptr_u *)&local_380[72];
    if (v2 != NULL) {
        v2->vt->vf0(v2, 1);
        *(uint64_u *)&local_380[72] = 0;
    }
    if (*(uint32_u *)&local_380[752] != 20) {
        *(uint32_u *)&local_380[752] = 20;
    }
    v3 = *(ptr_u *)&g_14a9e8ad0;
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0xfffffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0xffffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = v11 + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v12))->ctor(a2);
            *(ptr_u *)v12 = (void *)&g_1466631a0;
            *(uint64_u *)(v12 + 784) = a2->f0x310_64;
            *(uint128_u *)(v12 + 792) = 0;
            *(uint8_t *)(v12 + 808) = a2->f0x328_8;
            *(ptr_u *)v12 = (void *)&g_1465f6300;
            *(uint32_u *)(v12 + 816) = a2->f0x330_32;
            if (*(uint64_u *)&local_380[72] != (uint64_t)v12) {
                *(ptr_u *)&local_380[72] = v12;
                *(uint8_t *)&local_380[80] = 0;
            }
            sub_14020d670(a1, sub_1411e4b80(v1, (void *)a1 + 312, local_380, 0), 0);
            ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->dtor();
            return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}
