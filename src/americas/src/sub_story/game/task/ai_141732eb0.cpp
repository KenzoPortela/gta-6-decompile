#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141732eb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463fefa0 *class_1463fefa0::vf6()
{
    struct class_1463fefa0 *v1;

    v1 = (struct class_1463fefa0 *)sub_144f97130(128);
    if (v1 != NULL) {
        ((struct class_1463fefa0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1463fefa0 *class_1463fefa0::ctor(struct class_1463fefa0 *a2)
{
    struct class_1463fefa0 *self = this;
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    self->vt = ((struct class_1463fefa0_vtbl *)((void *)&g_1463fefa0));
    *(uint128_t *)&self->f0x60_32 = 0;
    self->f0x8_32 = a2->f0x8_32;
    *(uint128_t *)(((char *)((void *)self)) + 16) = *(uint128_t *)(((char *)((void *)a2)) + 16);
    *(uint128_t *)(((char *)((void *)self)) + 32) = *(uint128_t *)(((char *)((void *)a2)) + 32);
    self->f0x30_32 = a2->f0x30_32;
    *(uint128_t *)(((char *)((void *)self)) + 64) = *(uint128_t *)(((char *)((void *)a2)) + 64);
    *(uint128_t *)(((char *)((void *)self)) + 80) = *(uint128_t *)(((char *)((void *)a2)) + 80);
    if ((void *)a2 == self) {
        self->f0x70_8 = a2->f0x70_8;
        return self;
    }
    self->f0x64_32 = 0;
    v1 = a2->f0x64_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x68_64;
        self->f0x68_64 = 0;
        self->f0x60_32 = 0;
        v3 = (uint64_t)v1 << 3;
        v4 = (void *)sub_144d9c140(4, v3);
        self->f0x68_64 = (uint64_t)v4;
        if (v4 == NULL) {
            __trap("bp");
        }
        self->f0x60_32 = v1;
        memcpy(v4, v2, v3);
        self->f0x64_32 = v1;
    }
    self->f0x70_8 = a2->f0x70_8;
    return self;
}
