#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141ab6c80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/scene/scene_140b99f40.h"
#include "americas/src/sub_story/game/physics/physics_140c03320.h"
#include "americas/src/sub_story/game/physics/physics_140c034e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141947ac0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"

uint64_t class_1466303f0__vf1(uint64_t a1, uint64_t a2)
{
    struct s_141ab6c80_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e2f3f8)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2f3f0));
    if (v1->f0xc_32 != v1->f0x10_32) {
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
                v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                ((struct class_14662dc70 *)((struct class_14662dc70 *)v10))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2f3f8)));
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    v10 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2f3f8)));
    return (uint64_t)v10;
}

struct class_14662dc70 *class_14662dc70::ctor(uint64_t a2)
{
    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_14662dc70_vtbl *)((void *)&g_14662dc70));
    sub_141ab6d70(((struct s_140b99f80_0 *)(((char *)((void *)this)) + 104)));
    return this;
}

struct s_141ab6d70_0 *sub_141ab6d70(struct s_141ab6d70_0 *a1)
{
    uint8_t v1;

    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x14_16 = a1->f0x14_16 | 0x7ff;
    v1 = (a1->f0x1e_8 & 0xe0) | 0xf;
    a1->f0x16_8 = (a1->f0x16_8 & 0xe0) | 0xf;
    a1->f0x18_32 = 0;
    a1->f0x1c_16 = a1->f0x1c_16 | 0x7ff;
    a1->f0x1e_8 = v1;
    a1->f0x30_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 32) = 0;
    a1->f0x34_64 = 0xffffffff;
    ((void (*)(FD_ANYARGS))sub_1450bc1b0)(a1, 0, __noarg, __noarg);
    return a1;
}
