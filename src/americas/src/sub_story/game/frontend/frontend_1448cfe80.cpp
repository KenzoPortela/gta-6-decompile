#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1448cfe80.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14668e310 *sub_1448cfe80(void)
{
    struct class_14668e310 *v1;

    v1 = (struct class_14668e310 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)v1))->ctor();
        v1->vt = ((struct class_14668e310_vtbl *)((void *)&g_14668e310));
        *(v256_u *)(((char *)((void *)v1)) + 56) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 72) = v256(0, 0, 0, 0);
    }
    return v1;
}

void sub_1448cfed0(uint64_t a1, struct class_14668e310 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)a2))->ctor();
        a2->vt = ((struct class_14668e310_vtbl *)((void *)&g_14668e310));
        *(v256_u *)(((char *)((void *)a2)) + 56) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 72) = v256(0, 0, 0, 0);
    }
    return;
}

struct class_14668e310 *class_14668e310::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}

uint64_t class_14668e310__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9c80;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd67e8 + 104));
        *(uint64_u *)&g_149fe9c80 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14668e310__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd67e8));
}

uint64_t class_14668e310__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9c88;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd67e8 + 104));
        *(uint64_u *)&g_149fe9c88 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668e310__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9c90;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd67e8 + 104));
        *(uint64_u *)&g_149fe9c90 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

void class_14668e310::dtor()
{
    uint32_t v1, v3, v5, v7, v9, v11;
    uint64_t v2, v6, v10, v13, v14, v15;
    void *v4, *v8, *v12;

    this->vt = ((struct class_14668e310_vtbl *)((void *)&g_14668e310));
    v1 = this->f0x3c_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(this->f0x40_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x3c_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = this->f0x4c_32;
    if (v5 != 0) {
        v6 = 0;
        v7 = v5;
        do {
            v8 = *(ptr_u *)(this->f0x50_64 + (v6 << 3));
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1);
                v7 = this->f0x4c_32;
            }
            v6 = v6 + 1;
        } while (v6 < v7);
    }
    v9 = this->f0x5c_32;
    if (v9 != 0) {
        v10 = 0;
        v11 = v9;
        do {
            v12 = *(ptr_u *)(this->f0x60_64 + (v10 << 3));
            if (v12 != NULL) {
                VCALL(v12, 0)(v12, 1);
                v11 = this->f0x5c_32;
            }
            v10 = v10 + 1;
        } while (v10 < v11);
    }
    this->f0x5c_32 = 0;
    v13 = this->f0x60_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    this->f0x4c_32 = 0;
    v14 = this->f0x50_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x3c_32 = 0;
    v15 = this->f0x40_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    (*(uint32_u *)((char *)(this) + 0x38)) = 0;
    this->f0x40_64 = 0;
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor(); return;
}
