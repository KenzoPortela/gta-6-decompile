#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1412fcaa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/physics/physics_1401e6b00.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2b4e0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"

struct class_1464843c0 *class_146484450::vf1(struct s_140212470_32 *a2)
{
    struct s_1412fcaa0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1464843c0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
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
            v10 = ((struct class_1464843c0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1464843c0 *)(v10))->ctor(a2, this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1464843c0 *class_1464843c0::ctor(struct s_140212470_32 *a2, struct class_146484450 *a3)
{
    struct s_1450bc1b0_1 *v1;

    ((struct class_14647ba30 *)((struct class_14647ba30 *)this))->ctor(a3, a2);
    this->vt = ((struct class_1464843c0_vtbl *)((void *)&g_1464843c0));
    this->f0x20_64 = 0;
    this->f0x28_64 = (uint64_t)a3;
    if (a2 == NULL) {
        v1 = NULL;
    } else {
        v1 = (struct s_1450bc1b0_1 *)a2->f0x10_64;
    }
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)this)) + 24)), v1);
    return this;
}
