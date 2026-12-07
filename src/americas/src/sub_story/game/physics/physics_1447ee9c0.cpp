#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447ee9c0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/physics/physics_1412e3d00.h"
#include "americas/src/sub_story/game/physics/physics_1419860d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14667cc00 *class_14667cc00::ctor(struct s_140032130_34 *a2)
{
    struct class_14667cc00 *self = this;
    uint16_t v1;
    bool v2;
    uint64_t v3, v6, v8, v10, v15, v16, v18;
    void *v4, *v13, *v17;
    uint32_t v5, v7, v11, v12, v14;
    struct s_1447ee9c0_32 *v9;

    self->vt = ((struct class_14667cc00_vtbl *)((void *)&g_14667cc00));
    self->f0x8_64 = (uint64_t)a2;
    self->f0x10_64 = 0;
    self->f0x18_32 = 0;
    *(v256_u *)&self->f0x20_32 = v256(0, 0, 0, 0);
    v1 = a2->f0x8_16;
    v2 = v1 == 0;
    if (!v2) {
        v3 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
        v4 = (void *)sub_144d9c140(4, v3);
        v5 = self->f0x24_32;
        if (v5 != 0) {
            memcpy(v4, ((void *)(self->f0x28_64)), ((uint64_t)v5 << 2) + ((uint64_t)v5 << 3));
        }
        v6 = self->f0x28_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        self->f0x28_64 = (uint64_t)v4;
        self->f0x20_32 = v1;
        v7 = self->f0x24_32;
        if (v7 != v1) {
            v8 = ((uint64_t)v7 << 2) + ((uint64_t)v7 << 3);
            v9 = ((struct s_14001b020_1 *)(((char *)(v4)) + v8));
            v10 = v3 - v8;
            do {
                if (v9 != NULL) {
                    v9->f0x8_32 = 0;
                    v9->f0x0_64 = 0;
                }
                v9 = ((struct s_14001b020_1 *)(((char *)((void *)v9)) + 12));
                v10 = v10 - 12;
            } while (v10 != 0);
        }
    }
    self->f0x24_32 = v1;
    v11 = self->f0x34_32;
    if (v11 < v1) {
        if (self->f0x30_32 >= v1) {
            v12 = v11;
            v13 = (void *)self->f0x38_64;
        } else {
            v13 = (void *)sub_144d9c140(16, (uint32_t)v1 << 4);
            v14 = self->f0x34_32;
            if (v14 != 0) {
                memcpy(v13, ((void *)(self->f0x38_64)), (uint64_t)v14 << 4);
            }
            v15 = self->f0x38_64;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            self->f0x38_64 = (uint64_t)v13;
            self->f0x30_32 = v1;
            v12 = self->f0x34_32;
        }
        if (v12 != v1) {
            v16 = (uint64_t)v12 << 4;
            v17 = ((char *)(v13)) + v16;
            v18 = ((uint32_t)v1 << 4) - v16;
            do {
                if (v17 != NULL) {
                    *(uint128_t *)v17 = 0;
                }
                v17 = ((char *)(v17)) + 16;
                v18 = v18 - 16;
            } while (v18 != 0);
        }
    }
    self->f0x34_32 = v1;
    if (!v2) {
        memset(((void *)(self->f0x38_64)), 0, (uint32_t)v1 << 4);
    }
    return self;
}

struct class_14667cb90 *class_14667cb90::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_14667cb90_vtbl *)((void *)&g_14667cc00));
    this->f0x34_32 = 0;
    v1 = this->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x24_32 = 0;
    v2 = this->f0x28_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    if (this->f0x1a_16 != 0) {
        v3 = this->f0x10_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
