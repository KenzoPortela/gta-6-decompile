#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141cd8ba0.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/task/ai_140a5e540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b61d0.h"
#include "americas/src/sub_story/game/weapons/weapons_145a399b0.h"

struct class_1465b8340 *class_1465b8340::ctor(struct class_146645ea0 *a2)
{
    struct class_1465b8340 *self = this;
    uint32_t v1, v3, v6, v7, v9;
    struct s_141cd8ba0_32 *v2;
    uint64_t v4, v8;
    void *v5;

    ((struct class_1465bdbe0 *)((struct class_1465bdbe0 *)self))->ctor(a2);
    self->vt = ((struct class_1465b8340_vtbl *)((void *)&g_1465b8340));
    *(v256_u *)&self->f0x40_32 = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)self)) + 96) = 0x1ffff;
    *(uint64_u *)(((char *)((void *)self)) + 104) = 0x1ffff;
    if (a2->f0x20_16 != 0) {
        v1 = 0;
        do {
            v2 = (struct s_141cd8ba0_32 *)sub_144f97130(80);
            if (v2 != NULL) {
                *(uint64_u *)v2 = 0x4880000048800000;
                *(uint64_u *)(((char *)((void *)v2)) + 8) = 0x4880000046a8c000;
                *(uint64_u *)(((char *)((void *)v2)) + 16) = 0x4880000048800000;
                *(uint64_u *)(((char *)((void *)v2)) + 24) = 0x4880000046a8c000;
                *(uint128_t *)(((char *)((void *)v2)) + 32) = 0;
                v2->f0x30_64 = 0;
                v2->f0x38_64 = 0x20ffffffff;
                v2->f0x40_32 = 0;
                v2->f0x44_8 = 0;
            }
            v3 = self->f0x44_32;
            if (v3 != self->f0x40_32) {
                v4 = v3;
                v5 = (void *)self->f0x48_64;
            } else {
                v6 = (v3 < 2 ? 1 : v3 >> 1) + v3;
                v5 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
                v7 = self->f0x44_32;
                if (v7 != 0) {
                    memcpy(v5, ((void *)(self->f0x48_64)), (uint64_t)v7 << 3);
                }
                v8 = self->f0x48_64;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                self->f0x48_64 = (uint64_t)v5;
                self->f0x40_32 = v6;
                v4 = self->f0x44_32;
            }
            v9 = v1 + 1;
            self->f0x44_32 = v4 + 1;
            *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 3)) = v2;
            v1 = v9;
        } while (v1 < a2->f0x20_16);
    }
    sub_1453b61d0(self);
    self->f0x70_64 = 0x8840821c4;
    return self;
}
