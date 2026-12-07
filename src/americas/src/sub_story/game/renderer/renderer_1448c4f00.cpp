#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c4f00.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/physics/physics_1448b7d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146691100 *sub_1448c4f00(void)
{
    struct class_146691100 *v1;

    v1 = (struct class_146691100 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        ((struct class_146691100 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448c4f30(uint64_t a1, struct class_146691100 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146691100 *)(a2))->ctor(); return;
}

struct class_146691100 *class_146691100::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146691100_vtbl *)((void *)&g_146691100));
    (*(uint64_u *)((char *)(this) + 0x38)) = 0xbf800000bf800000;
    this->f0x40_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    this->f0x58_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 96) = 0;
    this->f0x70_16 = 0;
    return this;
}

struct class_146691100 *class_146691100::deleting_dtor(uint32_t a2)
{
    void *v1, *v4;
    uint32_t v2, v5;
    uint64_t v3, v6;

    this->vt = ((struct class_146691100_vtbl *)((void *)&g_146691100));
    this->f0x58_64 = (uint64_t)&g_14671def8;
    v1 = (void *)this->f0x68_64;
    v2 = this->f0x64_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (void *)this->f0x68_64;
    }
    this->f0x64_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    this->f0x40_64 = (uint64_t)&g_14671def8;
    v4 = (void *)this->f0x50_64;
    v5 = this->f0x4c_32;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
        do {
            VCALL(v4, 0)(v4, 0);
            v4 = ((char *)(v4)) + 24;
            v6 = v6 - 24;
        } while (v6 != 0);
        v4 = (void *)this->f0x50_64;
    }
    this->f0x4c_32 = 0;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}
