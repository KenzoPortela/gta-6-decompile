#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457b5c70.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/system/system_1416ad3b0.h"
#include "americas/src/sub_story/game/system/system_144603be0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_14579e2a0.h"
#include "americas/src/sub_story/game/network/network_1457a3fa0.h"
#include "americas/src/sub_story/game/network/network_1457a4000.h"

void class_146645ee0::dtor()
{
    struct class_146645ee0 *self = this;
    uint16_t v1, v3;
    uint64_t v2, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    void *v4;

    self->vt = ((struct class_146645ee0_vtbl *)((void *)&g_146645ee0));
    v1 = self->f0x2d8_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(self->f0x2d0_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = self->f0x2d8_16;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    if (self->f0x2da_16 != 0) {
        v5 = self->f0x2d0_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    self->f0x290_64 = (uint64_t)&g_146645ea0;
    if (self->f0x2b2_16 != 0) {
        v6 = self->f0x2a8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    ((struct class_146645dc0 *)((struct class_146645dc0 *)&self->f0x290_64))->dtor();
    self->f0x250_64 = (uint64_t)&g_146645ea0;
    if (self->f0x272_16 != 0) {
        v7 = self->f0x268_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    ((struct class_146645dc0 *)((struct class_146645dc0 *)&self->f0x250_64))->dtor();
    self->f0x210_64 = (uint64_t)&g_146645ea0;
    if (self->f0x232_16 != 0) {
        v8 = self->f0x228_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    ((struct class_146645dc0 *)((struct class_146645dc0 *)&self->f0x210_64))->dtor();
    self->f0x1d0_64 = (uint64_t)&g_146645ea0;
    if (self->f0x1f2_16 != 0) {
        v9 = self->f0x1e8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    ((struct class_146645dc0 *)((struct class_146645dc0 *)&self->f0x1d0_64))->dtor();
    self->f0x190_64 = (uint64_t)&g_146645ea0;
    if (self->f0x1b2_16 != 0) {
        v10 = self->f0x1a8_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    ((struct class_146645dc0 *)((struct class_146645dc0 *)&self->f0x190_64))->dtor();
    self->f0x150_64 = (uint64_t)&g_146645ea0;
    if (self->f0x172_16 != 0) {
        v11 = self->f0x168_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    ((struct class_146645dc0 *)((struct class_146645dc0 *)&self->f0x150_64))->dtor();
    self->f0x110_64 = (uint64_t)&g_146645ea0;
    if (self->f0x132_16 != 0) {
        v12 = self->f0x128_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    ((struct class_146645dc0 *)((struct class_146645dc0 *)&self->f0x110_64))->dtor();
    ((struct class_146645dc0 *)((struct class_146645dc0 *)((uint64_t)self + 232)))->dtor();
    ((struct class_146645e80 *)((struct class_146645e80 *)((uint64_t)self + 200)))->dtor();
    self->f0x98_64 = (uint64_t)&g_146645e40;
    if (self->f0xc2_16 != 0) {
        v13 = self->f0xb8_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    ((struct class_146645dc0 *)((struct class_146645dc0 *)&self->f0x98_64))->dtor();
    ((struct class_146645dc0 *)((struct class_146645dc0 *)((uint64_t)self + 128)))->dtor();
    ((struct class_146645dc0 *)((struct class_146645dc0 *)((uint64_t)self + 88)))->dtor();
    ((struct class_146645dc0 *)((struct class_146645dc0 *)((uint64_t)self + 56)))->dtor();
    ((struct class_146645dc0 *)((struct class_146645dc0 *)((uint64_t)self + 24)))->dtor(); return;
}
