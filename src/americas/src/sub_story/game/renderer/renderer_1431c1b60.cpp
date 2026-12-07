#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1431c1b60.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/peds/peds_14156d2e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417abe10.h"
#include "americas/src/sub_story/game/renderer/renderer_1431c1af0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

struct class_1463d5fc0 *class_1463d6210::vf2(uint64_t a2)
{
    struct s_1431c1b60_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463d5fc0 *v10;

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
            v10 = ((struct class_1463d5fc0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463d5fc0 *)(v10))->ctor(this, a2);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463d5fc0 *class_1463d5fc0::ctor(struct class_1463d6210 *a2, uint64_t a3)
{
    uint64_t v1;
    struct s_14017c310_0 *v2;
    uint32_t local_18;
    uint32_t local_14;

    ((struct class_1463d6080 *)((struct class_1463d6080 *)this))->ctor(a2, ((void *)(a3)));
    this->vt = ((struct class_1463d5fc0_vtbl *)((void *)&g_1463d5fc0));
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x4234000000000000;
    this->f0x28_32 = 0x404ccccd;
    v1 = sub_144e6ea40(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 != 0) {
        v2 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v1)));
        local_14 = *(uint32_u *)(this->f0x8_64 + 8);
        sub_14017c310(v2, 0xf99d92ca, &local_14, 0x8000);
        local_18 = *(uint32_u *)(this->f0x8_64 + 12);
        sub_14017c310(v2, 0xaed93151, &local_18, 0x8000);
    }
    return this;
}
