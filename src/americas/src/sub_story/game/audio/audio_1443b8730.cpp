#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443b8730.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/network/network_141929080.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"

void sub_1443b8730(struct class_1465f5630 *a1, struct s_1443b8730_1 *a2, uint8_t a3)
{
    void *v1, *v11, *v12, *v14, *v15;
    struct class_14641c4c0 *v2;
    struct s_1443b8730_33 *v3;
    uint64_t v4, v5, v6, v7, v10, v16, v17;
    bool v8;
    uint32_t v9;
    int32_t v13;
    uint8_t local_388[756];

    v1 = (void *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor_3();
    v2 = ((struct class_14641c4c0 *)(*(ptr_u *)&local_388[72]));
    if (v2 != NULL) {
        v2->vt->vf0(v2, 1);
        *(uint64_u *)&local_388[72] = 0;
    }
    if (*(uint32_u *)&local_388[752] != 28) {
        *(uint32_u *)&local_388[752] = 28;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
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
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v12))->ctor(((struct s_140f21460_2 *)(a2)));
            *(ptr_u *)v12 = (void *)&g_1465f61a0;
            v13 = a2->f0x310_32;
            *(uint32_u *)(((char *)(v12)) + 784) = v13;
            if (v13 >= 1) {
                v14 = ((char *)((void *)a2)) + 800;
                v15 = ((char *)(v12)) + 800;
                v16 = (int64_t)v13 << 4;
                v17 = 0;
                do {
                    *(uint128_t *)(((char *)(v15)) + v17) = *(uint128_t *)(((char *)(v14)) + v17);
                    v17 = v17 + 16;
                } while (v16 != v17);
            }
            *(uint128_t *)(((char *)(v12)) + 928) = *(uint128_t *)(((char *)((void *)a2)) + 928);
            if (*(uint64_u *)&local_388[72] != (uint64_t)v12) {
                *(ptr_u *)&local_388[72] = v12;
                *(uint8_t *)&local_388[80] = 0;
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1411e4b80(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)), ((struct class_14641c458 *)(local_388)), a3))), 0);
            ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->dtor();
            return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}
