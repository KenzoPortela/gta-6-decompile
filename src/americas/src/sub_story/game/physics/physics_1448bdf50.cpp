#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448bdf50.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/physics/physics_1448b7d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146692450 *sub_1448bdf50(void)
{
    struct class_146692450 *v1;

    v1 = (struct class_146692450 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_146692450 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448bdf80(uint64_t a1, struct class_146692450 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146692450 *)(a2))->ctor(); return;
}

struct class_146692450 *class_146692450::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146692450_vtbl *)((void *)&g_146692450));
    (*(uint8_t *)((char *)(this) + 0x38)) = 0;
    this->f0x40_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    return this;
}

struct class_146692450 *class_146692450::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_146692450_vtbl *)((void *)&g_146692450));
    this->f0x40_64 = (uint64_t)&g_14671def8;
    v1 = (void *)this->f0x50_64;
    v2 = this->f0x4c_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (void *)this->f0x50_64;
    }
    this->f0x4c_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}
