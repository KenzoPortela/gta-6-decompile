#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145883ec0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/vfx/vfx_141af37f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14376bbe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t class_146504b60::vf3(struct s_14020bf50_33 *a2)
{
    return sub_145883ed0(((struct s_141af3820_0 *)(((char *)((void *)this)) + 8)), a2);
}

int8_t sub_145883ed0(struct s_145883ed0_0 *a1, struct s_145883ed0_1 *a2)
{
    uint16_t v1, v2;
    void *v3, *v4;
    uint64_t v5, v6, v9;
    uint32_t v7, v8;
    uint8_t v10;

    v1 = a2->f0x28_16;
    if (a1->f0xa_16 >= v1) {
        v2 = v1;
    } else {
        sub_145883f40(a1, v1, a1->f0x8_16);
        v2 = a2->f0x28_16;
    }
    if (v2 != 0) {
        v3 = (void *)a2->f0x20_64;
        v5 = (uint32_t)v2 << 2;
        v4 = (void *)a1->f0x0_64;
        v6 = 0;
        v7 = a1->f0x8_16;
        do {
            v8 = v7 + 1;
            v9 = v6 + 4;
            *(uint32_u *)(((char *)(v4)) + ((uint64_t)(uint16_t)v7 << 2)) = *(uint32_u *)(((char *)(v3)) + v6);
            v6 = v9;
            v7 = v8;
        } while (v5 != v6);
        a1->f0x8_16 = v8;
    }
    v10 = a2->f0x30_8;
    a1->f0x10_8 = v10;
    return v10;
}

void sub_145883f40(struct s_145883f40_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x0_64;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_144d9c140(2, (uint64_t)a2 << 2);
    }
    memcpy(v2, v1, (uint64_t)a3 << 2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}
