#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1423dcf80.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/task/ai_14058eb40.h"
#include "americas/src/sub_story/game/scene/scene_140955e40.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afe20.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465283f0 *class_1462b4ca0::vf5()
{
    struct s_1423dcf80_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v11, *v12, *v13, *v14, *v18;
    struct class_1465283f0 *v10;
    struct s_1423dcf80_33 *v15;
    struct s_1423dcf80_34 *v16, *v17;
    struct s_1423dcf80_35 *v19;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a4bbff0));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1465283f0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465283f0 *)(v10))->ctor_5();
            v10->vt = ((struct class_1465283f0_vtbl *)((void *)&g_146719690));
            v11 = ((char *)((void *)v10)) + 48;
            *(uint32_u *)v11 = 0;
            *(uint32_u *)(((char *)((void *)v10)) + 32) = this->f0x20_32;
            *(uint8_t *)(((char *)((void *)v10)) + 36) = this->f0x24_8;
            *(uint32_u *)v11 = this->f0x30_32;
            *(uint64_u *)(((char *)((void *)v10)) + 40) = 0;
            v10->vt = ((struct class_1465283f0_vtbl *)((void *)&g_1462b4ca0));
            v12 = ((char *)((void *)v10)) + 64;
            *(uint64_u *)v12 = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)(v12)) + 8) = 0x7f7fffff7f7fffff;
            v13 = ((char *)((void *)v10)) + 80;
            *(uint64_u *)v13 = 0xff7fffffff7fffff;
            *(uint64_u *)(((char *)(v13)) + 8) = 0xff7fffffff7fffff;
            *(uint128_t *)v12 = *(uint128_t *)(((char *)((void *)this)) + 64);
            *(uint128_t *)v13 = *(uint128_t *)(((char *)((void *)this)) + 80);
            *(uint32_u *)(((char *)((void *)v10)) + 104) = this->f0x68_32;
            v14 = ((char *)((void *)v10)) + 96;
            *(uint64_u *)v14 = 0;
            v15 = (struct s_1423dcf80_33 *)this->f0x60_64;
            if (v15 == NULL) {
                return v10;
            }
            v16 = NULL;
            do {
                v17 = (struct s_1423dcf80_34 *)sub_144f97130(16);
                v18 = (void *)v15->f0x0_64;
                v19 = (struct s_1423dcf80_35 *)VCALL(v18, 5)(v18);
                v17->f0x0_64 = (uint64_t)v19;
                v17->f0x8_64 = 0;
                v19->f0x28_64 = (uint64_t)v10;
                if (*(uint64_u *)v14 == 0) {
                    *(ptr_u *)v14 = v17;
                } else {
                    v16->f0x8_64 = (uint64_t)v17;
                }
                v15 = (struct s_1423dcf80_33 *)v15->f0x8_64;
                v16 = v17;
            } while (v15 != NULL);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
