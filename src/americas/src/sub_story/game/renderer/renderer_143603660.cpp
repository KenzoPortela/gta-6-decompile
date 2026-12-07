#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143603660.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"

struct class_1466503a0 *class_1465d15b0::vf4()
{
    struct s_143603660_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v13, v14, v16;
    bool v6;
    uint32_t v7, v18;
    void *v9, *v11, *v12, *v15;
    struct class_1466503a0 *v10;
    struct s_143603660_33 *v17;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1466503a0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466503a0 *)(v10))->ctor();
            v10->vt = ((struct class_1466503a0_vtbl *)((void *)&g_1465d15b0));
            *(uint128_t *)(((char *)((void *)v10)) + 560) = 0;
            *(uint8_t *)(((char *)((void *)v10)) + 576) = 0;
            v11 = ((char *)((void *)v10)) + 584;
            *(uint128_u *)v11 = 0;
            v12 = ((char *)((void *)v10)) + 208;
            *(uint32_u *)v12 = (*(uint32_u *)v12 & 0xfffff800) | 0xa3;
            if ((*(uint8_t *)&g_14a955024 & 8) == 0) {
                v13 = atomic_or64((uint64_t)&g_14a955020, 0x800000000);
            }
            if ((*(uint64_u *)&g_14a9550a0 & 0x800000000) == 0) {
                v14 = atomic_or64((uint64_t)&g_14a9550a0, 0x800000000);
            }
            v15 = ((char *)((void *)v10)) + 197;
            *(uint8_t *)v15 = *(uint8_t *)v15 | 1;
            v16 = this->f0x248_64;
            if (v16 != 0) {
                v17 = (struct s_143603660_33 *)this->f0x250_64;
                *(uint64_u *)v11 = v16;
                *(ptr_u *)(((char *)((void *)v10)) + 592) = v17;
                if (v17 != NULL) {
                    v18 = atomic_add32((uint64_t)&v17->f0x8_32, 1);
                }
            }
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
