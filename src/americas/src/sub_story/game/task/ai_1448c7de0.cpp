#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1448c7de0.h"
#include "americas/src/sub_story/game/physics/physics_1448b7d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146693dc8 *sub_1448c7de0(void)
{
    struct class_146693dc8 *v1;

    v1 = (struct class_146693dc8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_146693dc8_vtbl *)((void *)&g_146693dc8));
        v1->f0x8_64 = (uint64_t)&g_14671def8;
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
        v1->f0x20_64 = (uint64_t)&g_14671def8;
        *(uint128_u *)(((char *)((void *)v1)) + 40) = 0;
        v1->f0x38_64 = (uint64_t)&g_14671def8;
        *(uint128_u *)(((char *)((void *)v1)) + 64) = 0;
        v1->f0x50_64 = (uint64_t)&g_14671def8;
        *(uint128_u *)(((char *)((void *)v1)) + 88) = 0;
    }
    return v1;
}

void sub_1448c7e40(uint64_t a1, struct class_146693dc8 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146693dc8_vtbl *)((void *)&g_146693dc8));
        a2->f0x8_64 = (uint64_t)&g_14671def8;
        *(uint128_u *)(((char *)((void *)a2)) + 16) = 0;
        a2->f0x20_64 = (uint64_t)&g_14671def8;
        *(uint128_u *)(((char *)((void *)a2)) + 40) = 0;
        a2->f0x38_64 = (uint64_t)&g_14671def8;
        *(uint128_u *)(((char *)((void *)a2)) + 64) = 0;
        a2->f0x50_64 = (uint64_t)&g_14671def8;
        *(uint128_u *)(((char *)((void *)a2)) + 88) = 0;
    }
    return;
}

struct class_146693dc8 *class_146693dc8::deleting_dtor(uint64_t a2)
{
    void *v1, *v4, *v7, *v10;
    uint32_t v2, v5, v8, v11;
    uint64_t v3, v6, v9, v12;

    this->vt = ((struct class_146693dc8_vtbl *)((void *)&g_146693dc8));
    this->f0x50_64 = (uint64_t)&g_14671def8;
    v1 = (void *)this->f0x60_64;
    v2 = this->f0x5c_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (void *)this->f0x60_64;
        a2 = (uint32_t)a2;
    }
    this->f0x5c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
        a2 = (uint32_t)a2;
    }
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    this->f0x38_64 = (uint64_t)&g_14671def8;
    v4 = (void *)this->f0x48_64;
    v5 = this->f0x44_32;
    if (v5 != 0) {
        v6 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
        do {
            VCALL(v4, 0)(v4, 0);
            v4 = ((char *)(v4)) + 24;
            v6 = v6 - 24;
        } while (v6 != 0);
        v4 = (void *)this->f0x48_64;
        a2 = (uint32_t)a2;
    }
    this->f0x44_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
        a2 = (uint32_t)a2;
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    this->f0x20_64 = (uint64_t)&g_14671def8;
    v7 = (void *)this->f0x30_64;
    v8 = this->f0x2c_32;
    if (v8 != 0) {
        v9 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
        do {
            VCALL(v7, 0)(v7, 0);
            v7 = ((char *)(v7)) + 24;
            v9 = v9 - 24;
        } while (v9 != 0);
        v7 = (void *)this->f0x30_64;
        a2 = (uint32_t)a2;
    }
    this->f0x2c_32 = 0;
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
        a2 = (uint32_t)a2;
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x8_64 = (uint64_t)&g_14671def8;
    v10 = (void *)this->f0x18_64;
    v11 = this->f0x14_32;
    if (v11 != 0) {
        v12 = ((uint64_t)v11 << 3) + ((uint64_t)v11 << 4);
        do {
            VCALL(v10, 0)(v10, 0);
            v10 = ((char *)(v10)) + 24;
            v12 = v12 - 24;
        } while (v12 != 0);
        v10 = (void *)this->f0x18_64;
        a2 = (uint32_t)a2;
    }
    this->f0x14_32 = 0;
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}
