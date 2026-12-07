#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402d9490.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"

struct class_146481c70 *class_1464880d0::vf15(uint64_t a2, uint64_t a3, void *a4)
{
    void *v1, *v10;
    struct s_1402d9490_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    struct class_146481c70 *v11;

    if (a4 == NULL) {
        v1 = NULL;
    } else {
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a4, 0))(a4, 0x299c2d7b)   != 0 ? a4 : NULL;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((struct class_146481c70 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_146481c70 *)(v11))->ctor(a2, this, a3, ((uint64_t)(v1)));
            return v11;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

struct class_146481c70 *class_146481c70::ctor(uint64_t a2, struct class_1464880d0 *a3, uint64_t a4, uint64_t a5)
{
    ((struct class_146480950 *)((struct class_146480950 *)this))->ctor(((struct class_14647c6c0 *)(a3)), a4, ((void *)(a5)));
    this->vt = ((struct class_146481c70_vtbl *)((void *)&g_146481c70));
    this->f0x58_64 = a2;
    return this;
}
