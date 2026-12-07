#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b4d3d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/network/network_1407421e0.h"
#include "americas/src/sub_story/game/system/system_1408ea200.h"
#include "americas/src/sub_story/game/system/system_140b1f770.h"
#include "americas/src/sub_story/game/streaming/streaming_140c709e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/network/network_141a761f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"

struct class_1465bd170 *class_146648c90::vf1()
{
    struct s_141b4d3d0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1465bd170 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38438));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1465bd170 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465bd170 *)(v10))->ctor(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1465bd170 *class_1465bd170::ctor(struct class_146648c90 *a2)
{
    void *v1;
    struct s_140c71100_0 *v2;
    struct s_141b4d470_32 *v3;
    uint64_t v4, v7;
    struct s_140c71100_0 *v5;
    struct s_141b4d470_33 *v6;

    ((struct class_1465bc670 *)((struct class_1465bc670 *)this))->ctor_2(a2);
    this->vt = ((struct class_1465bd170_vtbl *)((void *)&g_1465bd170));
    sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)((void *)this)) + 88)), 0.0f, 0.0f);
    v1 = ((char *)((void *)this)) + 112;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    this->f0x90_64 = 0xbf800000bf800000;
    v2 = (struct s_140c71100_0 *)sub_1454a7930();
    v3 = (struct s_141b4d470_32 *)a2->f0x30_64;
    if (v3 != NULL) {
        v4 = v3->f0x8_64;
    } else {
        v4 = 0;
    }
    sub_140c71100(v2, ((struct s_14030c430_0 *)(v1)), v4, 0, 7);
    v5 = (struct s_140c71100_0 *)sub_1454a7930();
    v6 = (struct s_141b4d470_33 *)a2->f0x38_64;
    if (v6 != NULL) {
        v7 = v6->f0x8_64;
    } else {
        v7 = 0;
    }
    sub_140c71100(v5, ((struct s_14030c430_0 *)(((char *)((void *)this)) + 128)), v7, 0, 7);
    return this;
}

struct class_1465bc670 *class_1465bc670::ctor_2(struct class_146648c90 *a2)
{
    struct class_1465bc670 *self = this;
    uint16_t v1;
    void *v2, *v5, *v9;
    uint64_t v3, v4, v6, v8, v12;
    uint32_t v7, v10, v11;

    self->vt = ((struct class_1465bc670_vtbl *)((void *)&g_1465bc670));
    self->f0x8_64 = (uint64_t)a2;
    *(uint128_u *)&self->f0x10_32 = 0;
    self->f0x20_32 = 0;
    self->f0x48_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 40) = v256(0, 0, 0, 0);
    self->f0x50_8 = self->f0x50_8 & 0x90;
    v1 = a2->f0x18_16;
    if (v1 == 0) {
        return self;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(((char *)(v2)) + v4);
        v6 = VCALL(v5, 1)(v5);
        v7 = self->f0x14_32;
        if (v7 != self->f0x10_32) {
            v8 = v7;
            v9 = (void *)self->f0x18_64;
        } else {
            v10 = (v7 < 2 ? 1 : v7 >> 1) + v7;
            v9 = (void *)sub_144d9c140(8, (uint64_t)v10 << 3);
            v11 = self->f0x14_32;
            if (v11 != 0) {
                memcpy(v9, ((void *)(self->f0x18_64)), (uint64_t)v11 << 3);
            }
            v12 = self->f0x18_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            self->f0x18_64 = (uint64_t)v9;
            self->f0x10_32 = v10;
            v8 = self->f0x14_32;
        }
        v4 = v4 + 8;
        self->f0x14_32 = v8 + 1;
        *(uint64_u *)(((char *)(v9)) + ((uint64_t)(uint32_t)v8 << 3)) = v6;
    } while (v3 != v4);
    return self;
}
