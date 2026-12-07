#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14304c9a0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/system/system_14048ebe0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"

struct class_1463be4b0 *class_1463be4b0::ctor(uint16_t a2)
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1463be4b0_vtbl *)((void *)&g_1463be4b0));
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x128_32 = 0;
    sub_14304ca30(this, a2);
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x83;
    if ((*(uint8_t *)&g_14a955020 & 8) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955020, 8);
    }
    if ((*(uint8_t *)&g_14a9550a0 & 8) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550a0, 8);
    }
    return this;
}

void sub_14304ca30(struct class_1463be4b0 *a1, uint16_t a2)
{
    uint32_t v1;

    if (!(a2 == 0)) {
        v1 = a2 + *(uint32_u *)&g_149e40a5c;
        if (a1->f0x128_32 != v1) {
            a1->f0x128_32 = v1;
            return;
        }
    } else {
        if (a1->f0x128_32 != 0) {
            a1->f0x128_32 = 0;
        }
    }
    return;
}

struct class_1463be4b0 *class_1463be4b0::vf4()
{
    uint32_t v1, v10;
    uint16_t v2;
    int32_t v3;
    struct s_14304ca70_32 *v4;
    uint64_t v5, v6, v7, v8, v11;
    bool v9;
    void *v12;
    struct class_1463be4b0 *v13;

    v1 = this->f0x128_32;
    if (!(v1 == 0)) {
        v3 = *(uint32_u *)&g_149e40a5c - v1;
        v2 = ~(v3 >> 31) & v3;
    } else {
        v2 = 0;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (v5 == v8) {
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((struct class_1463be4b0 *)(((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5));
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v13);
            }
            ((struct class_1463be4b0 *)(v13))->ctor(v2);
            return v13;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}
