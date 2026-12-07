#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14044be00.h"

uint64_t class_1465f5c80__vf4(struct class_1465f5c80 *self, uint128_t a2)
{
    int32_t v1;
    uint32_t v2;
    uint64_t v3;
    void *v4;

    v1 = self->f0x188_32;
    if (__builtin_expect(!!(v1 < 0 || *(uint64_u *)((void *)self + ((int64_t)v1 << 3) + 32) != 0), 1)) {
        v2 = v1;
    } else {
        v3 = self->vt->vf12(self);
        v4 = (void *)(uint64_t)self->vt;
        ((struct class_1465f5c80_vtbl *)v4)->vf8(self, v3, (uint32_t)v1, v4);
        v2 = self->f0x188_32;
    }
    return self->vt->vf9(self, 0, v2, a2);
}
