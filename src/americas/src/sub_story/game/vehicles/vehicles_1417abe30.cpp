#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417abe30.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417abce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417abdd0.h"

struct class_1463d6530 *class_1463d62f0::vf2(uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1417abe30_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463d6530 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148011fd8));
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
            v10 = ((struct class_1463d6530 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463d6530 *)(v10))->ctor(this, a2, a3, a4);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463d6530 *class_1463d6530::ctor(struct class_1463d62f0 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    ((struct class_1463d60a0 *)((struct class_1463d60a0 *)this))->ctor(a2, ((void *)(a3)), ((void *)(a4)), a5);
    this->vt = ((struct class_1463d6530_vtbl *)((void *)&g_1463d6530));
    this->f0x28_8 = this->f0x28_8 & 0xf0;
    return this;
}
