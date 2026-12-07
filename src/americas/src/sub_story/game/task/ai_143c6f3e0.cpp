#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c6f3e0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a30a10.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

struct class_1465397c0 *class_1465397c0::ctor(struct s_1404e9720_34 *a2)
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1465397c0_vtbl *)((void *)&g_1465397c0));
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 256)), a2);
    *(v256_u *)(((char *)((void *)this)) + 320) = *(v256_u *)(((char *)((void *)a2)) + 64);
    this->f0x160_64 = 0;
    this->f0x168_32 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 368)))->ctor_5();
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x18d;
    if ((*(uint8_t *)&g_14a955041 & 0x20) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955040, 8192);
    }
    if ((*(uint8_t *)&g_14a9550c1 & 0x20) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c0, 8192);
    }
    return this;
}

struct class_1465397c0 *class_1465397c0::vf4()
{
    struct s_143c6f490_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1465397c0 *v10;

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
            v10 = ((struct class_1465397c0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465397c0 *)(v10))->ctor(((struct s_1404e9720_34 *)(((char *)((void *)this)) + 256)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
