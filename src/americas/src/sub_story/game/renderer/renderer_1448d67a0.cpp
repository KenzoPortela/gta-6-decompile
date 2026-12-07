#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d67a0.h"
#include "americas/src/sub_story/game/physics/physics_1448b7d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c5490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"
#include "americas/src/sub_story/game/text/text_145abf2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145c04170.h"

struct class_1466932d0 *sub_1448d67a0(void)
{
    struct class_1466932d0 *v1;

    v1 = (struct class_1466932d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(632, 8);
    if (v1 != NULL) {
        ((struct class_1466932d0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448d67d0(uint64_t a1, struct class_1466932d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466932d0 *)(a2))->ctor(); return;
}

struct class_1466932d0 *class_1466932d0::ctor()
{
    ((struct class_14668cff0 *)((struct class_14668cff0 *)this))->ctor();
    this->vt = ((struct class_1466932d0_vtbl *)((void *)&g_1466932d0));
    ((struct class_14671dfd8 *)((struct class_14671dfd8 *)((uint64_t)this + 288)))->ctor();
    this->f0x218_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 544) = 0;
    this->f0x230_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 568) = 0;
    this->f0x248_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 592) = 0;
    this->f0x260_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 616) = 0;
    return this;
}

struct class_1466932d0 *class_1466932d0::deleting_dtor(uint32_t a2)
{
    void *v1, *v4, *v7, *v10, *v13;
    uint32_t v2, v5, v8, v11;
    uint64_t v3, v6, v9, v12;

    this->vt = ((struct class_1466932d0_vtbl *)((void *)&g_1466932d0));
    this->f0x260_64 = (uint64_t)&g_14671def8;
    v1 = (void *)this->f0x270_64;
    v2 = this->f0x26c_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (void *)this->f0x270_64;
    }
    this->f0x26c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x268_32 = 0;
    this->f0x270_64 = 0;
    this->f0x248_64 = (uint64_t)&g_14671def8;
    v4 = (void *)this->f0x258_64;
    v5 = this->f0x254_32;
    if (v5 != 0) {
        v6 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
        do {
            VCALL(v4, 0)(v4, 0);
            v4 = ((char *)(v4)) + 24;
            v6 = v6 - 24;
        } while (v6 != 0);
        v4 = (void *)this->f0x258_64;
    }
    this->f0x254_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    this->f0x250_32 = 0;
    this->f0x258_64 = 0;
    this->f0x230_64 = (uint64_t)&g_14671def8;
    v7 = (void *)this->f0x240_64;
    v8 = this->f0x23c_32;
    if (v8 != 0) {
        v9 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
        do {
            VCALL(v7, 0)(v7, 0);
            v7 = ((char *)(v7)) + 24;
            v9 = v9 - 24;
        } while (v9 != 0);
        v7 = (void *)this->f0x240_64;
    }
    this->f0x23c_32 = 0;
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    this->f0x238_32 = 0;
    this->f0x240_64 = 0;
    this->f0x218_64 = (uint64_t)&g_14671def8;
    v10 = (void *)this->f0x228_64;
    v11 = this->f0x224_32;
    if (v11 != 0) {
        v12 = ((uint64_t)v11 << 3) + ((uint64_t)v11 << 4);
        do {
            VCALL(v10, 0)(v10, 0);
            v10 = ((char *)(v10)) + 24;
            v12 = v12 - 24;
        } while (v12 != 0);
        v10 = (void *)this->f0x228_64;
    }
    v13 = ((char *)((void *)this)) + 288;
    this->f0x224_32 = 0;
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    this->f0x220_32 = 0;
    this->f0x228_64 = 0;
    ((struct class_14671dfd8 *)((struct class_14671dfd8 *)v13))->dtor();
    ((struct class_14668cff0 *)((struct class_14668cff0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}
