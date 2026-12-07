#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144cb2800.h"
#include "americas/src/sub_story/game/physics/physics_1416ac720.h"
#include "americas/src/sub_story/game/peds/peds_141b67c10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1467204d0 *sub_144cb2800(void)
{
    struct class_1467204d0 *v1;

    v1 = (struct class_1467204d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_14671b070 *)((struct class_14671b070 *)v1))->ctor();
        v1->vt = ((struct class_1467204d0_vtbl *)((void *)&g_1467204d0));
        *(uint128_u *)(((char *)((void *)v1)) + 56) = 0;
    }
    return v1;
}

void sub_144cb2840(uint64_t a1, struct class_1467204d0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671b070 *)((struct class_14671b070 *)a2))->ctor();
        a2->vt = ((struct class_1467204d0_vtbl *)((void *)&g_1467204d0));
        *(uint128_u *)(((char *)((void *)a2)) + 56) = 0;
    }
    return;
}

struct class_1467204d0 *class_1467204d0::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_1467204d0_vtbl *)((void *)&g_1467204d0));
    v1 = (void *)this->f0x40_64;
    v2 = this->f0x3c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 16;
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = (void *)this->f0x40_64;
    }
    this->f0x3c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    ((struct class_14671b070 *)((struct class_14671b070 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}
