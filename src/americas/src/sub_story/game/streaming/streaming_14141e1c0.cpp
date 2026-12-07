#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14141e1c0.h"
#include "americas/src/sub_story/game/network/network_14135bec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463fee10 *class_1463fee10::vf6()
{
    struct class_1463fee10 *v1;

    v1 = (struct class_1463fee10 *)sub_144f97130(56);
    if (v1 != NULL) {
        ((struct class_1463fee10 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1463fee10 *class_1463fee10::ctor(struct class_1463fee10 *a2)
{
    struct class_1463fee10 *self = this;
    uint32_t v1, v5;
    void *v2, *v4, *v6, *v7;
    uint64_t v3, v8;

    self->vt = ((struct class_1463fee10_vtbl *)((void *)&g_1463fee10));
    self->f0x8_32 = 0;
    *(v256_u *)&self->f0x10_32 = v256(0, 0, 0, 0);
    self->f0x8_32 = a2->f0x8_32;
    if ((void *)a2 == self) {
        self->f0x30_8 = a2->f0x30_8;
        return self;
    }
    self->f0x14_32 = 0;
    v1 = a2->f0x14_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x18_64;
        self->f0x18_64 = 0;
        self->f0x10_32 = 0;
        v3 = (uint64_t)v1 << 2;
        v4 = (void *)sub_144d9c140(4, v3);
        self->f0x18_64 = (uint64_t)v4;
        if (v4 == NULL) {
            __trap("bp");
        }
        self->f0x10_32 = v1;
        memcpy(v4, v2, v3);
        self->f0x14_32 = v1;
    }
    self->f0x24_32 = 0;
    v5 = a2->f0x24_32;
    if (v5 == 0) {
        self->f0x30_8 = a2->f0x30_8;
        return self;
    }
    v6 = (void *)a2->f0x28_64;
    v7 = (void *)self->f0x28_64;
    v8 = (uint64_t)v5 << 2;
    if (self->f0x20_32 < v5) {
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
        self->f0x28_64 = 0;
        self->f0x20_32 = 0;
        v7 = (void *)sub_144d9c140(4, v8);
        self->f0x28_64 = (uint64_t)v7;
        if (v7 == NULL) {
            __trap("bp");
        }
        self->f0x20_32 = v5;
    }
    if (v5 != 1) {
        memcpy(v7, v6, v8);
    } else {
        *(uint32_u *)v7 = *(uint32_u *)v6;
    }
    self->f0x24_32 = v5;
    self->f0x30_8 = a2->f0x30_8;
    return self;
}
