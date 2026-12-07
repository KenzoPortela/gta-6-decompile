#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142be7f10.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145810630.h"

struct class_14633fb40 *sub_142be7f10(void)
{
    struct class_14633fb40 *v1;

    v1 = (struct class_14633fb40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14633fb00 *)((struct class_14633fb00 *)v1))->ctor();
        v1->vt = ((struct class_14633fb40_vtbl *)((void *)&g_14633fb40));
        *(uint128_u *)(((char *)((void *)v1)) + 32) = 0;
    }
    return v1;
}

void sub_142be7f60(uint64_t a1, struct class_14633fb40 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_14633fb00 *)((struct class_14633fb00 *)a2))->ctor();
        a2->vt = ((struct class_14633fb40_vtbl *)((void *)&g_14633fb40));
        *(uint128_u *)(((char *)((void *)a2)) + 32) = 0;
    }
    return;
}

struct class_14633fb40 *class_14633fb40::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

void *class_14633fb40::vf1(void *a2)
{
    uint32_t v1;
    uint8_t v2, v7;
    void *v3, *v6;
    uint64_t v4, v5;
    uint8_t local_31;

    v1 = this->f0x24_32;
    v2 = *(uint8_t *)a2;
    if (v1 == 0) {
        *(uint8_t *)a2 = v2;
        return a2;
    }
    v3 = (void *)this->f0x28_64;
    v4 = (uint64_t)v1 << 3;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(((char *)(v3)) + v5);
        if (v6 != NULL) {
            VCALL(v6, 1)(v6, &local_31);
            v7 = local_31;
            v2 = v7;
            if ((v7 & 1) == 0) break;
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    *(uint8_t *)a2 = v2;
    return a2;
}

struct class_14659e650 *class_14633fb40__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469ceb58));
}

void class_14633fb40::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    this->vt = ((struct class_14633fb40_vtbl *)((void *)&g_14633fb40));
    v1 = this->f0x24_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(this->f0x28_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x24_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    this->f0x24_32 = 0;
    v5 = this->f0x28_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    return;
}
